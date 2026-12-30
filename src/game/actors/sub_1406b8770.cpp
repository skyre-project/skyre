// name: BSTHashMap<unsigned int, unsigned long long>::Insert  // src: GUESS (confidence: medium) (hashes key, probes bucket chain, relocates colliding entry, or updates existing value and returns tr)
// Hash map insert/update (key:u32 -> value:u64) with collision relocation; returns true.
#include "types/Struct_1406b8770.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1406b8770_freeSlot_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1406b8770_freeSlot_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1406b8770_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8770_cand {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1406b8770_cand) == 0x18, "Struct_1406b8770_cand layout");
}

namespace {
// Struct_1406b8770_homeOfOther: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8770_homeOfOther {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406b8770_homeOfOther) == 0x18, "Struct_1406b8770_homeOfOther layout");
}

namespace {
// Struct_1406b8770_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8770_walk {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1406b8770_walk) == 0x18, "Struct_1406b8770_walk layout");
}

namespace {
struct Struct_1406b8770_chainHead;
struct Struct_1406b8770_probe;
}

namespace {
// Struct_1406b8770_chainHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8770_chainHead {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_1406b8770_chainHead* unk10;  // 10
};
static_assert(sizeof(Struct_1406b8770_chainHead) == 0x18, "Struct_1406b8770_chainHead layout");
}

namespace {
// Struct_1406b8770_probe: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b8770_probe {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_1406b8770_probe* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b8770_probe) == 0x18, "Struct_1406b8770_probe layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" unsigned long long BSScatterTable_Resize_c1f70(void* map /* src: GUESS (medium) map passed to BSScatterTable::Resize */);  // 1406c1f70

extern "C" char sub_1406b8770(Struct_1406b8770* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    unsigned keyHash;  // src: GUESS (medium) hash of key, filled by sub_140ce2570
    unsigned otherHash;  // src: GUESS (medium) hash of the entry being relocated
    unsigned freeIdx;  // src: GUESS (medium) index scanned downward for a free slot
    int hashVal;  // src: GUESS (medium) signed view of keyHash
    int mask;  // src: GUESS (high) bucket count - 1
    int freeCount;  // src: GUESS (medium) remaining free-slot count
    char* buckets;  // src: GUESS (medium) base of the 0x18-byte bucket array
    Struct_1406b8770_chainHead* home;  // src: GUESS (medium) bucket the key hashes to
    Struct_1406b8770_probe* probe;  // src: GUESS (medium) chain walker for an existing key
    Struct_1406b8770_chainHead* freeSlot;  // src: GUESS (medium) free bucket found while scanning
    Struct_1406b8770_cand* cand;  // src: GUESS (low) candidate during free-slot scan
    Struct_1406b8770_homeOfOther* homeOfOther;  // src: GUESS (medium) home bucket of the displaced entry
    Struct_1406b8770_walk* walk;  // src: GUESS (medium) chain walker to find predecessor
    char* chainHead;  // src: GUESS (low) saved chain head
    char* oldHead;  // src: GUESS (low) saved chain link of home bucket
    unsigned long long oldNext;  // src: GUESS (low) saved link value

    BSCRC32_CRC_4Bytes(&keyHash, *key);
    hashVal = keyHash;

retry:
    buckets = (char*)self->unk198;
    if (!buckets) {
        BSScatterTable_Resize_c1f70(self);
        goto retry;
    }
    mask = self->unk04 - 1;
    home = (Struct_1406b8770_chainHead*)&((Struct_1406b8770_freeSlot_el*)buckets)[(unsigned)(hashVal & mask)];
    if (home->unk10) {
        probe = (Struct_1406b8770_probe*)&((Struct_1406b8770_freeSlot_el*)buckets)[(unsigned)(hashVal & (self->unk04 - 1))];
        do {
            if (probe->unk00 == *key) {
                probe->unk08 = *value;
                return 1;
            }
            probe = probe->next;
        } while ((char*)probe != (char*)self->unk10);

        freeCount = self->unk08;
        freeSlot = 0;
        if (!freeCount) {
            BSScatterTable_Resize_c1f70(self);
            goto retry;
        }
        freeIdx = self->unk0C;
        do {
            freeIdx = mask & (int)(freeIdx - 1);
            self->unk0C = freeIdx;
            cand = (Struct_1406b8770_cand*)&((Struct_1406b8770_freeSlot_el*)buckets)[freeIdx];
            if (cand->unk10)
                cand = (Struct_1406b8770_cand*)freeSlot;
            freeSlot = (Struct_1406b8770_chainHead*)cand;
        } while (!cand);

        self->unk08 = freeCount - 1;
        BSCRC32_CRC_4Bytes(&otherHash, home->unk00);
        homeOfOther = (Struct_1406b8770_homeOfOther*)&((Struct_1406b8770_freeSlot_el*)buckets)[(unsigned)(otherHash & (unsigned)(self->unk04 - 1))];
        if ((char*)home == (char*)homeOfOther) {
            oldNext = (unsigned long long)home->unk10;
            freeSlot->unk00 = *key;
            freeSlot->unk08 = *value;
            *(unsigned long long*)&freeSlot->unk10 = oldNext;
            home->unk10 = freeSlot;
        } else {
            for (walk = (Struct_1406b8770_walk*)homeOfOther->freeSlot; (char*)walk != (char*)home; walk = (Struct_1406b8770_walk*)walk->unk10)
                homeOfOther = (Struct_1406b8770_homeOfOther*)walk;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)home));
            freeSlot->unk10 = home->unk10;
            homeOfOther->freeSlot = (char*)freeSlot;
            chainHead = (char*)self->unk10;
            home->unk00 = *key;
            home->unk08 = *value;
            *(char**)&home->unk10 = chainHead;
        }
    } else {
        oldHead = (char*)self->unk10;
        home->unk00 = *key;
        home->unk08 = *value;
        *(char**)&home->unk10 = oldHead;
        --*(int*)&self->unk08;
    }
    return 1;
}
