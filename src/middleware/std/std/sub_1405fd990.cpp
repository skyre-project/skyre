// name: std::_Ref_count_obj::_Destroy_1405fd990  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::BundlePreviewRequestResponse>)
// sub_1405fd990: releases/destroys sub-objects at this+0x48, +0x38, +0x18 (tail-calls the last).

namespace {
// Struct_1405fd990_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fd990_p {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char modDetails[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fd990_p) == 0x50, "Struct_1405fd990_p layout");
}
extern "C" void BSPlatform_ModDetails_dtor(void* p);  // 1405fc5c0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1405fd990(Struct_1405fd990_p* p) {
    BSPlatform_ModDetails_dtor(&p->modDetails);
    FreeBlockAndNull((void**)&p->unk38);
    FreeBlockAndNull((void**)&p->unk18);
}
