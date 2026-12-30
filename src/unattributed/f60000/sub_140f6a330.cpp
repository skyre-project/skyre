// name: SparseTable::FindOrAddEntry  // src: GUESS (confidence: medium) (scans self's entry array for key,value, allocates a 16-byte record if absent, registers it via SetSl)
// sub_140f6a330: find (key,val) entry in self's table; if absent, allocate a 16-byte record and register it via sub_140f6a790. Returns 0.
#include "types/MemoryManager.h"
#include "skd_ints.h"

namespace {
// Struct_140f6a330_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6a330_out {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long mappedItem;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140f6a330_out) == 0x10, "Struct_140f6a330_out layout");
}

namespace {
// Struct_140f6a330_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f6a330_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x2];
    unsigned short count;  // 12  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140f6a330_self) == 0x18, "Struct_140f6a330_self layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void SparseTable_SetSlot(char* self /* src: GUESS (low) */, unsigned int n /* src: GUESS (low) */, void** out /* src: GUESS (low) */);  // 140f6a790

extern "C" char sub_140f6a330(Struct_140f6a330_self* self /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, s64 value /* src: GUESS (medium) */) {
    unsigned int i = 0;  // src: GUESS (medium) loop index
    unsigned int found = 0xFFFFFFFF;  // src: GUESS (high) 0xFFFFFFFF = not found sentinel
    unsigned int n = self->count;  // src: GUESS (medium) entry count
    if (n) {
        char** cur = (char**)self->entries;  // src: GUESS (medium) entry pointer array
        do {
            Struct_140f6a330_out* entry = (Struct_140f6a330_out*)*cur;  // src: GUESS (medium)
            if (entry->key == key && entry->mappedItem == value)
                found = i;
            ++i;
            ++cur;
        } while (i < n);
    }
    if (found == 0xFFFFFFFF) {
        // lazy one-time init of the allocator
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_140f6a330_out* record = (Struct_140f6a330_out*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) 16-byte entry
        Struct_140f6a330_out* out = record;  // src: GUESS (medium) out slot for registration
        if (record) {
            record->key = key;
            record->mappedItem = value;
        }
        unsigned int cnt = self->count;  // src: GUESS (medium) current count
        out = record;
        SparseTable_SetSlot((char*)self, cnt, (void**)&out);
    }
    return 0;
}
