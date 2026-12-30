// name: hkpWorld::advanceTime_AndRebuildKdTree  // src: GUESS (confidence: low) (calls the simulation's slot 8 and, when that says 0, updates the k-d tree manager; stepMultithreaded calls it)
// sub_140b5b320: gated dispatch on this->+0x10 vfunc result, +0x90/+0x98 branch, optional float callback via DAT_143265218
#include "types/hkpWorld.h"
#include "types/hkpSimulation.h"
#include "global_names.h"  // global names
extern "C" void sub_140b5c310(char* a);
extern "C" void sub_140b5c330(char* a);
extern "C" void* DAT_143265218;

extern "C" int sub_140b5b320(hkpWorld* self, char* stepInfo /* src: GUESS (medium) */, char* threadPool /* src: GUESS (high) */) {
    int result = self->simulation->finishMtStep((hkJobQueue*)stepInfo, (hkJobThreadPool*)threadPool);
    if (result)
        return result;
    if (self->kdTreeManager) {
        if (self->autoUpdateTree)
            ((void (*)(char*, char*, char*))sub_140b5c330)((char*)self, stepInfo, threadPool);
        else
            sub_140b5c310((char*)self);
    }
    if (self->useHybridBroadphase) {
        if (hkpWorld_s_updateHybridBroadPhase)
            ((void (*)(char*, float))hkpWorld_s_updateHybridBroadPhase)((char*)self->broadPhase,
                                                                        self->simulation->physicsDeltaTime);
    }
    return 0;
}
