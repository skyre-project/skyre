// name: hkMap0x10::hkMap_140ac4890  // src: GUESS (confidence: medium) (allocates 16 slots of 16 bytes and marks them as empty)
#include "global_names.h"  // global names

namespace {
// Struct_140ac4890_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTScatterTable at the same offsets
struct Struct_140ac4890_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned int capacity;                 // 0C
};
static_assert(sizeof(Struct_140ac4890_a1) == 0x10, "Struct_140ac4890_a1 layout");
}
extern "C" void* DAT_1420bce08;
extern "C" void BSTScatterTable_Clear_c4ba0(void* self);  // 140ac4ba0

extern "C" void* sub_140ac4890(Struct_140ac4890_a1* table /* src: GUESS (high) */) {
    void* v = (*(void* (**)(void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x8))(&hkContainerHeapAllocator_s_alloc, 0x100);
    table->unk08 = 0;
    table->entries = v;
    table->capacity = 0xF;
    BSTScatterTable_Clear_c4ba0(table);
    return table;
}
