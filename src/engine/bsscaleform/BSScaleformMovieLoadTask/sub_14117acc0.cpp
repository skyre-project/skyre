// name: BSScaleform::StringTable::InsertOrUpdate  // src: GUESS (confidence: medium) (open-addressed 0x28-byte bucket insert keyed by hash, grow check first, called from StringTable::Reb)
// sub_14117acc0 (promoted): fixed hidden arg -- retail passes a2 (rdx) through to the grow check sub_14117b390.
// Hash-table insert/update of a 0x28-byte bucket keyed by a4 (open addressing, linear probe, value copied from a3).
#include "types/GStringDH.h"
#include "types/Struct_14117acc0.h"
#include "skd_ints.h"
namespace {
// Struct_14117acc0_slot: the fields this code uses; src: SHAPE (class not known)
struct Struct_14117acc0_slot {
    unsigned long long unk00[5];  // 00
};
static_assert(sizeof(Struct_14117acc0_slot) == 0x28, "Struct_14117acc0_slot layout");
}

namespace {
// Struct_14117acc0_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14117acc0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117acc0_unk00) == 0x10, "Struct_14117acc0_unk00 layout");
}

struct GString;

namespace {
// Struct_14117acc0_value: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117acc0_value {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14117acc0_value) == 0x18, "Struct_14117acc0_value layout");
}

namespace {
// Struct_14117acc0_probeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117acc0_probeBucket {
    unsigned char _pad_0[0x10];
    unsigned long long chainNext;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117acc0_probeBucket) == 0x18, "Struct_14117acc0_probeBucket layout");
}

namespace {
// Struct_14117acc0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117acc0_bucket {
    unsigned char _pad_0[0x10];
    unsigned long long probeIndex;           // 10  src: GUESS (low)
    unsigned long long bucketIndex;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long callback;           // 28  src: GUESS (low)
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_14117acc0_bucket) == 0x38, "Struct_14117acc0_bucket layout");
}
extern "C" void sub_14117b390(void* self, void* a2);  // grow check; rdx = a2 passes through
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" unsigned long long* CallbackEntry_ctor(void* dst, void* src);  // 14117b030

extern "C" unsigned long long sub_14117acc0(Struct_14117acc0* table /* src: GUESS (medium) */, Struct_14117acc0* growArg /* src: GUESS (low) */, GStringDH* value /* src: GUESS (medium) */, unsigned long long hash /* src: GUESS (medium) */) {
    // Bucket words: [2] = state (0xFFFE free, 0xFFFF used, else chain/next index), [3] = home index, [4..6] = key and value.
    unsigned long long bucketIndex;  // src: GUESS (medium) hash & mask
    unsigned long long probeIndex;  // src: GUESS (medium) next free slot
    unsigned long long result;  // src: GUESS (medium) return value (value[2])
    Struct_14117acc0_bucket* bucket;  // src: GUESS (medium) slot at bucketIndex
    Struct_14117acc0_unk00* entries;  // src: GUESS (medium) table storage base
    sub_14117b390(table, growArg);
    bucketIndex = ((Struct_14117acc0_unk00*)table->table)->sizeMask & hash;
    ++*(unsigned long long*)table->table;
    entries = (Struct_14117acc0_unk00*)(char*)table->table;
    bucket = (Struct_14117acc0_bucket*)((Struct_14117acc0_slot*)entries + bucketIndex);
    if (bucket->probeIndex == 0xFFFFFFFFFFFFFFFEull) {
        bucket->probeIndex = 0xFFFFFFFFFFFFFFFFull;
        GString_ctor_fc640((GString*)((unsigned long long*)bucket + 4), value);
        if ((*(unsigned long long*)&value->pHeap)) {
            RefCountImpl_AddRef((void*)(*(unsigned long long*)&value->pHeap));
        }
        bucket->callback = (*(unsigned long long*)&value->pHeap);
        result = (((Struct_14117acc0_value*)value)->unk10);
        bucket->unk30 = result;
    } else {
        Struct_14117acc0_probeBucket* probeBucket;  // src: GUESS (medium) free slot found by probing
        u64* link;  // src: GUESS (low) chain link pointer
        unsigned long long chainIdx;  // src: GUESS (low) chain walk index
        probeIndex = bucketIndex;
        do {
            probeIndex = entries->sizeMask & (probeIndex + 1);
            probeBucket = (Struct_14117acc0_probeBucket*)((Struct_14117acc0_slot*)entries + probeIndex);
        } while (probeBucket->chainNext != 0xFFFFFFFFFFFFFFFEull);
        if (bucket->bucketIndex == bucketIndex) {
            CallbackEntry_ctor(&probeBucket->chainNext, &bucket->probeIndex);
            GString_assign_fd1f0((unsigned long long*)bucket + 4, value);
            if ((*(unsigned long long*)&value->pHeap)) {
                RefCountImpl_AddRef((void*)(*(unsigned long long*)&value->pHeap));
            }
            if (bucket->callback) {
                RefCountImpl_Release((void*)bucket->callback);
            }
            bucket->callback = (*(unsigned long long*)&value->pHeap);
            result = (((Struct_14117acc0_value*)value)->unk10);
            bucket->unk30 = result;
            bucket->probeIndex = probeIndex;
        } else {
            link = &((u64*)entries)[5 * bucket->bucketIndex + 2];
            chainIdx = *link;
            while (*link != bucketIndex) {
                link = &((u64*)entries)[5 * chainIdx + 2];
                chainIdx = *link;
            }
            CallbackEntry_ctor(&probeBucket->chainNext, &bucket->probeIndex);
            *link = probeIndex;
            GString_assign_fd1f0((unsigned long long*)bucket + 4, value);
            if ((*(unsigned long long*)&value->pHeap)) {
                RefCountImpl_AddRef((void*)(*(unsigned long long*)&value->pHeap));
            }
            if (bucket->callback) {
                RefCountImpl_Release((void*)bucket->callback);
            }
            bucket->callback = (*(unsigned long long*)&value->pHeap);
            result = (((Struct_14117acc0_value*)value)->unk10);
            bucket->unk30 = result;
            bucket->probeIndex = 0xFFFFFFFFFFFFFFFFull;
        }
    }
    bucket->bucketIndex = bucketIndex;
    return result;
}
