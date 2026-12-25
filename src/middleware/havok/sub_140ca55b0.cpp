// name: hkaBlender::blend  // src: HAVOK_SDK (hkaBlender.h, the hkVector4 overload with weights) (the fourth set of blend functions, next to the hkReal, hkQuaternion and hkQsTransform ones)
// sub_140ca55b0: blends two arrays of vectors that have weights, through the common body sub_140cafdd0.
extern "C" void hkaBlender_blend_afdd0(void* dstOut, void* weightsOut, const void* srcL, const void* weightL, const void* srcR, const void* weightR,
                                       const void* alpha, int n, int blendMode, int rotationMode);

extern "C" void sub_140ca55b0(void* dstOut /* src: HAVOK_SDK */, void* weightsOut /* src: HAVOK_SDK */, const void* srcL /* src: HAVOK_SDK */,
                              const void* weightL /* src: HAVOK_SDK */, const void* srcR /* src: HAVOK_SDK */, const void* weightR /* src: HAVOK_SDK */,
                              const void* alpha /* src: HAVOK_SDK */, int n /* src: HAVOK_SDK */, int blendMode /* src: HAVOK_SDK */) {
    hkaBlender_blend_afdd0(dstOut, weightsOut, srcL, weightL, srcR, weightR, alpha, n, blendMode, 0);
}
