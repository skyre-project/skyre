// name: HandleTable::CloseAllBlocks  // src: GUESS (confidence: medium) (loops slot array, CloseHandle on each block entry, frees block, nulls slot)
// sub_140ec1e70: close handle table entries, free each block, null the slots.
#include "types/Struct_140ec2020.h"
#include <windows.h>

namespace {
// Struct_140ec1e70_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec1e70_block {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ec1e70_block) == 0x10, "Struct_140ec1e70_block layout");
}

namespace {
// Struct_140ec1e70_handleTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec1e70_handleTable {
    unsigned char _pad_0[0x8];
    long long slots;                    // 08  src: GUESS (medium)
    unsigned int slotCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ec1e70_handleTable) == 0x18, "Struct_140ec1e70_handleTable layout");
}

extern "C" void FreeAndNullifySlot(Struct_140ec2020* p);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_140ec1e70(Struct_140ec1e70_handleTable* handleTable /* src: GUESS (medium) */) {
    __int64 result = 0;
    // Walk the slot array; each non-null slot holds a block of handles to close.
    for (unsigned i = 0; i < handleTable->slotCount;) {  // src: GUESS (low)
        result = handleTable->slots;
        Struct_140ec2020* slot = (Struct_140ec2020*)(result + 8ull * i);  // src: GUESS (medium)
        Struct_140ec2020* block = (Struct_140ec2020*)slot->unk00;  // src: GUESS (medium)
        if (block) {
            for (unsigned h = 0; h < block->handleCount; ++h)  // src: GUESS (low)
                CloseHandle(((void**)(block->unk00))[h]);
            FreeAndNullifySlot(block);
            result = ((__int64 (*)(void*, unsigned))operator_delete_sized)(block, 0x10);
        }
        ++i;
        slot->unk00 = 0;
    }
    return result;
}
