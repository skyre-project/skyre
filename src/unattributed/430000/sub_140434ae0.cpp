// name: BSTArray<BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>,2>::HandleEntry,BSTSmallArrayHeapAllocator<48> >::Clear  // src: FO4_PDB (BSTArray<BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>,2>::HandleEntry,BSTSmallArrayHeapAllocator<48> >::Clear, confidence: high; stands at the same place in 3 paired functions; 6 neighbours of the same source file paired; size 1.05; callees same 1, other 1)
#include <intrin.h>
// sub_140434ae0: walk a counted array of (ptr, aux) pairs at +8, release each refcounted entry, optionally call sub_140ce2900, then zero the count at +0x28.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140434ae0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140434ae0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140434ae0_entries_2) == 0x10, "Struct_140434ae0_entries_2 layout");
}

namespace {
// Struct_140434ae0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140434ae0_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int releaseCount;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140434ae0_mgr) == 0x22C, "Struct_140434ae0_mgr layout");
}

namespace {
// Struct_140434ae0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140434ae0_arr {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140434ae0_arr) == 0x30, "Struct_140434ae0_arr layout");
}

namespace {
// Struct_140434ae0_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140434ae0_entries {
    long long resource;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140434ae0_entries) == 0x10, "Struct_140434ae0_entries layout");
}

extern "C" void BSResource_EntryQueue_Push_2ee60(void* base, void* val, unsigned int param3);  // 14042ee60
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* DAT_1431e1180;

extern "C" long long sub_140434ae0(Struct_140434ae0_arr* arr /* src: GUESS (medium) */, char releaseItems /* src: GUESS (low) */) {
    Struct_140434ae0_entries_2* entries = (Struct_140434ae0_entries_2*)&arr->entries;  // src: GUESS (medium) array base at +8
    long long ret = (long long)&arr->entries;  // src: GUESS (medium) return value: array base or first entry
    if (arr->capacity >= 0)
        ret = *(long long*)entries;
    if (ret) {
        unsigned int count = arr->count;  // src: GUESS (medium) element count at +0x28
        ret = count;
        if (arr->capacity >= 0)
            entries = (Struct_140434ae0_entries_2*)*(long long*)entries;
        if (count) {
            u64 remaining = count;  // src: GUESS (medium) loop counter
            do {
                // sub_140eb1100 is BSFixedString::Release, applied to the name slot of each pair
                BSFixedString_Release(entries->name);
                Struct_140434ae0_entries* obj = (Struct_140434ae0_entries*)*(long long*)entries;  // src: GUESS (medium) refcounted entry pointer
                if (obj) {
                    Struct_140434ae0_mgr* mgr = (Struct_140434ae0_mgr*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium) global manager
                    unsigned int rc = obj->refCount;  // src: GUESS (medium) refcount word at +0xc
                    // drop one reference with a CAS loop; the 0x30000001 state means last reference
                    do {
                        unsigned int expected;  // src: GUESS (medium) previous refcount value
                        for (;;) {
                            expected = rc;
                            if (rc == 0x30000001) break;
                            rc = _InterlockedCompareExchange((volatile long*)&obj->refCount, rc - 1, rc);
                            if (rc == expected) goto L13;
                        }
                        rc = _InterlockedCompareExchange((volatile long*)&obj->refCount, 0x40000000, 0x30000001);
                    } while (rc != 0x30000001);
                    // last reference dropped: hand the object to sub_14042ee60 (BSResource_PushToSpinLockedSlot)
                    BSResource_EntryQueue_Push_2ee60(&mgr->releaseQueue, obj, mgr->releaseCount + 1);
                }
            L13:
                ++entries;
                --remaining;
            } while (remaining);
        }
        if (releaseItems)
            BSTSmallArrayHeapAllocatorCore_Deallocate(arr);
        arr->count = 0;
    }
    return ret;  // src: GUESS (low)
}
