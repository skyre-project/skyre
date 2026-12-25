// name: hkaBlender::blend  // src: HAVOK_SDK (hkaBlender.h, the hkQuaternion overload without weights) (the third set of blend functions, next to the hkReal and hkQsTransform ones, with the same parameters)
// sub_140ca54b0: blends two arrays of quaternions without weights, through the common body sub_140cad380.
extern "C" void hkaBlender_blend_ad380(void* dstOut, void* weightsOut, const void* srcL, const void* weightL, const void* srcR, const void* weightR,
                                       const void* alpha, int n, int blendMode, int rotationMode);

extern "C" void sub_140ca54b0(void* dstOut /* src: HAVOK_SDK */, const void* srcL /* src: HAVOK_SDK */, const void* srcR /* src: HAVOK_SDK */,
                              const void* alpha /* src: HAVOK_SDK */, int n /* src: HAVOK_SDK */, int blendMode /* src: HAVOK_SDK */,
                              int rotationMode /* src: HAVOK_SDK */) {
    hkaBlender_blend_ad380(dstOut, nullptr, srcL, nullptr, srcR, nullptr, alpha, n, blendMode, rotationMode);
}
