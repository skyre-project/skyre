// name: hkMap0x10::hkMap_140ac4990  // src: GUESS (confidence: medium) (allocates 16 slots of 16 bytes and marks them as empty)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac4990_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTScatterTable at the same offsets
struct Struct_140ac4990_a1 {
    void* entries;                        // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned int capacity;                 // 0C
};
static_assert(sizeof(Struct_140ac4990_a1) == 0x10, "Struct_140ac4990_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" void BSTScatterTable_ClearEntries_c4bd0(void* self);  // 140ac4bd0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ac4990(Struct_140ac4990_a1* table /* src: GUESS (high) */) {
    void* entries = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockAlloc(0x100);
    table->unk08 = 0;
    table->entries = entries;
    table->capacity = 0xF;
    BSTScatterTable_ClearEntries_c4bd0(table);
    return table;
}
