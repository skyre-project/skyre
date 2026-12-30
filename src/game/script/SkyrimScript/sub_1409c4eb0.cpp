// name: BSTScatterTable<BSFixedString,u64>::InsertOrAssign  // src: GUESS (confidence: medium) (hashes key, probes chain, assigns value or grows; always returns 1, matching the cloned sub_1401c5fb)
// sub_1409c4eb0: cloned from sub_1401c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409c4eb0 -- BSTScatterTable<BSFixedString key, 8-byte value> insert-or-assign (EditorID map). Layout: +4 capacity,
// +8 free count, +0xC free-slot cursor, +0x10 sentinel (end-of-chain) pointer, +0x20 entries (0x18 B each: key, value, next;
// next == 0 means the slot is free). Hash via sub_140ce25f0; collisions chain through `next`, a colliding entry that is not in
// its home bucket is moved to a free slot; the table grows (sub_1409c5b40) when no free slot is left. Always returns 1.
#include "types/SkyrimScript__Profiler.h"

namespace {
// Struct_1409c4eb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c4eb0_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c4eb0_self) == 0x8, "Struct_1409c4eb0_self layout");
}

// Opaque_1409c4eb0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c4eb0_unused;
typedef unsigned long long u64;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSScatterTable_Resize_c5b40(void*);  // 1409c5b40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1409c4eb0(SkyrimScript__Profiler* self /* src: GUESS (high) */, u64* key /* src: GUESS (high) */, u64* val /* src: GUESS (high) */, Opaque_1409c4eb0_unused* unused /* src: GUESS (low) */) {
    unsigned hash;  // src: GUESS (medium) -- hash of *key
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hv = hash;  // src: GUESS (medium) -- home-bucket hash copy
    u64* entries;  // src: GUESS (medium) -- entry array at +0x20
    for (;;) {
        entries = *(u64**)&self->stackLogs.free;
        if (entries) break;
    grow:
        BSScatterTable_Resize_c5b40(self);
    }
    {
        unsigned mask = ((Struct_1409c4eb0_self*)self)->capacity - 1;  // src: GUESS (medium) -- capacity - 1 (power of two)
        u64* home = entries + 3ull * (hv & mask);  // src: GUESS (medium) -- home bucket for key
        if (home[2]) {
            u64* e = home;  // src: GUESS (medium) -- chain walker
            do {
                if (*e == *key) {
                    e[1] = *val;
                    return 1;
                }
                e = (u64*)e[2];
            } while (e != (u64*)self->stackLogs.pad00);
            unsigned freeCount = self->lock.owningThread;  // src: GUESS (medium) -- free slot count
            u64* freeSlot = 0;  // src: GUESS (medium) -- free slot found by cursor scan
            if (!freeCount) goto grow;
            unsigned cur = self->lock.lockCount;  // src: GUESS (medium) -- free-slot cursor
            do {
                cur = mask & (cur - 1);
                self->lock.lockCount = cur;
                u64* cand = entries + 3ull * cur;  // src: GUESS (low) -- scan candidate
                if (cand[2]) cand = freeSlot;
                freeSlot = cand;
            } while (!freeSlot);
            self->lock.owningThread = freeCount - 1;
            unsigned homeHash;  // src: GUESS (medium) -- hash of occupant key
            BSCRC32_CRC_8Bytes(&homeHash, *home);
            u64* homeOfOcc = entries + 3ull * (homeHash & (((Struct_1409c4eb0_self*)self)->capacity - 1));  // src: GUESS (medium) -- occupant's home bucket
            if (home == homeOfOcc) {
                u64 next = home[2];  // src: GUESS (medium) -- old chain link
                BSFixedString_ctor_b1040(freeSlot, key);
                freeSlot[1] = *val;
                freeSlot[2] = next;
                home[2] = (u64)freeSlot;
            } else {
                u64* prev = homeOfOcc;  // src: GUESS (medium) -- predecessor of home in occupant chain
                for (u64* i = (u64*)prev[2]; i != home; i = (u64*)i[2]) prev = i;  // src: GUESS (low) -- chain iterator
                freeSlot[0] = home[0];
                freeSlot[1] = home[1];
                freeSlot[2] = home[2];
                prev[2] = (u64)freeSlot;
                u64 sentinel = self->stackLogs.pad00;  // src: GUESS (medium) -- end-of-chain pointer
                BSFixedString_ctor_b1040(home, key);
                home[1] = *val;
                home[2] = sentinel;
            }
        } else {
            u64 sentinel = self->stackLogs.pad00;  // src: GUESS (medium) -- end-of-chain pointer
            BSFixedString_ctor_b1040(home, key);
            home[1] = *val;
            home[2] = sentinel;
            --self->lock.owningThread;
        }
        return 1;
    }
}
