// name: ResetHandles  // src: GUESS (confidence: low) (releases two handles at +0x0/+0x8, zeroes fields, sets flag byte +0x22 to 1, releases again)
// Releases handles at +0x0/+0x8, resets fields +0x8..+0x24 (flag byte +0x22 = 1), releases again.
struct Opaque_140582270_handleA;
struct Opaque_140582270_handleB;

namespace {
// Struct_140582270_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140582270_base {
    void* handleA;                        // 00  src: GUESS (low)
    void* handleB;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned short unk20;               // 20
    unsigned char unk22;                // 22
    unsigned char _pad_23[0x1];
    unsigned int unk24;  // 24
};
static_assert(sizeof(Struct_140582270_base) == 0x28, "Struct_140582270_base layout");
}
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

extern "C" void sub_140582270(Struct_140582270_base* self /* src: GUESS (medium) */) {
    Struct_140582270_base* base = self;  // src: GUESS (medium)
    try {
        Opaque_140582270_handleA* handleA = (Opaque_140582270_handleA*)(base->handleA);  // src: GUESS (medium)
        if (handleA)
            RefCountImpl_Release(handleA);
        base->handleA = 0;
        Opaque_140582270_handleB* handleB = (Opaque_140582270_handleB*)(base->handleB);  // src: GUESS (medium)
        if (handleB)
            GRefCountNTSImpl_Release(handleB);
        base->handleB = 0;
        base->unk10 = 0;
        base->unk18 = 0;
        base->unk20 = 0;
        base->unk22 = 1;  // flag byte is set to 1, not cleared
        base->unk24 = 0;
        handleB = (Opaque_140582270_handleB*)(base->handleB);
        if (handleB)
            GRefCountNTSImpl_Release(handleB);
        handleA = (Opaque_140582270_handleA*)(base->handleA);
        if (handleA)
            RefCountImpl_Release(handleA);
    } catch (...) {
        throw;
    }
}
