// name: std::_Ref_count_obj::_Destroy_1405fdbd0  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::RequestResponse>)
// sub_1405fdbd0: calls sub_14010d6a0 on this+0x38, then tail-calls it on this+0x18.

namespace {
// Struct_1405fdbd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fdbd0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fdbd0_a1) == 0x40, "Struct_1405fdbd0_a1 layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1405fdbd0(Struct_1405fdbd0_a1* self /* src: GUESS (medium) */) {
    FreeBlockAndNull((void**)&self->unk38);
    FreeBlockAndNull((void**)&self->unk18);
}
