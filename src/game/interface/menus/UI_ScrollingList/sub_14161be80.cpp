// name: UI_ScrollingList::UpdateScrollbarVisibility  // src: GUESS (confidence: low) (computes entry count from a pointer vector, and if over 5 calls virtual methods on two child scroll )

namespace {
// Struct_14161be80_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161be80_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x8F];
    unsigned char unk98;  // 98
    unsigned char _pad_99[0x7];
    long long unkA0;                    // A0
    long long unkA8;                    // A8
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
    if (base->unk08 && base->unk98) {
        count = (base->unkA8 - base->unkA0) >> 3;
        if ((int)count > 5) {
            void* firstObj = base->firstObj;  // src: GUESS (low)
            (*(void (**)(void*))(*(char**)firstObj + 0x10))(firstObj);
            void* secondObj = base->secondObj;  // src: GUESS (low)
            return (*(long long (**)(void*))(*(char**)secondObj + 0x10))(secondObj);
        }
    }
    return count;  // src: GUESS (low)
}
