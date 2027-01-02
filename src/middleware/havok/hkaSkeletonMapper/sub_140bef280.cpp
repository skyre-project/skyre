// name: hkaSkeletonMapper_IsTransformOk  // src: GUESS (confidence: medium) (whether rotation, translation and scale of an hkQsTransform are finite and valid; checkMappingLocalSpace uses it)
// sub_140bef280: short-circuit check of three byte flags via sub_140aa50d0 / sub_140aa74e0
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)

namespace {
// Struct_140bef280_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bef280_a2 {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bef280_a2) == 0x28, "Struct_140bef280_a2 layout");
}
extern "C" char* hkQuaternion_isOk(void* a, void* b);  // 140aa50d0
extern "C" char* hkVector4_isOk3(void* a, void* b);  // 140aa74e0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140bef280(long long a1, Struct_140bef280_a2* arr /* src: GUESS (medium) */) {
    char scratch;
    if (!*hkQuaternion_isOk(&arr->rotation, &scratch))
        return false;
    if (!*hkVector4_isOk3(arr, &scratch))
        return false;
    return *hkVector4_isOk3(&arr->scale, &scratch) != 0;
}
