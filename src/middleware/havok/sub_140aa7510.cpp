// name: hkVector4::isOk4  // src: HAVOK_SDK (declared in hkVector4.h; hkQuaternion::isOk calls it)
// Whether all four parts of a vector are finite numbers.
extern "C" bool* AreAllFloatsFinite(bool* result, const float* values, int count);  // 140aa7670: hkMath::isFinite for several numbers

extern "C" bool* sub_140aa7510(const float* self, bool* result) {
    AreAllFloatsFinite(result, self, 4);
    return result;
}
