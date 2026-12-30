// name: ReleaseAlignedBuffer  // src: GUESS (confidence: low) (frees a held pointer when flag bit 0 is set, validates an 8-byte header, then zeroes bound slots and)
// sub_14013b180: conditional release of a held pointer, then zero the bound slots and clear flag bit 0.

namespace {
// Struct_14013b180_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013b180_a {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x10];
    void* unk38;                        // 38
    void* countSlot;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char _pad_60[0x8];
    long long unk68;                    // 68
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_14013b180_a) == 0x78, "Struct_14013b180_a layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_14013b180(void* p) {
    Struct_14013b180_a* a = (Struct_14013b180_a*)p;
    if (a->unk70 & 1) {
        long long* countSlot = (long long*)a->countSlot;
        long long headCount = *countSlot;
        long long endPos;
        if (headCount)
            endPos = headCount + *(int*)a->unk58;
        else
            endPos = *(long long*)a->unk38 + *(int*)a->unk50;
        long long bufferBase = *(long long*)a->unk18;
        if ((unsigned long long)(endPos - bufferBase) >= 0x1000) {
            if ((unsigned long long)(bufferBase - *(long long*)(bufferBase - 8) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            bufferBase = *(long long*)(bufferBase - 8);
        }
        ((void (*)(long long))operator_delete_sized)(bufferBase);
    }
    *(long long*)a->unk18 = 0;
    *(long long*)a->unk38 = 0;
    *(int*)a->unk50 = 0;
    *(long long*)a->unk20 = 0;
    *(long long*)a->countSlot = 0;
    unsigned int* r = (unsigned int*)a->unk58;
    *r = 0;
    a->unk70 &= 0xfffffffeu;
    a->unk68 = 0;
    return r;
}
