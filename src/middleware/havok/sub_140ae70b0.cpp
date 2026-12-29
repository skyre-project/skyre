// name: hkbBehaviorReferenceGenerator::~hkbBehaviorReferenceGenerator  // src: LE_MAP (??1hkbBehaviorReferenceGenerator@@UAE@XZ, matched by the vtables it references: hkbBehaviorReferenceGenerator)
// sub_140ae70b0: hkbBehaviorReferenceGenerator dtor -- reset vptr, release members at +0x50/+0x48/+0x38, tail-call base dtor
#include "types/hkbBehaviorReferenceGenerator.h"
#include "global_names.h"
struct RefObj;
struct Obj;
extern "C" char DAT_1419ddfc0[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

extern "C" void sub_140ae70b0(hkbBehaviorReferenceGenerator* self) {
    hkbBehaviorReferenceGenerator* p = self;
    *(char**)p = hkbBehaviorReferenceGenerator_vftable;
    void* v5 = p->behavior;
    if (v5 && (void*)p->userData == 0)
        hkReferencedObject_RemoveReference((RefObj*)v5);
    hkStringPtr_dtor(&p->behaviorName);
    hkStringPtr_dtor(&p->name);
    hkbNode_dtor_d1a70((Obj*)self);
}
