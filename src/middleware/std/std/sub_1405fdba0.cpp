// name: std::_Ref_count_obj::_Destroy_1405fdba0  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::ModRequestResponse>)
// sub_1405fdba0: calls sub_14125d0f0(this+0x48), sub_14010d6a0(this+0x38), tail-calls sub_14010d6a0(this+0x18)

namespace {
// Struct_1405fdba0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fdba0_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char userContent[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fdba0_self) == 0x50, "Struct_1405fdba0_self layout");
}
struct UserContent;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0

extern "C" void sub_1405fdba0(UserContent* self) {
    BSPlatform_BSUserContent_dtor_5d0f0((UserContent*)((Struct_1405fdba0_self*)self)->userContent);
    FreeBlockAndNull((void**)((Struct_1405fdba0_self*)self)->unk38);
    return FreeBlockAndNull((void**)((Struct_1405fdba0_self*)self)->unk18);
}
