// name: ResetMembers  // src: GUESS (confidence: low) (calls cleanup on this+0x30 then tail-returns helper on this+8; owning class unknown)
// sub_140981e80: calls sub_140981bb0(this+0x30), then tail-returns sub_140446b20(this+8).

namespace {
// Struct_140981e80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140981e80_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x28];          // 08  src: SHAPE (embedded object: address only)
    unsigned char statsNodes[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140981e80_self) == 0x38, "Struct_140981e80_self layout");
}
extern "C" void BSTArray_BSTSmartPointer_StatsNode_BSTArrayHeapAllocator_dtor(void* p);  // 140981bb0
extern "C" long long ActorValueInfo_FreeEntryArray(void* p);  // 140446b20

extern "C" long long sub_140981e80(Struct_140981e80_self* self /* src: GUESS (medium) */) {
    BSTArray_BSTSmartPointer_StatsNode_BSTArrayHeapAllocator_dtor(&self->statsNodes);
    return ActorValueInfo_FreeEntryArray(&self->unk08);
}
