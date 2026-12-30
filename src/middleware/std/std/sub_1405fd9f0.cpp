// name: std::_Ref_count_obj::_Destroy_1405fd9f0  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::CollectionRequestResponse>)
// sub_1405fd9f0: calls sub_141275170(this+0x48), sub_14010d6a0(this+0x38), then tail-calls sub_14010d6a0(this+0x18).

namespace {
// Struct_1405fd9f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fd9f0_p {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char contentCollection[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fd9f0_p) == 0x50, "Struct_1405fd9f0_p layout");
}
extern "C" void BSPlatform_BSUserContentCollection_dtor(void* p);  // 141275170
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1405fd9f0(Struct_1405fd9f0_p* p) {
    BSPlatform_BSUserContentCollection_dtor(&p->contentCollection);
    FreeBlockAndNull((void**)&p->unk38);
    return FreeBlockAndNull((void**)&p->unk18);
}
