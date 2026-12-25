// name: std::_Ref_count_obj::_Destroy_1405fdc50  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::StringRequestResponse>)
// sub_1405fdc50: calls sub_14010d6a0 on this+0x48, this+0x38, then tail-jumps on this+0x18.

namespace {
// Struct_1405fdc50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fdc50_p {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fdc50_p) == 0x50, "Struct_1405fdc50_p layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1405fdc50(Struct_1405fdc50_p* p) {
    FreeBlockAndNull((void**)&p->unk48);
    FreeBlockAndNull((void**)&p->unk38);
    FreeBlockAndNull((void**)&p->unk18);
}
