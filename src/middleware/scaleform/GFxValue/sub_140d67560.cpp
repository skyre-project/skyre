// name: GFx_InitObjectMembers::InitVisitor::Visit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.893; a local class of GFx_InitObjectMembers)
// locals: src: GUESS (confidence: medium) (named from their use)
// Thunk: calls vfunc+0x18 of (this->[0x10]+0x98) with (this->[8], a2, a3, &zeroed_byte).

namespace {
// Struct_140d67560_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d67560_a1::unk10; class not known)
struct Struct_140d67560_a1_unk10 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d67560_a1_unk10) == 0xA0, "Struct_140d67560_a1_unk10 layout");
}

namespace {
// Struct_140d67560_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d67560_a1 {
    unsigned char _pad_0[0x8];
    void* stringContext;                        // 08  src: GUESS (low)
    Struct_140d67560_a1_unk10* target;   // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d67560_a1) == 0x18, "Struct_140d67560_a1 layout");
}
extern "C" long long sub_140d67560(Struct_140d67560_a1* self /* src: GUESS (medium) */, void* memberName /* src: GUESS (medium) */, void* value /* src: GUESS (low) */) {
    char propertyFlags;
    propertyFlags = 0;
    char* obj = (char*)&self->target->unk98;
    return (*(long long (**)(void*, void*, void*, void*, char*))(*(char**)obj + 0x18))(
        obj, self->stringContext, memberName, value, &propertyFlags);
}
