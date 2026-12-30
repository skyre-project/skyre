// name: std::_Ref_count_obj::_Destroy_1405fdc20  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::StringListRequestResponse>)
// Calls sub_140144690 on self+0x48, then sub_14010d6a0 on self+0x38 and self+0x18 (tail call).

namespace {
// Struct_1405fdc20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fdc20_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char strings[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fdc20_self) == 0x50, "Struct_1405fdc20_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690

extern "C" void sub_1405fdc20(Struct_1405fdc20_self* self) {
    BSTArray_BSString_dtor((char*)&self->strings);
    FreeBlockAndNull((void**)&self->unk38);
    FreeBlockAndNull((void**)&self->unk18);
}
