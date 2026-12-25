// name: hkaBlender::blend  // src: HAVOK_SDK (hkaBlender.h, the hkReal overload with weights)
// sub_140ca5550: blends two float tracks that have weights, through the common body sub_140ca7490.
extern "C" void hkaBlender_blend_a7490(void* dstOut, void* weightsOut, const void* srcL, const void* weightL, const void* srcR, const void* weightR,
                                       const void* alpha, int n, int blendMode, int rotationMode);

extern "C" void sub_140ca5550(void* dstOut /* src: HAVOK_SDK */, void* weightsOut /* src: HAVOK_SDK */, const void* srcL /* src: HAVOK_SDK */,
                              const void* weightL /* src: HAVOK_SDK */, const void* srcR /* src: HAVOK_SDK */, const void* weightR /* src: HAVOK_SDK */,
                              const void* alpha /* src: HAVOK_SDK */, int n /* src: HAVOK_SDK */, int blendMode /* src: HAVOK_SDK */) {
    hkaBlender_blend_a7490(dstOut, weightsOut, srcL, weightL, srcR, weightR, alpha, n, blendMode, 0);
}
