// name: BSResource::EntryDBBase<BSResource::EntryDBTraits<ScaleformFile::DBTraits,BSResource::EntryDB<ScaleformFile::DBTraits> > >::ReleaseEntry  // src: LE_MAP (?ReleaseEntry@?$EntryDBBase@U?$EntryDBTraits@UDBTraits@ScaleformFile@@V?$EntryDB@UDBTraits@ScaleformFile@@@BSResource@@@BSResource@@@BSResource@@AAEXPAV?$Entry@PAUFileData@ScaleformFile@@UCArgs@?$EntryDBTraits@UDBTraits@ScaleformFile@@V?$EntryDB@UDBTraits@ScaleformFile@@@BSResource@@@BSResource@@@2@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411773d0 -- try to retire the pooled entry a2 from a1's open-addressing table (lock word +0x5c, slots +0x40,
// capacity +0x48): on success it is swapped for the tombstone and its owned objects freed; otherwise the request is
// forwarded to the slow path (sub_141177120 on a1+0x128, with a3+1).
#include "polymorphic_object.h"
#include "types/BSResource__StreamBase.h"
#include "types/Struct_1411760b0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411773d0_owned: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411773d0_owned {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411773d0_owned) == 0x10, "Struct_1411773d0_owned layout");
}

namespace {
// Struct_1411773d0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411773d0_table {
    unsigned char _pad_0[0x40];
    void* slots;                        // 40  src: GUESS (low)
    int capacity;                          // 48  src: GUESS (low)
    int tombstoneCount;                          // 4C  src: GUESS (medium)
    int count;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x8];
    int lock;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0xC8];
    unsigned char releaseQueue[0x1];  // 128 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411773d0_table) == 0x130, "Struct_1411773d0_table layout");
}
extern "C" bool ReturnTrue_76d20(void*, void*);  // 141176d20
extern "C" void* ScaleformFile_GetDefaultFile();  // 141177190
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSResource_EntryQueue_Push_77120(void*, void*, unsigned int);  // 141177120
extern "C" char DAT_1420d3070[];

extern "C" void sub_1411773d0(Struct_1411773d0_table* table /* src: GUESS (medium) */, Struct_1411760b0* entry /* src: GUESS (medium) */, int depth /* src: GUESS (low) */) {
    // table lock word: bit 31 is the lock, a non-zero previous value means someone else holds it
    if (_InterlockedCompareExchange((volatile long*)&table->lock, 0x80000000, 0)) goto LABEL_23;
    {
        int state = 2;  // src: GUESS (low) -- 2 = not removed, 3 = slot lookup done, 0 = removed
        if (ReturnTrue_76d20(entry, &entry->loadedFile) &&
            _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, 0x70000000, 0x40000000) == 0x40000000) {
            int capacity = table->capacity;  // src: GUESS (medium)
            state = 3;
            char* slots = (char*)table->slots;  // src: GUESS (medium)
            int mask = capacity - 1;  // src: GUESS (medium)
            unsigned long long index = (unsigned)mask & entry->unk00;  // src: GUESS (low)
            // linear-congruential probe (5*i+1) until the slot holding entry is found
            while (((char**)slots)[index] != (char*)entry) {
                index = (unsigned)mask & (unsigned)(5 * index + 1);
                if (!--capacity) goto LABEL_9;
            }
            state = 0;
            ((char**)slots)[(unsigned)index] = g_BSResource_QTombstone_deadbeef;  // replace with tombstone
            ++table->tombstoneCount;
            --table->count;
        LABEL_9:
            _mm_mfence();
        }
        table->lock = 0;  // release table lock
        if (state && (state != 3 || _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, 0x70000000, 0x40000000) != 0x40000000)) {
        LABEL_23:
            BSResource_EntryQueue_Push_77120(&table->releaseQueue, entry, depth + 1);
        } else {
            Struct_1411773d0_owned* owned = (Struct_1411773d0_owned*)entry->loadedFile;  // src: GUESS (medium)
            entry->loadedFile = 0;
            if (owned != ScaleformFile_GetDefaultFile() && owned) {
                BSFixedString_Release(&owned->name);
                operator_delete_sized(owned, 0x10);
            }
            if (entry) {
                BSResource__StreamBase* refCounted = (BSResource__StreamBase*)entry->stream;  // src: GUESS (medium)
                if (refCounted) {
                    long cur = refCounted->flags;  // src: GUESS (low)
                    long prev;  // src: GUESS (low)
                    long next;  // src: GUESS (low)
                    // drop one reference (step of 0x1000) with a CAS loop
                    do {
                        prev = cur;
                        next = cur - 0x1000;
                        cur = _InterlockedCompareExchange((volatile long*)&refCounted->flags, next, cur);
                    } while (cur != prev);
                    if ((next & 0xFFFFF000) == 0) ((PolymorphicObject*)refCounted)->DeletingDtor(1);
                }
                operator_delete_sized(entry, 0x30);
            }
        }
    }
}
