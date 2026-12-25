// name: hkaBlender::blend  // src: HAVOK_SDK (hkaBlender.h, the hkQsTransform overload without weights)
// sub_140ca5500: blends two arrays of transforms without weights, through the common body sub_140ca7ce0.
extern "C" void hkaBlender_blend_a7ce0(void* dstOut, void* weightsOut, const void* srcL, const void* weightL, const void* srcR, const void* weightR,
                                       const void* alpha, int n, int blendMode, int rotationMode);

extern "C" void sub_140ca5500(void* dstOut /* src: HAVOK_SDK */, const void* srcL /* src: HAVOK_SDK */, const void* srcR /* src: HAVOK_SDK */,
                              const void* alpha /* src: HAVOK_SDK */, int n /* src: HAVOK_SDK */, int blendMode /* src: HAVOK_SDK */,
                              int rotationMode /* src: HAVOK_SDK */) {
    hkaBlender_blend_a7ce0(dstOut, nullptr, srcL, nullptr, srcR, nullptr, alpha, n, blendMode, rotationMode);
}
