// name: bhkRagdollController::ClearAndFreeEntries  // src: GUESS (confidence: medium) (frees per-entry payloads, deallocates the buffer via MemoryManager::Deallocate, zeroes count and poi)
// sub_14107a760: clear per-entry payloads of array at this+0x20 (count at +4), free via global allocator, zero header.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14107a760_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107a760_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14107a760_self) == 0x28, "Struct_14107a760_self layout");
}
extern "C" void EmptyFunction_7ba70(void*, void*);  // 14107ba70
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14107a760(Struct_14107a760_self* self) {
    try {
        void** entries = (void**)self->entries;  // src: GUESS (medium)
        if (entries) {
            int count = self->count;  // src: GUESS (high) (header comment: count at +4)
            if (count) {
                // free each entry's payload, then clear its slot
                do {
                    --count;
                    if (entries[2]) {
                        EmptyFunction_7ba70(entries, entries + 1);
                        entries[2] = 0;
                    }
                    entries += 3;
                } while (count);
                entries = (void**)self->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            *(unsigned long long*)&self->count = 0;
            self->entries = 0;
            self->unk0C = 0;
        } else {
            *(unsigned long long*)&self->count = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
