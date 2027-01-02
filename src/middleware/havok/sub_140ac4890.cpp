// name: hkMap0x10::hkMap_140ac4890  // src: GUESS (confidence: medium) (allocates 16 slots of 16 bytes and marks them as empty)
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_140ac4890_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTScatterTable at the same offsets
}
extern "C" void* DAT_1420bce08;
extern "C" void BSTScatterTable_Clear_c4ba0(void* self);  // 140ac4ba0

extern "C" void* sub_140ac4890(clib::hkArray* table /* src: GUESS (high) */) {
    void* v = (*(void* (**)(void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x8))(&hkContainerHeapAllocator_s_alloc, 0x100);
    table->size = 0;
    table->data = v;
    table->capacityAndFlags = 0xF;
    BSTScatterTable_Clear_c4ba0(table);
    return table;
}
