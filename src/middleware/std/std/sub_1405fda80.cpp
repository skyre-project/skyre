// name: std::_Ref_count_obj::_Destroy_1405fda80  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::EntitlementListRequestResponse>)
// sub_1405fda80: calls sub_1405fbf40(this+0x48), sub_14010d6a0(this+0x38), then tail-calls sub_14010d6a0(this+0x18).

namespace {
// Struct_1405fda80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fda80_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fda80_self) == 0x50, "Struct_1405fda80_self layout");
}
extern "C" void sub_1405fbf40(void* p);
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1405fda80(Struct_1405fda80_self* self) {
    sub_1405fbf40(&self->unk48);
    FreeBlockAndNull((void**)&self->unk38);
    FreeBlockAndNull((void**)&self->unk18);
}
