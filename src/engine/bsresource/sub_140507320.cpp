// name: BSResource::ReleaseHandles  // src: GUESS (confidence: low) (calls the same helper on two member pointers at +0x18 and +0x10, consistent with releasing paired re)
// sub_140507320: calls sub_14024dc20 on this->+0x18, then tail-calls it on this->+0x10.
struct NiRefObject;

namespace {
// Struct_140507320_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140507320_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140507320_self) == 0x20, "Struct_140507320_self layout");
}
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20

extern "C" void sub_140507320(Struct_140507320_self* self /* src: GUESS (high) */) {
    ReleasePooledNodeRef((NiRefObject*)self->unk18);
    ReleasePooledNodeRef((NiRefObject*)self->unk10);
}
