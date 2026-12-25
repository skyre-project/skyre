// name: BSResource_ReleaseChildren  // src: GUESS (confidence: low) (calls the same helper on fields +0x18 and +0x10 in sequence, a two-member cleanup pattern)
// sub_140512dc0: calls sub_14024dc20 on field +0x18, then tail-calls it on field +0x10.
struct NiRefObject;

namespace {
// Struct_140512dc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512dc0_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140512dc0_self) == 0x20, "Struct_140512dc0_self layout");
}
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20

extern "C" void sub_140512dc0(Struct_140512dc0_self* self) {
    ReleasePooledNodeRef((NiRefObject*)self->unk18);
    return ReleasePooledNodeRef((NiRefObject*)self->unk10);
}
