// name: std::_Ref_count_obj::_Destroy_1405fdb40  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::LegalDocumentListRequestResponse>)
// sub_1405fdb40: forwards a2 to sub_140575690(self+0x48), then releases members at +0x38 and +0x18 (tail call).

namespace {
// Struct_1405fdb40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fdb40_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fdb40_self) == 0x50, "Struct_1405fdb40_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void sub_140575690(void* a, void* b);

extern "C" void sub_1405fdb40(Struct_1405fdb40_self* self, void* source /* src: GUESS (low) */) {
    sub_140575690(&self->unk48, source);
    FreeBlockAndNull((void**)&self->unk38);
    FreeBlockAndNull((void**)&self->unk18);
}
