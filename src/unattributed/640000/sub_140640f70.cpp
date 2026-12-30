// name: ReleaseEntryArray  // src: GUESS (confidence: low) (walks 16-byte entries at obj+0x20 releasing non-null +8 pointers, frees the block via MemoryManager:)
// sub_140640f70: tear down a 16-byte-entry array at obj+0x20 (count at +4), then reset header fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140640f70_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140640f70_entry {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140640f70_entry) == 0x10, "Struct_140640f70_entry layout");
}

namespace {
// Struct_140640f70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140640f70_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140640f70_self) == 0x28, "Struct_140640f70_self layout");
}
extern "C" void EmptyFunction_41130(void*, void*);  // 140641130
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" long long sub_140640f70(Struct_140640f70_self* obj /* src: GUESS (medium) */) {
    Struct_140640f70_self* self = obj;  // src: GUESS (medium) object owning the array
    Struct_140640f70_entry* entry = (Struct_140640f70_entry*)self->entries;  // src: GUESS (medium) current 16-byte entry
    long long ret = 0;  // src: GUESS (low) return value of the free call
    if (entry) {
        unsigned remaining = self->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            // release each entry's +8 pointer if it is set, then clear it
            do {
                --remaining;
                if (entry->unk08) {
                    EmptyFunction_41130(entry, entry);
                    entry->unk08 = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_140640f70_entry*)self->entries;
        }
        // one-time init of the memory manager before freeing
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate of the array block
        ret = ((long long (*)(char*, void*, bool))MemoryManager_Deallocate_de6a0)((char*)&MemoryManager_Instance_cbuffer, entry, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeIndex = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->freeIndex = 0;
    }
    return ret;  // src: GUESS (low)
}
