# Linux Video Capture Media

Linux V4L2 webcam capture for Unreal Engine 5.8 Media Framework.

The plugin registers Linux webcams as Unreal capture devices and supplies the
Media Framework player required to open them. Capture devices use URLs such as:

```text
v4l2:///dev/video0
```

The first implementation supports uncompressed V4L2 `YUYV` input. Frames are
passed to Unreal as `CharYUY2` media texture samples without a codec dependency.

## Install in a project

Clone it into the `Plugins` folder of your project:

```sh
git clone https://github.com/overyonder/unreal-linux-v4l2-media.git \
  Plugins/LinuxVideoCaptureMedia
```

Turn on **Linux Video Capture Media** in the Plugins window and restart the
editor. You should see your camera with the capture devices in Media Player, and
in the source settings for MetaHuman Video Live Link.

If it isn't there, check that you can read and write `/dev/videoN`, because
Unreal needs both.

## Current capture support

- Linux only
- V4L2 streaming capture devices
- YUYV/YUY2 formats
- Resolution and frame-rate enumeration
- Runtime format selection
- Pause and resume
- Video only; audio capture is outside this plugin's scope

Compressed MJPEG and H.264 camera modes are not yet decoded. Many USB webcams
offer YUYV at 640×480 and compressed formats at higher resolutions.

## Related plugin

[Unreal NNE ONNX Runtime CUDA](https://github.com/overyonder/unreal-nne-onnxruntime-cuda)
provides the CUDA-backed NNE runtime used to accelerate MetaHuman face solving.
Use this capture plugin to supply Linux webcam frames and the NNE plugin to run
the neural-network solver on a supported NVIDIA GPU.

## License

[MIT-SLOP](LICENSE)
