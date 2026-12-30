// name: StaticInitEntry_Release  // src: GUESS (confidence: low) (Calls UnregisterGlobalObject on slot +0x10, then zeroes +0x18 and +0x20; a teardown pattern in stati)
// sub_140128040: if byte[+0xC]==0 { dword[+0x18]=0; sub_1415d4d00(p+0x10); qword[+0x20]=0; }

namespace {
// Struct_140128040_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140128040_a1 {
    unsigned char _pad_0[0xC];
    unsigned char isShared[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char menuTexture[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140128040_a1) == 0x28, "Struct_140128040_a1 layout");
}
extern "C" void ReleaseMenuTexture(void** slot);  // 1415d4d00

extern "C" void sub_140128040(Struct_140128040_a1* state /* src: GUESS (medium) */) {
    if (!*(unsigned char*)&state->isShared) {
        state->unk18 = 0;
        ReleaseMenuTexture((void**)&state->menuTexture);
        state->unk20 = 0;
    }
}
