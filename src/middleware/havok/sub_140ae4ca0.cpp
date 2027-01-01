// name: hkbProxyModifier::~hkbProxyModifier  // src: EXE (RTTI: slot 0 of hkbProxyModifier's vtable, the deleting destructor)
// sub_140ae4ca0: release a1+0xf8 and a1+0x38 state, then conditionally free or dispatch via TLS allocator vtable
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbProxyModifier.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
struct RefObj;
struct Obj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbProxyModifier* sub_140ae4ca0(hkbProxyModifier* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    void* shape = self->phantomShape;
    if (shape)
        hkReferencedObject_RemoveReference((RefObj*)shape);
    self->phantomShape = 0;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)self);
    havok::FinishDelete(self, deleteFlags, 0x120);
    return self;
}
