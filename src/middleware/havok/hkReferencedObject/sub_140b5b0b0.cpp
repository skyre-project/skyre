// name: hkpWorld::stepDeltaTime  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared hkpStepResult hkpWorld::stepDeltaTime(float))
// sub_140b5b0b0: calls setup/teardown helpers around a vtable query and optional dispatch through DAT_143265218; returns vtable result.
#include "types/hkpSimulation.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names
extern "C" void hkpWorld_lock(hkpWorld* a);  // 140b58b50
extern "C" void hkpWorldMemoryUtil_watchHeapMemory(char* a);  // 140b7c220
extern "C" void sub_140b5c310(char* a);
extern "C" void sub_140b5c330(char* a);
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80
extern "C" void* DAT_143265218;

extern "C" unsigned sub_140b5b0b0(hkpWorld* self, float f) {
    unsigned v;
    hkpWorld_lock(self);
    hkpWorldMemoryUtil_watchHeapMemory((char*)self);
    hkpSimulation* o = self->simulation;
    v = o->stepDeltaTime(f);
    if (self->kdTreeManager) {
        if (*((char*)&self->autoUpdateTree))
            ((void (*)(char*, unsigned, void*))sub_140b5c330)((char*)self, 0, 0);
        else
            sub_140b5c310((char*)self);
    }
    if (*((char*)&self->useHybridBroadphase) && hkpWorld_s_updateHybridBroadPhase)
        ((void (*)(void*, float))hkpWorld_s_updateHybridBroadPhase)(self->broadPhase, f);
    hkpWorld_unlock((char*)self);
    return v;
}
