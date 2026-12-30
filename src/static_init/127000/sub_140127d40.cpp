// name: GlobalObjectSlot_Release  // src: GUESS (confidence: low) (clears +0x18 and +0x20 after calling UnregisterGlobalObject on +0x10 when flag +0xC is clear)
// sub_140127d40: if byte[+0xC]==0 { dword[+0x18]=0; sub_1415d4d00(+0x10); qword[+0x20]=0; }

namespace {
// Struct_140127d40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140127d40_a1 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_140127d40_a1) == 0x28, "Struct_140127d40_a1 layout");
}
extern "C" void ReleaseMenuTexture(void** slot);  // 1415d4d00

extern "C" void sub_140127d40(Struct_140127d40_a1* state /* src: GUESS (medium) */) {
    if (!*(char*)&state->unk0C) {
        state->unk18 = 0;
        ReleaseMenuTexture((void**)&state->unk10);
        state->unk20 = 0;
    }
}
