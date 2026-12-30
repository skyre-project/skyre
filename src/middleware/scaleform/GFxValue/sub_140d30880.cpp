// name: GFxCharacter::~GFxCharacter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.971, 1 matched callees agree; declared GFxCharacter::~GFxCharacter(void))
// sub_140d30880: vtable-reset teardown; releases three handles via DAT_143275ae0 slot +0x60, then tail-calls sub_140cf3110.
#include "types/GFxCharacter.h"
#include "types/GMemoryHeap.h"
#include "types/GFxCharacter.h"
#include "global_names.h"  // global names
extern "C" void* GRefCountWeakSupportImpl_dtor(void* p);  // 140cf3110
extern "C" char DAT_141a29d68[];
extern "C" char DAT_141a29ef0[];
extern "C" char DAT_141a29d58[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140d30880(GFxCharacter* character) {
    GFxCharacter* self = character;
    void* matrixBuf = self->pMatrix3D_1;
    *(void**)self = DAT_141a29d68;
    self->__vftable_GFxLogBase = DAT_141a29ef0;
    if (matrixBuf) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, matrixBuf);
        self->pMatrix3D_1 = nullptr;
    }
    if (self->pPerspectiveMatrix3D) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->pPerspectiveMatrix3D);
        self->pPerspectiveMatrix3D = nullptr;
    }
    if (self->pViewMatrix3D) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->pViewMatrix3D);
        self->pViewMatrix3D = nullptr;
    }
    self->__vftable_GFxLogBase = DAT_141a29d58;
    return GRefCountWeakSupportImpl_dtor(character);
}
