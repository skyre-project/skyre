// name: hkbTimerModifier::hkbTimerModifier_140b18e80  // src: EXE (constructor, RTTI: sets the vtable of hkbTimerModifier after hkbNode and the reference count)
#include "types/hkbTimerModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1ef0[];

extern "C" hkbTimerModifier* sub_140b18e80(hkbTimerModifier* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    *(void**)self = hkbTimerModifier_vftable;
    *(unsigned int*)&self->alarmTimeSeconds = 0;
    self->alarmEvent.id = 0xFFFFFFFFu;
    self->alarmEvent.payload = 0;
    *(unsigned int*)&self->secondsElapsed = 0;
    return self;
}
