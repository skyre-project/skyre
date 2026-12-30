// name: hkDataObjectNative::getMemberName  // src: HAVOK_SDK (vtable slot 0x8 of hkDataObjectNative, declared by hkDataObjectImpl: const char* getMemberName(std::int32_t it))
// Loads self->+0x18, calls sub_140ab19d0 with idx, and returns the qword it points to.
#include <windows.h>

namespace {
// Struct_140c65680_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c65680_self {
    unsigned char _pad_0[0x18];
    char* nativeClass;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c65680_self) == 0x20, "Struct_140c65680_self layout");
}

extern "C" void* hkClass_getMember_b19d0(char* self, int idx);  // 140ab19d0

extern "C" long long sub_140c65680(Struct_140c65680_self* self, int idx) {
    return *(long long*)hkClass_getMember_b19d0(self->nativeClass, idx);
}
