// name: hkbGetHandleOnBoneModifier::~hkbGetHandleOnBoneModifier  // src: EXE (RTTI: slot 0 of hkbGetHandleOnBoneModifier's vtable, the deleting destructor)
// Teardown of a 0xA8-byte object: releases members at +0x58/+0x50/+0x38, then frees/dispatches per flags.
#include "types/hkbHandle.h"
#include "types/hkbGetHandleOnBoneModifier.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
struct Obj;
struct RefObj;
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

extern "C" void* sub_140ae39c0(hkbGetHandleOnBoneModifier* self, unsigned flags) throw(...) {
    hkbGetHandleOnBoneModifier* p = self;
    hkStringPtr_dtor(&p->localFrameName);
    hkbHandle* r = p->handleOut;
    if (r)
        hkReferencedObject_RemoveReference((RefObj*)r);
    p->handleOut = 0;
    hkStringPtr_dtor(&p->name);
    hkbNode_dtor_d1a70((Obj*)self);
    havok::FinishDelete(self, flags, 0x68);
    return self;
}
