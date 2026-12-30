// name: hkDataObjectNative::isValid  // src: HAVOK_SDK (vtable slot 0x6 of hkDataObjectNative, declared by hkDataObjectImpl: std::int32_t isValid(std::int32_t it))
// sub_140c65b60: returns (a2 < sub_140ab1b50(((Struct_140c65b60_a1*)a1)->unk18))
#include "types/hkDataObjectNative.h"

namespace {
// Struct_140c65b60_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c65b60_a1 {
    unsigned char _pad_0[0x18];
    void* nativeClass;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c65b60_a1) == 0x20, "Struct_140c65b60_a1 layout");
}
extern "C" int hkClass_getNumMembers(void* p);  // 140ab1b50

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140c65b60(hkDataObjectNative* self /* src: LE_MAP */, int index /* src: GUESS (high) */) {
    int r = hkClass_getNumMembers(((Struct_140c65b60_a1*)self)->nativeClass);
    return (unsigned int)(bool)(index < r);
}
