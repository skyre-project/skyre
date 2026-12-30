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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ae79f0(Obj* self) {
    hkbClipGenerator* a = (hkbClipGenerator*)self;
    *(void**)a = hkbClipGenerator_vftable;
    void* mirrorRef = a->mirroredAnimation;
    if (mirrorRef)
        hkReferencedObject_RemoveReference((RefObj*)mirrorRef);
    unsigned int echoCapacity = a->echos.capacityAndFlags;
    a->echos.size = 0;
    if ((int)echoCapacity >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a->echos.data, (echoCapacity & 0x3fffffffu) << 4);
    a->echos.data = 0;
    a->echos.capacityAndFlags = 0x80000000u;
    hkbClipTriggerArray* originalRef = a->originalTriggers;
    if (originalRef)
        hkReferencedObject_RemoveReference((RefObj*)originalRef);
    a->originalTriggers = 0;
    hkaDefaultAnimationControl* controlRef = a->animationControl;
    if (controlRef)
        hkReferencedObject_RemoveReference((RefObj*)controlRef);
    a->animationControl = 0;
    unsigned int animCapacity = a->animDatas.capacityAndFlags;
    a->animDatas.size = 0;
    if ((int)animCapacity >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a->animDatas.data, 0xE0u * (animCapacity & 0x3fffffffu));
    a->animDatas.data = 0;
    a->animDatas.capacityAndFlags = 0x80000000u;
    hkbClipTriggerArray* triggersRef = a->triggers;
    if (triggersRef)
        hkReferencedObject_RemoveReference((RefObj*)triggersRef);
    a->triggers = 0;
    hkStringPtr_dtor(&a->animationName);
    hkStringPtr_dtor(&a->name);
    hkbNode_dtor_d1a70(self);
}
