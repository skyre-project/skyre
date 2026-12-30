// name: BSTPointerArray::Initialize  // src: GUESS (confidence: low) (stores self to global, allocates count*8 bytes via MemoryManager, zeroes all pointer slots)
// sub_140ec19d0: init pointer-array container (store self to global, alloc count*8 via MM, zero slots)
#include "types/Struct_140ec19d0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void* DAT_143220a98;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" Struct_140ec19d0* sub_140ec19d0(Struct_140ec19d0* self, unsigned int count /* src: GUESS (medium) number of pointer slots */) {
    BSTSingletonSDMBase_QInstancePtr_pinstanceS_2 = self;
    self->stageGroups = 0;
    self->stageGroupCount = count;
    if (count) {
        u64 size = (unsigned long long)count << 3;  // src: GUESS (medium) byte size of count pointer slots
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        self->stageGroups = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    } else {
        self->stageGroups = 0;
    }
    // zero every slot in the freshly allocated pointer array
    for (unsigned int i = 0; i < self->stageGroupCount; ++i)  // src: GUESS (high) loop index over slot count
        ((unsigned long long*)(self->stageGroups))[i] = 0;
    return self;
}
