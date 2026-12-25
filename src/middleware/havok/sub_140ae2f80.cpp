// name: hkbEvaluateHandleModifier::~hkbEvaluateHandleModifier  // src: EXE (RTTI: slot 0 of hkbEvaluateHandleModifier's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style teardown: release held ref, base cleanup, conditional free via TLS allocator.
#include "types/hkbHandle.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbEvaluateHandleModifier.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
struct RefObj;
struct Obj;
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete(...);  // 141177a80

extern "C" void* sub_140ae2f80(hkbEvaluateHandleModifier* a1, char a2, hkReferencedObject* a3, hkpSimulationIsland* a4) {
    hkbEvaluateHandleModifier* self = a1;
    *(void**)&self->oldHandle = hkBaseObject_vftable;
    hkbHandle* v = self->handle;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    self->handle = 0;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        crt_global_delete(a1, 0xF0u);
        return a1;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v8;
    if (w == 0xFFFF)
        v8 = 0xF0;
    else
        v8 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v8);
    return a1;
}
