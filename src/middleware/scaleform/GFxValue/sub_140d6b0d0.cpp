// name: GASArrayObject::~GASArrayObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900, 1 matched callees agree; declared GASArrayObject::~GASArrayObject(void))
// sub_140d6b0d0: vtable reset, refcount release at +0x88, two global vfunc calls, tail to sub_140d116d0
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2c670.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a2c670[];
extern "C" char DAT_141a2c6b8[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GASArrayObject_Resize(char* self, int flag);  // 140d6d6a0
extern "C" void GASObject_dtor(char* self);  // 140d116d0

extern "C" void sub_140d6b0d0(GVClass_141a2c670* self) {
    *(char**)self = GASArrayObject_vftable;
    self->unk20 = GASArrayObject_vftable_GASObjectInterface;
    GASArrayObject_Resize((char*)self, 0);
    volatile long* rc = (volatile long*)(((uintptr_t)self->unk88 & ~(uintptr_t)3) + 8);
    if (_InterlockedExchangeAdd(rc, -1) == 1) {
        GMemoryHeap* g = GMemory_pGlobalHeap;
        g->vtbl->Free(g, (char*)rc - 8);
    }
    GMemoryHeap* g2 = GMemory_pGlobalHeap;
    g2->vtbl->Free(g2, self->elements);
    GASObject_dtor((char*)self);
}
