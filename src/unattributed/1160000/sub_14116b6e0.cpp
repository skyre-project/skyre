// name: SetEntryFlag0x8000AndCount  // src: GUESS (confidence: low) (looks up an entry in map at +0x128, sets or clears bit 0x8000 with matching +0x174 inc/dec, then rel)
// sub_14116b6e0: lookup entry, set/clear flag bit 0x8000 with matching counter inc/dec at +0x174, release entry.
#include "types/Struct_141169d20.h"

namespace {
// Struct_14116b6e0_lookup: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14116b6e0_lookup {
    unsigned char _pad_0[0x1C];
    int flags;  // 1C  src: GUESS (medium)
};
}

namespace {
// Struct_14116b6e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14116b6e0_self {
    unsigned char _pad_0[0x128];
    unsigned char entryMap[0x4C];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int flaggedCount;                         // 174  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116b6e0_self) == 0x178, "Struct_14116b6e0_self layout");
}
extern "C" bool BSTCRC32Map_Find(void* map, void* key, void* out);  // 14116cda0
extern "C" char RefCountImpl_Release(void* p);  // 140cf3250

extern "C" char sub_14116b6e0(Struct_14116b6e0_self* self /* src: GUESS (medium) */, Struct_141169d20* key /* src: GUESS (medium) */, bool wantSet /* src: GUESS (high) */) {
    long long lookup[2];  // src: GUESS (medium) lookup out-pair
    lookup[0] = 0;
    lookup[1] = 0;
    char flagState = BSTCRC32Map_Find(&self->entryMap, key, lookup);  // src: GUESS (low)
    long long entry = lookup[0];  // src: GUESS (medium) entry found by lookup
    if (lookup[0]) {
        int entryFlags = ((Struct_14116b6e0_lookup*)lookup[0])->flags;  // src: GUESS (medium) flags at +0x1C
        flagState = (entryFlags & 0x8000) != 0;
        if (flagState != wantSet) {
            // Keep the counter at +0x174 in step with the flag bit.
            if (wantSet) {
                ((Struct_14116b6e0_lookup*)lookup[0])->flags = entryFlags | 0x8000;
                ++self->flaggedCount;
            } else {
                ((Struct_14116b6e0_lookup*)lookup[0])->flags = entryFlags & 0xFFFF7FFF;
                --self->flaggedCount;
            }
        }
    }
    if (entry)
        return RefCountImpl_Release((void*)entry);
    return flagState;  // src: GUESS (low)
}
