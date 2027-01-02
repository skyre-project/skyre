// name: hkaDefaultAnimationControl::hkaDefaultAnimationControl_140bf5d80  // src: EXE (constructor, RTTI: sets the vtable of hkaDefaultAnimationControl)
// hkaDefaultAnimationControl copy-ctor: base init, vtable set, field copy from a2, then sub_140bf6340 finish.
#include "types/hkaDefaultAnimationControl.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkaAnimationControl.h"
#include "global_names.h"

extern "C" hkaAnimationControl* hkaAnimationControl_ctor(char* self, char* owner);  // 140bfd240
extern "C" void* sub_140bf6320(char* src);
extern "C" void hkaDefaultAnimationControl_setSkeletonMapper(char* self, void* arg);  // 140bf6340
extern "C" char DAT_141a09e38[];

extern "C" char* sub_140bf5d80(hkaDefaultAnimationControl* self, hkaDefaultAnimationControl* other) {
    hkaAnimationControl_ctor((char*)self, (char*)other->binding);
    (*(void**)self) = hkaDefaultAnimationControl_vftable;
    *(unsigned long long*)&self->defaultListeners.data = 0;
    *(unsigned int*)&self->defaultListeners.size = 0;
    *(unsigned int*)&self->defaultListeners.capacityAndFlags = 0x80000000;
    *(unsigned int*)&self->masterWeight = (*(unsigned int*)&other->masterWeight);
    *(unsigned int*)&self->playbackSpeed = (*(unsigned int*)&other->playbackSpeed);
    self->overflowCount = other->overflowCount;
    self->underflowCount = other->underflowCount;
    (*(__m128*)(unsigned char*)&self->easeInCurve) = *(__m128*)&other->easeInCurve;
    (*(__m128*)(unsigned char*)&self->easeOutCurve) = *(__m128*)&other->easeOutCurve;
    *(unsigned int*)&self->easeInvDuration = (*(unsigned int*)&other->easeInvDuration);
    *(unsigned int*)&self->easeT = (*(unsigned int*)&other->easeT);
    *(unsigned int*)&self->easeStatus = other->easeStatus;
    *(unsigned int*)&self->cropStartAmountLocalTime = (*(unsigned int*)&other->cropStartAmountLocalTime);
    *(unsigned int*)&self->cropEndAmountLocalTime = (*(unsigned int*)&other->cropEndAmountLocalTime);
    void* mapper = sub_140bf6320((char*)other);
    hkaDefaultAnimationControl_setSkeletonMapper((char*)self, mapper);
    return (char*)self;
}
