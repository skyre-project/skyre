// name: hkDataObjectNative::asVec  // src: HAVOK_SDK (vtable slot 0xe of hkDataObjectNative, declared by hkDataObjectImpl: void* asVec(const char* name, std::int32_t nreal))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c652d0: builds a 24-byte temp from this+0x10 and a2, then returns sub_140ab01f0(temp).

namespace {
// Struct_140c652d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c652d0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char instance[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c652d0_a1) == 0x18, "Struct_140c652d0_a1 layout");
}
extern "C" void hkClassMemberAccessor_ctor_b0160(char* a, char* b, void* c);  // 140ab0160
extern "C" unsigned long long hkClassMemberAccessor_getAddress(char* a);  // 140ab01f0

struct Opaque_140c652d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned long long sub_140c652d0(Struct_140c652d0_a1* self /* src: GUESS (medium) */, Opaque_140c652d0_a2* memberName /* src: GUESS (medium) */) {
    char accessor[24];
    hkClassMemberAccessor_ctor_b0160(accessor, (char*)&self->instance, memberName);
    return hkClassMemberAccessor_getAddress(accessor);
}
