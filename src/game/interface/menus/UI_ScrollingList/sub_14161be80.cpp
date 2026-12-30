// name: UI_ScrollingList::UpdateScrollbarVisibility  // src: GUESS (confidence: low) (computes entry count from a pointer vector, and if over 5 calls virtual methods on two child scroll )

namespace {
// Struct_14161be80_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161be80_base {
    unsigned char _pad_0[0x8];
    unsigned char isVisible;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x8F];
    unsigned char hasArrows;  // 98  src: GUESS (low)
    unsigned char _pad_99[0x7];
    long long entriesBegin;                    // A0  src: GUESS (medium)
    long long entriesEnd;                    // A8  src: GUESS (medium)
    unsigned char _pad_B0[0x40];
    void* firstObj;                        // F0  src: GUESS (low)
    void* secondObj;                        // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14161be80_base) == 0x100, "Struct_14161be80_base layout");
}
extern "C" long long sub_14161be80(Struct_14161be80_base* self) {
    Struct_14161be80_base* base = self;  // src: GUESS (medium)
    long long count;  // src: GUESS (medium)
    // Only when both flags are set is the entry count (pointer vector size, 8-byte entries) relevant
    if (base->isVisible && base->hasArrows) {
        count = (base->entriesEnd - base->entriesBegin) >> 3;
        if ((int)count > 5) {
            void* firstObj = base->firstObj;  // src: GUESS (low)
            (*(void (**)(void*))(*(char**)firstObj + 0x10))(firstObj);
            void* secondObj = base->secondObj;  // src: GUESS (low)
            return (*(long long (**)(void*))(*(char**)secondObj + 0x10))(secondObj);
        }
    }
    return count;  // src: GUESS (low)
}
