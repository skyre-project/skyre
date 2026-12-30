// name: AddKeyValueIfAbsent  // src: GUESS (confidence: low) (scans entries for matching int key, qword value, allocates a 16-byte record if none, appends via Poi)
// sub_140220fd0: find last entry matching (int key, qword val) in a1's list; if absent, allocate {key,val} record and append it via sub_140221580; returns 0.
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
// Struct_140220fd0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140220fd0_entry {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140220fd0_entry) == 0x10, "Struct_140220fd0_entry layout");
}

namespace {
// Struct_140220fd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140220fd0_self {
    unsigned char _pad_0[0x10];
    unsigned char recordArray[0x8];           // 10  src: GUESS (low)
    void* entries;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x2];
    unsigned short recordCount;  // 22  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140220fd0_self) == 0x28, "Struct_140220fd0_self layout");
}
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void PointerTable_SetSlot(char* list /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */);  // 140221580

extern "C" char sub_140220fd0(Struct_140220fd0_self* self /* src: GUESS (low) */, int key /* src: GUESS (medium) */, s64 value /* src: GUESS (medium) */) {
    unsigned int index = 0;  // src: GUESS (low)
    unsigned int matchIndex = 0xFFFFFFFF;  // last matching index; stays -1 if none (src: GUESS (low))
    unsigned short entryCount = self->recordCount;  // src: GUESS (medium)
    if (entryCount) {
        char** entries = (char**)self->entries;  // src: GUESS (medium)
        do {
            Struct_140220fd0_entry* entry = (Struct_140220fd0_entry*)entries[index];  // src: GUESS (medium)
            if (entry->key == key && entry->payload == value)
                matchIndex = index;
            ++index;
        } while (index < entryCount);
    }
    if (matchIndex == 0xFFFFFFFF) {
        // lazily initialise the memory manager's once-guard before allocating
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140220fd0_entry* record = (Struct_140220fd0_entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
        Struct_140220fd0_entry* recordOut = record;  // src: GUESS (low)
        if (record) {
            record->key = key;
            record->payload = value;
        }
        unsigned int count = self->recordCount;  // src: GUESS (medium)
        recordOut = record;
        PointerTable_SetSlot((char*)&self->recordArray, count, (void**)&recordOut);  // src: GUESS (low)
    }
    return 0;
}
