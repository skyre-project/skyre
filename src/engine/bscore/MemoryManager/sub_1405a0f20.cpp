// name: MemoryManager::FreeEntryTable  // src: GUESS (confidence: medium) (walks 0x60-byte slot table, frees each non-null pointer via Deallocate, nulls the slots)
// Walks a table of 0x60-byte entries at a1+0x45d8, freeing and nulling each non-null pointer slot via the MM singleton.
#include "types/JPEGDecoder.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1405a0f20_entry0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405a0f20_entry0;

// Opaque_1405a0f20_entry1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405a0f20_entry1;

// Opaque_1405a0f20_entry2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405a0f20_entry2;

namespace {
// Struct_1405a0f20_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405a0f20_hdr {
    unsigned char _pad_0[0x8];
    int componentCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x24];
    int unk30;  // 30
    unsigned char _pad_34[0x84];
    void* unkB8;  // B8
};
static_assert(sizeof(Struct_1405a0f20_hdr) == 0xC0, "Struct_1405a0f20_hdr layout");
}

extern "C" MemoryManager DAT_14369a810;  // MemoryManager singleton
extern "C" int DAT_14369ac98;  // one-time init state; 2 = initialised

// Calls MemoryManager::Deallocate (known name, see note above).
extern "C" void* sub_1405a0f20(JPEGDecoder* owner /* src: GUESS (low) */) {
    Struct_1405a0f20_hdr* hdr = (Struct_1405a0f20_hdr*)owner->context;  // src: GUESS (low)
    int i = 0;  // src: GUESS (high)
    if (hdr->componentCount > 0) {
        void** slot = (void**)&owner->component0RawData;  // src: GUESS (medium)
        do {
            Opaque_1405a0f20_entry0* entry0 = (Opaque_1405a0f20_entry0*)*slot;  // src: GUESS (medium)
            if (entry0) {
                // Lazily initialise the MM singleton once before the first free.
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(entry0, false);
                *slot = 0;
                slot[-1] = 0;
            }
            Opaque_1405a0f20_entry1* entry1 = (Opaque_1405a0f20_entry1*)slot[1];  // src: GUESS (medium)
            if (entry1) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(entry1, false);
                slot[1] = 0;
                slot[3] = 0;
            }
            Opaque_1405a0f20_entry2* entry2 = (Opaque_1405a0f20_entry2*)slot[2];  // src: GUESS (medium)
            if (entry2) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(entry2, false);
                slot[2] = 0;
            }
            hdr = (Struct_1405a0f20_hdr*)owner->context;
            ++i;
            slot += 0xC;
        } while (i < hdr->componentCount);
    }
    return hdr;  // src: GUESS (low)
}
