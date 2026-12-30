// name: hkbDelayedModifier::~hkbDelayedModifier  // src: EXE (RTTI: slot 0 of hkbDelayedModifier's vtable, the deleting destructor)
// sub_140ae2be0: flag-driven object teardown; releases +0x50, base cleanup, then frees via TLS manager or inline helper.
#include "types/hkMemoryRouter.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbDelayedModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct RefObj;
struct Obj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbDelayedModifier* sub_140ae2be0(hkbDelayedModifier* self, unsigned char deleteFlags /* src: GUESS (high) */, hkReferencedObject* referencedObject, hkpSimulationIsland* simulationIsland) {
    unsigned char flags = deleteFlags;
    hkbModifier* modifier = self->modifier;
    if (modifier)
        hkReferencedObject_RemoveReference((RefObj*)modifier);
    self->modifier = 0;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x68);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeAndFlags == 0xFFFF)
        allocSize = 0x68;
    else
        allocSize = memSizeAndFlags;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
