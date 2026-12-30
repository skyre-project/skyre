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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae2f80(hkbEvaluateHandleModifier* node /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */, hkReferencedObject* a3, hkpSimulationIsland* a4) {
    hkbEvaluateHandleModifier* self = node;
    *(void**)&self->oldHandle = hkBaseObject_vftable;
    hkbHandle* v = self->handle;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    self->handle = 0;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)node);
    if ((deleteFlags & 1) == 0)
        return node;
    if ((deleteFlags & 4) != 0) {
        crt_global_delete(node, 0xF0u);
        return node;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0xF0;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(node, allocSize);
    return node;
}
