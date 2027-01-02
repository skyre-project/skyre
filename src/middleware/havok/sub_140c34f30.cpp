// name: hkBvTreeAgent3::initAgentFunc  // src: GUESS (confidence: medium) (stores hkBvTreeAgent3's process and midphase functions and hkListAgent3's create)
// sub_140c34f30: fills an hkpCollisionDispatcher::AgentFuncs record (0x71 bytes) for 140c34f300:
// create/getPenetrations/getClosestPoints/linearCast + their bodyA/B-swapped variants, the shared
// update function at +8, null multi-thread slots +0x10..+0x28/+0x50, isPredictive = 1.
#include <stdint.h>
#include "types/hkpCollisionDispatcher__Agent3Funcs.h"

extern "C" void hkListAgent3_create();  // 140c30a10
extern "C" void hkBvTreeAgent3_process();  // 140c34cc0
extern "C" void hkBvTreeAgent3_process_midphase();  // 140c348c0
extern "C" void hkBvTreeAgent3_process_postMidphase();  // 140c34b80
extern "C" void hkBvTreeAgent3_updateFilter();  // 140c34fc0
extern "C" void hkBvTreeAgent3_calcStatistics();  // 140c35040
extern "C" void sub_140c350a0();
extern "C" void hkpAgent_WarpTime_350c0();  // 140c350c0
extern "C" void sub_140c31000();

extern "C" void* sub_140c34f30(hkpCollisionDispatcher__Agent3Funcs* funcTable /* src: GUESS (high) */) {
    funcTable->createFunc = (void*)hkListAgent3_create;
    funcTable->processFunc = (void*)hkBvTreeAgent3_process;
    funcTable->processMidphaseFunc = (void*)hkBvTreeAgent3_process_midphase;
    funcTable->processPostMidphaseFunc = (void*)hkBvTreeAgent3_process_postMidphase;
    funcTable->updateFilterFunc = (void*)hkBvTreeAgent3_updateFilter;
    funcTable->calcStatisticsFunc = (void*)hkBvTreeAgent3_calcStatistics;
    funcTable->invalidateTimFunc = (void*)sub_140c350a0;
    funcTable->warpTimeFunc = (void*)hkpAgent_WarpTime_350c0;
    funcTable->destroyFunc = (void*)sub_140c31000;
    funcTable->sepNormalFunc = 0;
    funcTable->cleanupFunc = 0;
    funcTable->removePointFunc = 0;
    funcTable->commitPotentialFunc = 0;
    funcTable->createZombieFunc = 0;
    funcTable->isPredictive = 1;
    return (void*)sub_140c31000;
}
