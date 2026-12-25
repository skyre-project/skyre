// name: BShkbAnimationGraph::KillNonTransControllers  // src: FO4_PDB (BShkbAnimationGraph::KillNonTransControllers, loose hash (mnemonics + operand kinds), unique on both sides)
// Calls vtbl[0](elem,1) on each non-null entry of the array at +0x178 (count +0x188), then releases the array holder and zeroes the count.
#include "types/BShkbAnimationGraph.h"
#include "array_element.h"
#include <windows.h>

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

extern "C" void sub_140bcbea0(BShkbAnimationGraph* self) {
    unsigned int i = 0;
    for (; i < self->fadeControllers.size; i = i + 1) {
        void** e = *ARRAY_ELEMENT(void**, self->fadeControllers.data, i);
        if (e) {
            (*(void (**)(void*, int))(*(char**)e))(e, 1);
        }
    }
    if (self->fadeControllers.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&self->fadeControllers);
        self->fadeControllers.size = 0;
    }
}
