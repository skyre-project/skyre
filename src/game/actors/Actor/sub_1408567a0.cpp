// name: Actor::PruneExpiredEntriesCheck  // src: GUESS (confidence: low) (removes entries whose timestamp at +0x18 is stale, then returns whether remaining entries pass a sco)
// Scans a 0x20-stride array at a1+0x80 (count at a1+0x90); compacts entries whose key falls below a threshold, else checks sub_1402a0ef0 against 16384.
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1408567a0_scanArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408567a0_scanArg;

namespace {
// Struct_1408567a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408567a0_entry {
    unsigned char _pad_0[0x18];
    float timeStamp;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408567a0_entry) == 0x20, "Struct_1408567a0_entry layout");
}

namespace {
// Struct_1408567a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408567a0_self {
    unsigned char _pad_0[0x80];
    void* entries;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    unsigned int count;  // 90  src: GUESS (low)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_1408567a0_self) == 0x98, "Struct_1408567a0_self layout");
}

extern "C" float DAT_141b5be80;
extern "C" float DAT_1418d1868;
extern "C" float DAT_14324430c;
extern "C" float BGSWorldLocation_GetDistanceSquared(const void* self, const void* arg);  // 1402a0ef0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" char sub_1408567a0(Struct_1408567a0_self* owner /* src: GUESS (low) */, Opaque_1408567a0_scanArg* scanArg /* src: GUESS (low) */) {
    Struct_1408567a0_self* self = owner;  // src: GUESS (medium) object owning the 0x20-stride array
    unsigned count = self->count;  // src: GUESS (medium) entry count
    unsigned i = 0;  // src: GUESS (medium) loop index
    if (!count)
        return 1;
    float removeLimit = kFloat_10;  // src: GUESS (low) removal threshold
    float keepLimit = kFloat_16384;  // src: GUESS (low) keep threshold
    for (;;) {
        char* base = (char*)self->entries;  // src: GUESS (medium) array base
        Struct_1408567a0_entry* entry = (Struct_1408567a0_entry*)(base + 0x20 * i);  // src: GUESS (medium) current element
        if ((AITimer_fTimer - entry->timeStamp) > removeLimit) {
            int n = 1;  // src: GUESS (medium) number of elements to move
            if (count - i == 1)
                n = count - i - 1;
            BSTArrayBase_MoveItems(&self->count, base, i, count - n, n, 0x20);
            --self->count;
            --i;
            goto next;
        }
        if (BGSWorldLocation_GetDistanceSquared(entry, scanArg) < keepLimit)
            return 0;
    next:
        count = self->count;
        if (++i >= count)
            return 1;
    }
}
