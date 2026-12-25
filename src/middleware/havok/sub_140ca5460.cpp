// name: hkaBlender::blend  // src: HAVOK_SDK (hkaBlender.h, the hkVector4 overload without weights) (the fourth set of blend functions, next to the hkReal, hkQuaternion and hkQsTransform ones)
// sub_140ca5460: blends two arrays of vectors without weights, through the common body sub_140cafdd0.
extern "C" void hkaBlender_blend_afdd0(void* dstOut, void* weightsOut, const void* srcL, const void* weightL, const void* srcR, const void* weightR,
                                       const void* alpha, int n, int blendMode, int rotationMode);

extern "C" void sub_140ca5460(void* dstOut /* src: HAVOK_SDK */, const void* srcL /* src: HAVOK_SDK */, const void* srcR /* src: HAVOK_SDK */,
                              const void* alpha /* src: HAVOK_SDK */, int n /* src: HAVOK_SDK */, int blendMode /* src: HAVOK_SDK */) {
    hkaBlender_blend_afdd0(dstOut, nullptr, srcL, nullptr, srcR, nullptr, alpha, n, blendMode, 0);
}
