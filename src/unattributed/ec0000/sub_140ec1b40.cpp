// name: CreateEventSet  // src: GUESS (confidence: medium) (allocates a count-sized HANDLE array, creates manual-reset events, stores record in owner table[inde)
// Allocates {HANDLE* events; unsigned count} record, creates count manual-reset events, stores record at (*(a1+8))[a2].
#include "types/Struct_140ec19d0.h"
#include "types/MemoryManager.h"
#include <windows.h>

// Opaque_140ec1b40_table: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_140ec1b40_table;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct EvSet {
    HANDLE* data;
    unsigned count;
};
}

extern "C" void* sub_140ec1b40(Struct_140ec19d0* owner /* src: GUESS (low) */, unsigned index /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned i = 0;  // src: GUESS (high)
    EvSet* set;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    set = (EvSet*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
    if (set) {
        set->data = 0;
        set->count = count;
        if (count) {
            size_t bytes = (size_t)count << 3;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            set->data = (HANDLE*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, false);
        } else {
            set->data = 0;
        }
        if (set->count) {
            // one manual-reset event per slot in the array
            do {
                HANDLE* slot = set->data + i;  // src: GUESS (medium)
                *slot = CreateEventA(nullptr, 1, 0, nullptr);
                ++i;
            } while (i < set->count);
        }
    } else {
        set = nullptr;
    }
    Opaque_140ec1b40_table* table = (Opaque_140ec1b40_table*)owner->unk08;  // src: GUESS (medium)
    ((EvSet**)table)[index] = set;
    return table;  // src: GUESS (low)
}
