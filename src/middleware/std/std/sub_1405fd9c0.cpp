// name: std::_Ref_count_obj::_Destroy_1405fd9c0  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::CollectionListRequestResponse>)
// sub_1405fd9c0: releases three members of a 0x48+ object (two calls, tail-call on the last)

namespace {
// Struct_1405fd9c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fd9c0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char items[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fd9c0_a1) == 0x50, "Struct_1405fd9c0_a1 layout");
}
extern "C" void BSTArray_DestroyElementsAndFree(void* p);  // 1405fbfe0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1405fd9c0(Struct_1405fd9c0_a1* self /* src: GUESS (medium) */) {
    BSTArray_DestroyElementsAndFree(&self->items);
    FreeBlockAndNull((void**)&self->unk38);
    return FreeBlockAndNull((void**)&self->unk18);
}
