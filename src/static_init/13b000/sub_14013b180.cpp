// name: ReleaseAlignedBuffer  // src: GUESS (confidence: low) (frees a held pointer when flag bit 0 is set, validates an 8-byte header, then zeroes bound slots and)
// sub_14013b180: conditional release of a held pointer, then zero the bound slots and clear flag bit 0.

namespace {
// Struct_14013b180_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013b180_a {
    unsigned char _pad_0[0x18];
    void* readFirst;                        // 18  src: GUESS (medium)
    void* writeFirst;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    void* readNext;                        // 38  src: GUESS (medium)
    void* countSlot;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    void* readCount;                        // 50  src: GUESS (medium)
    void* writeCount;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    long long highMark;                    // 68  src: GUESS (low)
    unsigned int stateFlags;                 // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_14013b180_a) == 0x78, "Struct_14013b180_a layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int* sub_14013b180(void* p) {
    Struct_14013b180_a* a = (Struct_14013b180_a*)p;
    if (a->stateFlags & 1) {
        long long* countSlot = (long long*)a->countSlot;
        long long headCount = *countSlot;
        long long endPos;
        if (headCount)
            endPos = headCount + *(int*)a->writeCount;
        else
            endPos = *(long long*)a->readNext + *(int*)a->readCount;
        long long bufferBase = *(long long*)a->readFirst;
        if ((unsigned long long)(endPos - bufferBase) >= 0x1000) {
            if ((unsigned long long)(bufferBase - *(long long*)(bufferBase - 8) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            bufferBase = *(long long*)(bufferBase - 8);
        }
        ((void (*)(long long))operator_delete_sized)(bufferBase);
    }
    *(long long*)a->readFirst = 0;
    *(long long*)a->readNext = 0;
    *(int*)a->readCount = 0;
    *(long long*)a->writeFirst = 0;
    *(long long*)a->countSlot = 0;
    unsigned int* r = (unsigned int*)a->writeCount;
    *r = 0;
    a->stateFlags &= 0xfffffffeu;
    a->highMark = 0;
    return r;
}
