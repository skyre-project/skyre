// name: GFxLoadStates::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the name fits: releases the members, frees by the flag; the load queue entries call it on their load states)
// sub_140d40be0: teardown of object at a1 (sub-object dtors, refcount releases, conditional free); returns a1
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "engine_views.h"
#include "types/GFxLoadQueueEntry.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GFxLoadQueueEntry* sub_140d40be0(GFxLoadQueueEntry* self, unsigned flags) {
    char* unkC0 = (char*)self->CSSHolder_Loader;
    if (unkC0)
        RefCountImpl_Release(unkC0);
    GASValue_dtor((char*)&self->CSSHolder);
    char* unk98 = (char*)self->XMLHolder_Loader;
    if (unk98)
        RefCountImpl_Release(unk98);
    GASValue_dtor((char*)&self->XMLHolder);
    GASValue_dtor((char*)&self->LoadVarsHolder);
    GASValue_dtor((char*)&self->MovieClipLoaderHolder);
    char* unk20 = (char*)self->pCharacter;
    if (unk20) {
        if ((int)--*(int*)unk20 <= 0) {
            GFxCharacterHandle_dtor(unk20);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk20);
        }
    }
    if (_InterlockedExchangeAdd((volatile long*)&((unsigned char*)&((CountedObject*)(self->URL & ~(uintptr_t)3))->refCount)[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->URL & ~(uintptr_t)3));
    gfx::FinishDelete(self, flags, 0xd0);
    return self;
}
