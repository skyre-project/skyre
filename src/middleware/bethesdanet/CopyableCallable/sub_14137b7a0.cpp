// name: bnet::CriticalSection_Destroy_At10  // src: GUESS (confidence: medium) (adjustor thunk: CriticalSectionAdjustor_Destroy on the member at +0x10 (arguments passed through). csv). From the bytes)
// sub_14137b7a0 -- adjustor thunk: sub_1412ed9b0 on the member at +0x10 (arguments passed through).
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_14137b7a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137b7a0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14137b7a0_self) == 0x18, "Struct_14137b7a0_self layout");
}
extern "C" void* sub_1412ed9b0(char* a1, void* a2, void* a3, void* a4);

extern "C" void* sub_14137b7a0(Struct_14137b7a0_self* self, void* a2, void* a3, void* a4) { return sub_1412ed9b0((char*)&self->unk10, a2, a3, a4); }
