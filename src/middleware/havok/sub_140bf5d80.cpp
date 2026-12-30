// name: hkaDefaultAnimationControl::hkaDefaultAnimationControl_140bf5d80  // src: EXE (constructor, RTTI: sets the vtable of hkaDefaultAnimationControl)
// hkaDefaultAnimationControl copy-ctor: base init, vtable set, field copy from a2, then sub_140bf6340 finish.
#include "types/hkaDefaultAnimationControl.h"
#include <windows.h>
#include <intrin.h>
#include "types/hkaAnimationControl.h"
#include "global_names.h"

namespace {
// Struct_140bf5d80_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf5d80_a2 {
    unsigned char _pad_0[0x38];
    void* binding;  // 38  src: GUESS (low) (field of hkaDefaultAnimationControl)
    unsigned char _pad_40[0x18];
    unsigned int masterWeight;                 // 58  src: GUESS (medium)
    unsigned int playbackSpeed;                 // 5C  src: GUESS (medium)
    unsigned int overflowCount;                 // 60  src: GUESS (medium)
    unsigned int underflowCount;                 // 64  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    unsigned char easeInCurve[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkaDefaultAnimationControl)
    unsigned char easeOutCurve[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkaDefaultAnimationControl)
    unsigned int easeInvDuration;                 // 90  src: GUESS (medium)
    unsigned int easeT;                 // 94  src: GUESS (medium)
    unsigned int easeStatus;                 // 98  src: GUESS (medium)
    unsigned int cropStartAmountLocalTime;                 // 9C  src: GUESS (medium)
    unsigned int cropEndAmountLocalTime;                 // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_140bf5d80_a2) == 0xA8, "Struct_140bf5d80_a2 layout");
}

extern "C" hkaAnimationControl* hkaAnimationControl_ctor(char* self, char* owner);  // 140bfd240
extern "C" void* sub_140bf6320(char* src);
extern "C" void hkaDefaultAnimationControl_setSkeletonMapper(char* self, void* arg);  // 140bf6340
extern "C" char DAT_141a09e38[];

extern "C" char* sub_140bf5d80(hkaDefaultAnimationControl* self, Struct_140bf5d80_a2* other) {
    hkaAnimationControl_ctor((char*)self, (char*)other->binding);
    (*(void**)self) = hkaDefaultAnimationControl_vftable;
    *(unsigned long long*)&self->defaultListeners.data = 0;
    *(unsigned int*)&self->defaultListeners.size = 0;
    *(unsigned int*)&self->defaultListeners.capacityAndFlags = 0x80000000;
    *(unsigned int*)&self->masterWeight = other->masterWeight;
    *(unsigned int*)&self->playbackSpeed = other->playbackSpeed;
    self->overflowCount = other->overflowCount;
    self->underflowCount = other->underflowCount;
    (*(__m128*)(unsigned char*)&self->easeInCurve) = *(__m128*)&other->easeInCurve;
    (*(__m128*)(unsigned char*)&self->easeOutCurve) = *(__m128*)&other->easeOutCurve;
    *(unsigned int*)&self->easeInvDuration = other->easeInvDuration;
    *(unsigned int*)&self->easeT = other->easeT;
    *(unsigned int*)&self->easeStatus = other->easeStatus;
    *(unsigned int*)&self->cropStartAmountLocalTime = other->cropStartAmountLocalTime;
    *(unsigned int*)&self->cropEndAmountLocalTime = other->cropEndAmountLocalTime;
    void* mapper = sub_140bf6320((char*)other);
    hkaDefaultAnimationControl_setSkeletonMapper((char*)self, mapper);
    return (char*)self;
}
