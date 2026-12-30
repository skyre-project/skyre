// name: ClearEntryArray  // src: GUESS (confidence: low) (loops over ptr array at +0x10 freeing each entry, then deallocates the array and zeroes count)
// Walks the pointer array at +0x10 (count at +0x18), releases each entry, then frees the array and clears it.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14039b000_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039b000_entry;

// Opaque_14039b000_entryArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039b000_entryArray;

namespace {
// Struct_14039b000_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039b000_self {
    unsigned char _pad_0[0x10];
    void* entryArray;                        // 10  src: GUESS (low)
    unsigned int entryCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14039b000_self) == 0x20, "Struct_14039b000_self layout");
}

extern "C" void TESQuestTarget_dtor(void* p);  // 1403e2a50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14039b000(Struct_14039b000_self* self /* src: GUESS (medium) */) {
    Opaque_14039b000_entryArray* entryArray = (Opaque_14039b000_entryArray*)self->entryArray;  // src: GUESS (medium)
    if (entryArray) {
        unsigned index = 0;  // src: GUESS (medium)
        if (index < self->entryCount) {
            do {
                entryArray = (Opaque_14039b000_entryArray*)self->entryArray;
                Opaque_14039b000_entry* entry = (Opaque_14039b000_entry*)((char**)entryArray)[index];  // src: GUESS (medium)
                if (entry) {
                    TESQuestTarget_dtor(entry);
                    operator_delete_sized(entry, 0x60);  // called with (p, size) in retail; declared without args here
                    entryArray = (Opaque_14039b000_entryArray*)self->entryArray;
                }
                index++;
            } while (index < self->entryCount);
        }
        // Lazily initialise the memory manager's one-time slot before freeing.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entryArray, false);
        self->entryArray = 0;
        self->entryCount = 0;
    }
}
