#pragma once

#include "CoreMinimal.h"
#include "IMediaTracks.h"

#include <linux/videodev2.h>

DECLARE_LOG_CATEGORY_EXTERN(LogLinuxVideoCaptureMedia, Log, All);

inline constexpr TCHAR LinuxVideoCaptureMediaUriScheme[] = TEXT("v4l2");

struct FLinuxVideoCaptureFormat
{
	FMediaVideoTrackFormat TrackFormat;
	uint32 PixelFormat = 0;
	v4l2_fract FrameInterval = {};

	void SetFrameInterval(v4l2_fract Interval)
	{
		FrameInterval = Interval;
		TrackFormat.FrameRate = static_cast<float>(Interval.denominator) / static_cast<float>(Interval.numerator);
		TrackFormat.FrameRates = TRange<float>(TrackFormat.FrameRate);
	}
};

bool EnumerateLinuxVideoCaptureFormats(
	const FString& DevicePath,
	TArray<FLinuxVideoCaptureFormat>& OutFormats,
	FString* OutDeviceName = nullptr,
	FString* OutDeviceInformation = nullptr);
