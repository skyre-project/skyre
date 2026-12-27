// name: ElementArray::Clear  // src: GUESS (confidence: low) (clears 0x18-byte elements, destroys live payloads, deallocates storage, zeroes header)
// sub_140534f60: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140534f60 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1405353b0(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_353b0(void*, void*) throw(...);  // 1405353b0
namespace {
struct ScatterEntry140534f60 {
    unsigned int key;
    void* value;
    ScatterEntry140534f60* next;
};
struct ScatterTable140534f60 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry140534f60* entries;

    void ReleaseEntries() {
        ScatterEntry140534f60* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry140534f60* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_353b0(entry, &entry->value);
                    entry->next = 0;
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = 0;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }
};
}
// body: MUDCRAB (bsscript/Key534f60.cpp)
extern "C" void sub_140534f60(ScatterTable140534f60* self) noexcept {
    self->ClearEach(true);
}
