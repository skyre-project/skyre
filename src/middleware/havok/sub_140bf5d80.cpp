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
    void* unk38;  // 38
    unsigned char _pad_40[0x18];
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned char _pad_68[0x8];
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned int unkA0;                 // A0
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_140bf5d80_a2) == 0xA8, "Struct_140bf5d80_a2 layout");
}

extern "C" hkaAnimationControl* hkaAnimationControl_ctor(char* self, char* owner);  // 140bfd240
extern "C" void* sub_140bf6320(char* src);
extern "C" void hkaDefaultAnimationControl_setSkeletonMapper(char* self, void* arg);  // 140bf6340
extern "C" char DAT_141a09e38[];

extern "C" char* sub_140bf5d80(hkaDefaultAnimationControl* self, Struct_140bf5d80_a2* other) {
    hkaAnimationControl_ctor((char*)self, (char*)other->unk38);
    (*(void**)self) = hkaDefaultAnimationControl_vftable;
    *(unsigned long long*)&self->defaultListeners.data = 0;
    *(unsigned int*)&self->defaultListeners.size = 0;
    *(unsigned int*)&self->defaultListeners.capacityAndFlags = 0x80000000;
    *(unsigned int*)&self->masterWeight = other->unk58;
    *(unsigned int*)&self->playbackSpeed = other->unk5C;
    self->overflowCount = other->unk60;
    self->underflowCount = other->unk64;
    (*(__m128*)(unsigned char*)&self->easeInCurve) = *(__m128*)&other->unk70;
    (*(__m128*)(unsigned char*)&self->easeOutCurve) = *(__m128*)&other->unk80;
    *(unsigned int*)&self->easeInvDuration = other->unk90;
    *(unsigned int*)&self->easeT = other->unk94;
    *(unsigned int*)&self->easeStatus = other->unk98;
    *(unsigned int*)&self->cropStartAmountLocalTime = other->unk9C;
    *(unsigned int*)&self->cropEndAmountLocalTime = other->unkA0;
    void* mapper = sub_140bf6320((char*)other);
    hkaDefaultAnimationControl_setSkeletonMapper((char*)self, mapper);
    return (char*)self;
}
