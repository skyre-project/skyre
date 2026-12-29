// name: hkbClipGenerator::Deactivate  // src: COMMONLIB (vtable slot 0x7: void Deactivate(const hkbContext& a_context) override)
// Resets the object's ref-counted member slots and the vtable-dispatched notify when the owner at +0x30 is set.
#include "types/hkbClipTriggerArray.h"
#include "types/hkaDefaultAnimationControlMapperData.h"
#include "types/hkbClipGenerator.h"
#include "global_names.h"  // global names
struct RefObj;
struct ArrData;
extern "C" void hkbClipGenerator_deactivateInternal(char* a);  // 140aeb5b0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkaAnimationControl_setAnimationBinding(char* self, char* binding);  // 140bfd590
extern "C" char DAT_1420bce08[];
extern "C" char* DAT_14325bb90;

extern "C" void sub_140ae85b0(hkbClipGenerator* self, __int64 context /* name src: FO4_PDB */) {
    hkbClipGenerator_deactivateInternal((char*)self);
    int v = self->echos.capacityAndFlags & 0x3fffffff;
    if (v < 0) {
        v += v;
        int cnt = 0;
        if (v > 0) cnt = v;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->echos, cnt, 0x10);
    }
    self->echos.size = 0;
    hkaDefaultAnimationControlMapperData* c = self->mapperData;
    if (c)
        hkReferencedObject_RemoveReference((RefObj*)c);
    bool z = (short)self->animationBindingIndex == -1;
    self->mapperData = nullptr;
    if (!z) {
        char* p = (char*)self->originalTriggers;
        if (p)
            hkReferencedObject_AddReference(p);
        hkbClipTriggerArray* q = self->triggers;
        if (q)
            hkReferencedObject_RemoveReference((RefObj*)q);
        self->triggers = self->originalTriggers;
        hkbClipTriggerArray* r = self->originalTriggers;
        if (r)
            hkReferencedObject_RemoveReference((RefObj*)r);
        self->originalTriggers = nullptr;
    }
    char* s = (char*)self->mirroredAnimation;
    if (s)
        hkReferencedObject_RemoveReference((RefObj*)s);
    self->mirroredAnimation = 0;
    char* t = (char*)self->animationControl;
    self->binding = nullptr;
    if (t)
        hkaAnimationControl_setAnimationBinding(t, 0);
    if (self->userData) {
        if (IAnimationClipLoaderSingleton_pInstance) {
            char* obj = IAnimationClipLoaderSingleton_pInstance;
            (*(void (**)(char*, __int64, char*, int))(*(char**)obj + 0x18))(obj, context, (char*)self, 0);
        }
    }
}
