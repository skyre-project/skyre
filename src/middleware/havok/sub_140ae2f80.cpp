// name: hkbEvaluateHandleModifier::~hkbEvaluateHandleModifier  // src: EXE (RTTI: slot 0 of hkbEvaluateHandleModifier's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style teardown: release held ref, base cleanup, conditional free via TLS allocator.
#include "types/hkbHandle.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbEvaluateHandleModifier.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
struct RefObj;
struct Obj;
extern "C" char DAT_141820b98[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae2f80(hkbEvaluateHandleModifier* node /* src: GUESS (high) */, unsigned deleteFlags) throw(...) {
    hkbEvaluateHandleModifier* self = node;
    *(void**)&self->oldHandle = hkBaseObject_vftable;
    hkbHandle* v = self->handle;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    self->handle = 0;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)node);
    havok::FinishDelete(node, deleteFlags, 0xf0);
    return node;
}
