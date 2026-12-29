// name: hkbTimerModifier::hkbTimerModifier_140b18e80  // src: EXE (constructor, RTTI: sets the vtable of hkbTimerModifier after hkbNode and the reference count)
#include "types/hkbTimerModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1ef0[];

extern "C" hkbTimerModifier* sub_140b18e80(hkbTimerModifier* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    a1->enable = 1;
    *(void**)a1 = hkbTimerModifier_vftable;
    *(unsigned int*)&a1->alarmTimeSeconds = 0;
    a1->alarmEvent.id = 0xFFFFFFFFu;
    a1->alarmEvent.payload = 0;
    *(unsigned int*)&a1->secondsElapsed = 0;
    return a1;
}
