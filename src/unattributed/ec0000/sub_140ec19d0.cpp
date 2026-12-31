// name: BSTPointerArray::Initialize  // src: GUESS (confidence: low) (stores self to global, allocates count*8 bytes via MemoryManager, zeroes all pointer slots)
// sub_140ec19d0: init pointer-array container (store self to global, alloc count*8 via MM, zero slots)
#include "types/Struct_140ec19d0.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;


extern "C" void* DAT_143220a98;

extern "C" Struct_140ec19d0* sub_140ec19d0(Struct_140ec19d0* self, unsigned int count /* src: GUESS (medium) number of pointer slots */) {
    BSTSingletonSDMBase_QInstancePtr_pinstanceS_2 = self;
    self->stageGroups = 0;
    self->stageGroupCount = count;
    if (count) {
        u64 size = (unsigned long long)count << 3;  // src: GUESS (medium) byte size of count pointer slots
        self->stageGroups = MemoryManager::Instance().Allocate(size, 0, false);
    } else {
        self->stageGroups = 0;
    }
    // zero every slot in the freshly allocated pointer array
    for (unsigned int i = 0; i < self->stageGroupCount; ++i)  // src: GUESS (high) loop index over slot count
        ((unsigned long long*)(self->stageGroups))[i] = 0;
    return self;
}
