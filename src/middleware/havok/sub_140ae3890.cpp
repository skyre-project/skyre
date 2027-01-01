// name: hkbGeneratorTransitionEffect::~hkbGeneratorTransitionEffect  // src: EXE (RTTI: slot 0 of hkbGeneratorTransitionEffect's vtable, the deleting destructor)
// sub_140ae3890: object release/teardown with flag-driven free or TLS-dispatched virtual call
#include "types/hkbGenerator.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbGeneratorTransitionEffect.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

struct Obj;
struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae3890(hkbGeneratorTransitionEffect* self /* src: GUESS (high) */, unsigned deleteFlags) throw(...) {
    hkbGeneratorTransitionEffect* p = self;
    hkbGenerator* generator = p->transitionGenerator;
    if (generator)
        hkReferencedObject_RemoveReference((RefObj*)generator);
    p->transitionGenerator = 0;
    hkStringPtr_dtor(&p->name);
    hkbNode_dtor_d1a70((Obj*)self);
    havok::FinishDelete(self, deleteFlags, 0x90);
    return self;
}
