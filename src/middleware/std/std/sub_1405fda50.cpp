// name: std::_Ref_count_obj::_Destroy_1405fda50  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::CreationRequestResponse>)
// sub_1405fda50: calls sub_14125d0f0(a1+0x48), then sub_14010d6a0 on a1+0x38 and a1+0x18 (tail call).

namespace {
// Struct_1405fda50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fda50_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char userContent[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fda50_a1) == 0x50, "Struct_1405fda50_a1 layout");
}
struct UserContent;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0

extern "C" void sub_1405fda50(Struct_1405fda50_a1* self /* src: GUESS (medium) */) {
    BSPlatform_BSUserContent_dtor_5d0f0((UserContent*)&self->userContent);
    FreeBlockAndNull((void**)&self->unk38);
    FreeBlockAndNull((void**)&self->unk18);
}
