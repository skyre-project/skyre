// name: std::_Ref_count_obj::_Destroy_1405fdbf0  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::StreamRequestResponse>)
// sub_1405fdbf0: calls sub_1401c6510(this+0x48), sub_14010d6a0(this+0x38), then tail-calls sub_14010d6a0(this+0x18).

namespace {
// Struct_1405fdbf0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fdbf0_p {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char strings[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fdbf0_p) == 0x50, "Struct_1405fdbf0_p layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510

extern "C" void sub_1405fdbf0(Struct_1405fdbf0_p* p) {
    BSTArray_BSFixedString_dtor((char**)&p->strings);
    FreeBlockAndNull((void**)&p->unk38);
    FreeBlockAndNull((void**)&p->unk18);
}
