// name: hkDataObjectNative::hasMember  // src: HAVOK_SDK (vtable slot 0x4 of hkDataObjectNative, declared by hkDataObjectImpl: std::int32_t hasMember(const char* name))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c65940: calls sub_140ab0160(&tmp, a1+0x10, a2), then returns (*sub_140ab01b0(&tmp, &flag) != 0).
#include <windows.h>

namespace {
// Struct_140c65940_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c65940_a1 {
    unsigned char _pad_0[0x10];
    unsigned char accessorTarget[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c65940_a1) == 0x18, "Struct_140c65940_a1 layout");
}

extern "C" void hkClassMemberAccessor_ctor_b0160(char* out, char* a, void* b);  // 140ab0160
extern "C" char* hkClassMemberAccessor_isOk(char* a, char* b);  // 140ab01b0

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
struct Opaque_140c65940_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_140c65940(Struct_140c65940_a1* self /* src: GUESS (medium) */, Opaque_140c65940_a2* name /* name src: FO4_PDB */) {
    long long accessor[3];
    bool isValid;
    hkClassMemberAccessor_ctor_b0160((char*)accessor, (char*)&self->accessorTarget, name);
    return (unsigned int)(bool)(*hkClassMemberAccessor_isOk((char*)accessor, (char*)&isValid) != 0);
}
