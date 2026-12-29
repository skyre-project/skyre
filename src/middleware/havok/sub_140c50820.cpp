// name: SwapRotationTrackBytes  // src: GUESS (confidence: medium) (goes over the packed quaternions of a track and calls the byte-swapping function of their kind)
// Turns the packed rotations of a track around for a machine with the other byte order: one for a constant, all control points for
// a spline.
#include "havok_spline_data.h"
#include "global_names.h"

extern "C" void sub_140c50260(int quantization, const uint8_t* packed);  // swaps the bytes of one packed quaternion

extern "C" void sub_140c50820(uint8_t mask, int lastPoint, int quantization, const uint8_t** data) {
    constexpr uint8_t kIsSpline = 0xF0;
    if (!mask) return;
    havok::AlignTo(*data, hkaSplineCompressedAnimation_readAlignQuaternion_align[quantization]);
    const int numPoints = (mask & kIsSpline) ? lastPoint + 1 : 1;
    for (int i = 0; i < numPoints; ++i) {
        sub_140c50260(quantization, *data);
        *data += hkaSplineCompressedAnimation_bytesPerQuaternion_size[quantization];
    }
}
