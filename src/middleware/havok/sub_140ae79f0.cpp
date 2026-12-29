// name: hkbClipGenerator::~hkbClipGenerator_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbClipGenerator::~hkbClipGenerator; releases its counted members, frees its arrays, destroys its strings and sets the vtable back)
// hkbClipGenerator dtor: reset vtable, release refs/arrays, member dtors, tail-call base dtor
#include "types/hkbClipGenerator.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
struct Obj;
extern "C" char DAT_1419e3418[];
extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

extern "C" void sub_140ae79f0(Obj* self) {
    hkbClipGenerator* a = (hkbClipGenerator*)self;
    *(void**)a = hkbClipGenerator_vftable;
    void* v5 = a->mirroredAnimation;
    if (v5)
        hkReferencedObject_RemoveReference((RefObj*)v5);
    unsigned int v6 = a->echos.capacityAndFlags;
    a->echos.size = 0;
    if ((int)v6 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a->echos.data, (v6 & 0x3fffffffu) << 4);
    a->echos.data = 0;
    a->echos.capacityAndFlags = 0x80000000u;
    hkbClipTriggerArray* v7 = a->originalTriggers;
    if (v7)
        hkReferencedObject_RemoveReference((RefObj*)v7);
    a->originalTriggers = 0;
    hkaDefaultAnimationControl* v8 = a->animationControl;
    if (v8)
        hkReferencedObject_RemoveReference((RefObj*)v8);
    a->animationControl = 0;
    unsigned int v9 = a->animDatas.capacityAndFlags;
    a->animDatas.size = 0;
    if ((int)v9 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a->animDatas.data, 0xE0u * (v9 & 0x3fffffffu));
    a->animDatas.data = 0;
    a->animDatas.capacityAndFlags = 0x80000000u;
    hkbClipTriggerArray* v10 = a->triggers;
    if (v10)
        hkReferencedObject_RemoveReference((RefObj*)v10);
    a->triggers = 0;
    hkStringPtr_dtor(&a->animationName);
    hkStringPtr_dtor(&a->name);
    hkbNode_dtor_d1a70(self);
}
