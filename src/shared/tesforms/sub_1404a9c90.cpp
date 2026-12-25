// name: FindAndRemoveGlobalEntryByKey  // src: GUESS (confidence: medium) (scans global array DAT_1431eca90 for entry with int key at +0x28, refcount-assigns it to *out, then )
// sub_1404a9c90 -- find (first) global-list entry whose key at +0x28 equals `key`; assign it into *out (atomic refcount) and remove it from the list.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404a9c90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a9c90_entry {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_1404a9c90_entry) == 0x2C, "Struct_1404a9c90_entry layout");
}

namespace {
// Struct_1404a9c90_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a9c90_out {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1404a9c90_out) == 0x8, "Struct_1404a9c90_out layout");
}
extern "C" long long* DAT_1431eca90;
extern "C" unsigned DAT_1431ecaa0;
extern "C" void BSTArray_RemoveRange_03b80(void*, unsigned int, unsigned int);  // 140203b80
extern "C" char sub_1404a9c90(Struct_1404a9c90_out* out, int key) {
    char found = 0;  // src: GUESS (high) set once a match is handled, which stops the loop
    u64 index = 0;  // src: GUESS (high) loop index into the global list
    unsigned count = g_Main_Shutdown_BSTArrayBase;  // src: GUESS (medium) list length, refreshed after removal
    unsigned nextIndex;  // src: GUESS (high) index + 1 for the loop condition
    if (count != 0) {
        do {
            if (found) return found;
            Struct_1404a9c90_entry* entry = (Struct_1404a9c90_entry*)g_FindAndRemoveGlobalEntryByKey_BSTArrayHeapAllocator[index];  // src: GUESS (medium) list element at index
            if (entry->unk28 == key) {
                long long* prev = (long long*)out->unk00;  // src: GUESS (medium) value previously held by *out
                if (prev != (long long*)entry) {
                    // refcount bump on the new entry, then release the old one
                    _InterlockedIncrement((long*)((long long*)entry + 1));
                    out->unk00 = entry;
                    if (prev) {
                        if (_InterlockedDecrement((long*)(prev + 1)) == 0)
                            ((NiRefObject*)prev)->DeleteThis();
                    }
                }
                BSTArray_RemoveRange_03b80(&g_FindAndRemoveGlobalEntryByKey_BSTArrayHeapAllocator, index, 1);
                found = 1;
                count = g_Main_Shutdown_BSTArrayBase;
            }
            nextIndex = (unsigned)index + 1;
            index = nextIndex;
        } while (nextIndex < count);
    }
    return found;  // src: GUESS (low)
}
