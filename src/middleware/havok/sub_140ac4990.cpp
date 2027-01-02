// name: hkMap0x10::hkMap_140ac4990  // src: GUESS (confidence: medium) (allocates 16 slots of 16 bytes and marks them as empty)
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac4990_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTScatterTable at the same offsets
}
extern "C" char DAT_1420bce08[];
extern "C" void BSTScatterTable_ClearEntries_c4bd0(void* self);  // 140ac4bd0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ac4990(clib::hkArray* table /* src: GUESS (high) */) {
    void* entries = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockAlloc(0x100);
    table->size = 0;
    table->data = entries;
    table->capacityAndFlags = 0xF;
    BSTScatterTable_ClearEntries_c4bd0(table);
    return table;
}
