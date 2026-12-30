// name: hkTransform::isOk  // src: HAVOK_SDK (declared in hkTransform.h; the translation's three floats are finite and the rotation is ok)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa4660: calls two predicates on a1 and stores their conjunction as a bool into a2; returns a2.

namespace {
// Struct_140aa4660_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa4660_a1 {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa4660_a1) == 0x38, "Struct_140aa4660_a1 layout");
}
extern "C" void* hkVector4_isOk3(void* self, char* out);  // 140aa74e0
extern "C" void* hkRotation_isOk(void* self, char* out);  // 140aa4140

extern "C" char* sub_140aa4660(Struct_140aa4660_a1* self, char* out /* src: GUESS (medium) */) {
    char translationOk;
    char rotationOk;
    if (*(char*)hkVector4_isOk3(&self->translation, &translationOk) && *(char*)hkRotation_isOk(self, &rotationOk)) {
        *out = 1;
        return out;
    }
    *out = 0;
    return out;
}
