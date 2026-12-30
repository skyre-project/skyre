// name: hkpBinaryAction::hkpBinaryAction  // src: LE_MAP (??0hkpBinaryAction@@QAE@PAVhkpEntity@@0K@Z, matched by the vtables it references: hkpAction,hkpBinaryAction)
// sub_140c2e2e0: hkpBinaryAction-style ctor (vtable install, +0x28 member init, conditional sub_140c2e560 call)
#include "types/hkpBinaryAction.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419ebee8[];
extern "C" char DAT_1419f9f78[];
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkpBinaryAction_referenceBodies(hkpBinaryAction* a);  // 140c2e560

extern "C" hkpBinaryAction* sub_140c2e2e0(hkpBinaryAction* self, void* bodyA /* src: GUESS (high) */, void* bodyB /* src: GUESS (high) */, void* userPtr /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkpAction_vftable_2;
    *(void**)&self->userData = userPtr;
    self->world = 0;
    self->island = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    *(void**)&self->entityA = bodyA;
    *(void**)self = hkpBinaryAction_vftable;
    *(void**)&self->entityB = bodyB;
    if (bodyB || bodyA)
        hkpBinaryAction_referenceBodies(self);
    return self;
}
