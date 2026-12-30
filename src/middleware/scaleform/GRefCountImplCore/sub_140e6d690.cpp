// name: GHashSetBase<GFxFontCacheManagerImpl::VectorGlyphKey>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts an entry into its chained place)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e6d690 -- Scaleform GHash<> insert (0x28-byte buckets: +0x10 chain link (-2 free, -1 end), +0x18 home index, +0x20 16-byte key, +0x30 value): grows via sub_140e736a0 when the load is over 5/4, then places the new key/value at its home bucket or moves the colliding entry to a free bucket and relinks the chain.
#include "types/Struct_140e6e980.h"
#include "types/Struct_140e6e410.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140e6e410_unk00_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e6e410_unk00_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
    unsigned char _pad_18[0x10];        // 18
};
}

namespace {
// Struct_140e6d690_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6d690_v11 {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6d690_v11) == 0x10, "Struct_140e6d690_v11 layout");
}

namespace {
// Struct_140e6d690_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6d690_a3 {
    long long keyRef;                    // 00  src: GUESS (medium)
    void* paramRef;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e6d690_a3) == 0x10, "Struct_140e6d690_a3 layout");
}

namespace {
// Struct_140e6d690_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6d690_v13 {
    unsigned char _pad_0[0x10];
    long long chainNext;                    // 10  src: GUESS (low)
    long long homeSlot;                    // 18  src: GUESS (low)
    unsigned char key[0x10];  // +20  src: GUESS (medium)
    long long mappedValue;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140e6d690_v13) == 0x38, "Struct_140e6d690_v13 layout");
}

extern "C" void GHashSetBase_setRawCapacity_736a0(Struct_140e6e410* table, long long heapOwner, long long count);  // 140e736a0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140e6d690(Struct_140e6e410* self, long long pmemAddr /* src: GUESS (medium) */, Struct_140e6d690_a3* key /* src: GUESS (medium) */, unsigned long long hashValue /* src: GUESS (medium) */) {
    Struct_140e6e980* unk00 = (Struct_140e6e980*)self->table;
    long long newCapacity;
    if (unk00) {
        long long unk08 = unk00->sizeMask;
        if ((unsigned long long)(5 * (long long)unk00->entryCount) <= (unsigned long long)(4 * unk08 + 4))
            goto LABEL_6;
        newCapacity = 2 * unk08 + 2;
    } else {
        newCapacity = 8;
    }
    GHashSetBase_setRawCapacity_736a0(self, pmemAddr, newCapacity);
LABEL_6:;
    unsigned long long homeSlot = (unsigned long long)(*(long long*)&((Struct_140e6e980*)self->table)->sizeMask) & hashValue;
    ++*(long long*)self->table;
    Struct_140e6d690_v11* table = (Struct_140e6d690_v11*)self->table;
    long long chainNext = ((Struct_140e6e410_unk00_el*)self->table)[homeSlot].unk10;
    Struct_140e6d690_v13* homeEntry = (Struct_140e6d690_v13*)&((Struct_140e6e410_unk00_el*)self->table)[homeSlot];
    long long result;
    if (chainNext == -2) {
        homeEntry->chainNext = -1;
        *(__m128i*)&homeEntry->key[0] = *(__m128i*)key->keyRef;
        result = (long long)key->paramRef;
        homeEntry->mappedValue = *(long long*)result;
    } else {
        result = homeSlot;
        do {
            result = table->sizeMask & (result + 1);
        } while (((Struct_140e6e410_unk00_el*)table)[result].unk10 != -2);
        Struct_140e6d690_v13* entry = (Struct_140e6d690_v13*)&((Struct_140e6e410_unk00_el*)table)[result];
        long long unk18 = homeEntry->homeSlot;
        if (unk18 == (long long)homeSlot) {
            entry->chainNext = chainNext;
            entry->homeSlot = homeEntry->homeSlot;
            *(__m128i*)&entry->key[0] = *(__m128i*)&homeEntry->key[0];
            entry->mappedValue = homeEntry->mappedValue;
            *(__m128i*)&homeEntry->key[0] = *(__m128i*)key->keyRef;
            homeEntry->mappedValue = *(long long*)key->paramRef;
            homeEntry->chainNext = result;
        } else {
            long long* chainLink = &((long long*)table)[(5 * unk18 + 2)];
            for (long long i = *chainLink; *chainLink != (long long)homeSlot; i = *chainLink)
                chainLink = &((long long*)table)[(5 * i + 2)];
            entry->chainNext = chainNext;
            entry->homeSlot = homeEntry->homeSlot;
            *(__m128i*)&entry->key[0] = *(__m128i*)&homeEntry->key[0];
            entry->mappedValue = homeEntry->mappedValue;
            *chainLink = result;
            *(__m128i*)&homeEntry->key[0] = *(__m128i*)key->keyRef;
            result = (long long)key->paramRef;
            homeEntry->mappedValue = *(long long*)result;
            homeEntry->chainNext = -1;
        }
    }
    homeEntry->homeSlot = homeSlot;
    return result;
}
