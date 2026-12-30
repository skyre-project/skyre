// name: std::_Ref_count_obj::_Destroy_1405fdb70  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::ModListRequestResponse>)
// sub_1405fdb70: calls sub_140585690(self+0x48), then sub_14010d6a0 on self+0x38 and self+0x18 (tail).

namespace {
// Struct_1405fdb70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fdb70_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char items[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fdb70_a1) == 0x50, "Struct_1405fdb70_a1 layout");
}
extern "C" void BSTArray_dtor_85690(void* p);  // 140585690
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1405fdb70(Struct_1405fdb70_a1* self /* src: GUESS (medium) */) {
    BSTArray_dtor_85690(&self->items);
    FreeBlockAndNull((void**)&self->unk38);
    FreeBlockAndNull((void**)&self->unk18);
}
