// name: BSGraphics::SlotTable::InsertEntry  // src: GUESS (confidence: low) (allocates 0x18-byte node from MemoryManager, fills six fields, stores pointer at indexed table slot,)
#include "types/MemoryManager.h"
#include <windows.h>

namespace {
// Struct_1415543c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415543c0_self {
    unsigned char _pad_0[0x60];
    void* table;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x2];
    unsigned short endIndex;               // 6A  src: GUESS (medium)
    unsigned short itemCount;               // 6C  src: GUESS (medium)
    unsigned char _pad_6E[0x2];
};
static_assert(sizeof(Struct_1415543c0_self) == 0x70, "Struct_1415543c0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int* sub_1415543c0(Struct_1415543c0_self* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, int field0 /* src: GUESS (low) */, int field2 /* src: GUESS (low) */, int field4 /* src: GUESS (low) */, int field1 /* src: GUESS (low) */, int field3 /* src: GUESS (low) */, int field5 /* src: GUESS (low) */) {
    unsigned idx = index;  // src: GUESS (medium) slot index into table
    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    int* node = (int*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) 0x18-byte node
    node[1] = field1;
    node[3] = field3;
    node[4] = field4;
    node[5] = field5;
    node[0] = field0;
    node[2] = field2;
    unsigned long long* tbl = (unsigned long long*)self->table;  // src: GUESS (medium) pointer table
    if (idx < self->endIndex) {
        // empty slot: bump the used count
        if (!tbl[idx])
            ++self->itemCount;
        tbl[idx] = (unsigned long long)node;
    } else {
        // index beyond capacity: grow the used range to idx + 1
        ++self->itemCount;
        self->endIndex = idx + 1;
        tbl[(unsigned long long)idx] = (unsigned long long)node;
    }
    return node;  // src: GUESS (low)
}
