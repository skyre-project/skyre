// name: hkbModifierGenerator::~hkbModifierGenerator  // src: EXE (RTTI: slot 0 of hkbModifierGenerator's vtable, the deleting destructor)
// sub_140ae4500: flag-driven teardown of object at a1 (clears owned ptrs, base teardown, free or TLS-manager dispatch).
#include "types/hkMemoryAllocator.h"
#include "types/hkbModifierGenerator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

struct RefObj;
struct Obj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbModifierGenerator* sub_140ae4500(hkbModifierGenerator* self, unsigned int flags) {
    hkbGenerator* generator = self->generator;
    if (generator)
        hkReferencedObject_RemoveReference((RefObj*)generator);
    self->generator = 0;
    hkbModifier* modifier = self->modifier;
    if (modifier)
        hkReferencedObject_RemoveReference((RefObj*)modifier);
    self->modifier = 0;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x58);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeAndFlags == 0xFFFF)
        allocSize = 0x58;
    else
        allocSize = memSizeAndFlags;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
