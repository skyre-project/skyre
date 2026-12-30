// name: EntryList::ClearAndCloseHandles  // src: GUESS (confidence: low) (loops over container entries, closes each entry's handles, frees entries, nulls slots, then compacts)
#include "types/Struct_140ec2020.h"
#include "types/Struct_140ec19d0.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ec1a80_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec1a80_entry {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ec1a80_entry) == 0x10, "Struct_140ec1a80_entry layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void FreeAndNullifySlot(Struct_140ec2020*);
extern "C" long long MemoryManager_DeallocateAndNull_c1fb0(void*);  // 140ec1fb0
extern "C" void* DAT_143220a98;

extern "C" long long sub_140ec1a80(Struct_140ec19d0* container /* src: GUESS (medium) */) {
    unsigned i = 0;  // src: GUESS (high)
    while (i < container->stageGroupCount) {
        Struct_140ec2020* slot = (Struct_140ec2020*)((void**)(container->stageGroups) + i);  // src: GUESS (medium)
        Struct_140ec2020* entry = (Struct_140ec2020*)slot->unk00;  // src: GUESS (medium)
        if (entry) {
            // close every handle held by the entry, then release the entry itself
            for (unsigned h = 0; h < entry->handleCount; ++h)  // src: GUESS (medium)
                CloseHandle(((void**)(entry->unk00))[h]);
            FreeAndNullifySlot(entry);
            operator_delete_sized(entry, 0x10);
        }
        ++i;
        slot->unk00 = 0;
    }
    s64 compactResult = MemoryManager_DeallocateAndNull_c1fb0(&container->stageGroups);  // src: GUESS (low)
    BSTSingletonSDMBase_QInstancePtr_pinstanceS_2 = 0;
    return compactResult;  // src: GUESS (low)
}
