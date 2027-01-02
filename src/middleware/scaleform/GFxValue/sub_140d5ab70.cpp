// name: GASEnvironment::~GASEnvironment  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.721, 3 matched callees agree; declared GASEnvironment::~GASEnvironment(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d5ab70: vtable-setting object init (member ctors, 4-iteration sub-object teardown loop, final vtable store); returns final vtable.
#include "types/GASEnvironment.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASPagedStack_GASValue_32_dtor(void* a);  // 140d5a890
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASEnvironment_dtor_5a9b0(void* a);  // 140d5a9b0
extern "C" void GArrayDataBase_GPtr_GAllocatorLH_GArrayDefaultPolicy_dtor_5a940(void* a);  // 140d5a940
extern "C" void GASPagedStack_GPtr_GASFunctionObject_32_dtor(void* a);  // 140d5a7a0
extern "C" char DAT_141a2b968[];
extern "C" char DAT_141a2b958[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d5ab70(GASEnvironment* self) {
    *(void**)self = DAT_141a2b968;
    GArrayDataBase_GPtr_GAllocatorLH_GArrayDefaultPolicy_dtor_5a940(&self->LocalFrames);
    GASValue_dtor((char*)&self->ThrowingValue_T);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*(int64_t*)&self->TryBlocks));
    GASPagedStack_GPtr_GASFunctionObject_32_dtor(&self->CallStack);
    char* localRegister = (char*)&self->LocalRegister;
    GASEnvironment_dtor_5a9b0(localRegister);
    long long remaining = 4;
    do {
        localRegister -= 0x20;
        GASValue_dtor(localRegister);
        --remaining;
    } while (remaining);
    GASPagedStack_GASValue_32_dtor(&self->Stack);
    *(void**)self = GFxLogBase_GASEnvironment_vftable;
    return GFxLogBase_GASEnvironment_vftable;
}
