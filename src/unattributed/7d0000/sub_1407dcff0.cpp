// name: ClearHandleEntries  // src: GUESS (confidence: low) (releases two refcounted handles per 0x68 entry, optionally frees the block, zeroes count at +0x828)
// sub_1407dcff0 -- small-array clear: for each 0x68-byte entry (count @+0x828) of the array at +8 release the two owned
// handles at entry+0x50 and +0x58 (sub_140aa2770) and null them; optionally free the heap block (sub_140ce2900);
// zero the count.
#include "field_vcall_array_lock_bit_helpers.h"

namespace {
// Struct_1407dcff0_entryBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dcff0_entryBase {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x48];
    unsigned char firstEntry[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407dcff0_entryBase) == 0x58, "Struct_1407dcff0_entryBase layout");
}

namespace {
// Struct_1407dcff0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407dcff0_entry {
    long long firstReference;                    // 00  src: GUESS (low)
    long long secondReference;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x58];
    unsigned char nextEntry[0x1];  // 68 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1407dcff0_entry) == 0x70, "Struct_1407dcff0_entry layout");
}
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void*);  // 140ce2900
extern "C" void sub_1407dcff0(int* self, bool freeMem /* src: GUESS (medium) */) {
    int capacity = self[0];  // src: GUESS (low) (sign picks inline vs heap storage)
    char* entries = (char*)(self + 2);  // src: GUESS (medium) (inline buffer at +8)
    if (capacity >= 0) entries = *(char**)entries;  // heap pointer when non-negative
    if (entries != 0) {
        unsigned long long remaining = (unsigned)self[0x20a];  // src: GUESS (medium) (entry count)
        Struct_1407dcff0_entryBase* entryBase = (Struct_1407dcff0_entryBase*)(self + 2);  // src: GUESS (medium)
        if (capacity >= 0) entryBase = (Struct_1407dcff0_entryBase*)entryBase->next;
        if (self[0x20a] != 0) {
            Struct_1407dcff0_entry* entry = (Struct_1407dcff0_entry*)&entryBase->firstEntry;  // src: GUESS (medium) (first handle pair)
            do {
                // release both owned handles, then null them
                if (entry->secondReference != 0) hkReferencedObject_RemoveReference((void*)entry->secondReference);
                entry->secondReference = 0;
                if (entry->firstReference != 0) hkReferencedObject_RemoveReference((void*)entry->firstReference);
                entry->firstReference = 0;
                entry = (Struct_1407dcff0_entry*)&entry->nextEntry;
                --remaining;
            } while (remaining != 0);
        }
        if (freeMem) BSTSmallArrayHeapAllocatorCore_Deallocate(self);
        self[0x20a] = 0;  // reset entry count
    }
}
