// name: hkDataObjectNative::accessByName  // src: HAVOK_SDK (vtable slot 0x3 of hkDataObjectNative, declared by hkDataObjectImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c648e0: build a 24-byte temp via sub_140ab0160(a1+0x10, a3), store {a1,a3} into *a2, return a2.

namespace {
// Struct_140c648e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c648e0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char accessorTarget[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c648e0_a1) == 0x18, "Struct_140c648e0_a1 layout");
}

namespace {
// Struct_140c648e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c648e0_a2 {
    long long owner;                    // 00  src: GUESS (medium)
    long long memberName;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c648e0_a2) == 0x10, "Struct_140c648e0_a2 layout");
}
extern "C" void hkClassMemberAccessor_ctor_b0160(void* out, void* p, long long x);  // 140ab0160

extern "C" long long* sub_140c648e0(Struct_140c648e0_a1* self /* src: GUESS (medium) */, Struct_140c648e0_a2* out /* src: GUESS (medium) */, long long memberName /* src: GUESS (medium) */) {
    char accessor[24];
    hkClassMemberAccessor_ctor_b0160(accessor, &self->accessorTarget, memberName);
    out->owner = (long long)self;
    out->memberName = memberName;
    return (long long*)out;
}
