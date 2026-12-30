// ExtraReservedMarkers: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraReservedMarkers.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ExtraReservedMarkers.cpp.
#include "types/ExtraReservedMarkers.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "global_names.h"  // global names
namespace {
// Struct_1401821a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of ExtraReservedMarkers at the same offsets
struct Struct_1401821a0_self {
    unsigned char _pad_0[0x10];
    void* reservedMarkerArray;  // 10
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned char lock[0x1];  // 28 only its address is used: extent unknown  src: GUESS (low) (field of ExtraReservedMarkers)
};
static_assert(sizeof(Struct_1401821a0_self) == 0x30, "Struct_1401821a0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* sz, void* data, int idx, int next, int cnt, int elem);  // 140ce0980
extern "C" float DAT_14324430c;

// sub_1401821a0  name: ExtraReservedMarkers::GetMarkerReserved  // src: LE_MAP (?GetMarkerReserved@ExtraReservedMarkers@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 6.1)
// sub_1401821a0 -- under lock(+0x28): find entry (12-byte) with id == key; if expired (time <= now) erase it, else report live
bool ExtraReservedMarkers::GetMarkerReserved(int key /* src: GUESS (medium) */) {
    SKD_FN(1401821a0);
    Struct_1401821a0_self* self = (Struct_1401821a0_self*)this;
    LockG2 guard((char*)&self->lock);  // src: GUESS (low)
    bool live = false;  // src: GUESS (high) -- set when a matching entry has not expired
    unsigned long long idx = 0;  // src: GUESS (medium) -- index into the 12-byte entry array
    unsigned count = self->count;  // src: GUESS (medium) -- number of entries
    if (count != 0) {
        char* entries = (char*)self->reservedMarkerArray;  // src: GUESS (medium) -- entry array base
        do {
            if (key == *(int*)(entries + 4 + idx * 0xc)) {
                // expiry test: entry time minus the global "now" value
                if (*(float*)(entries + 8 + idx * 0xc) - AITimer_fTimer <= 0.0f) {
                    // expired: remove by shifting the tail down (only if not the last entry)
                    unsigned moveCount = count - (int)idx != 1;  // src: GUESS (low)
                    BSTArrayBase_MoveItems(&self->count, entries, idx, count - moveCount, moveCount, 0xc);
                    *(int*)&self->count -= 1;
                } else {
                    live = true;
                }
                break;
            }
            unsigned nextIdx = (int)idx + 1;  // src: GUESS (high) -- next loop index
            idx = nextIdx;
        } while ((unsigned)idx < count);
    }
    return live;  // src: GUESS (low)
}
