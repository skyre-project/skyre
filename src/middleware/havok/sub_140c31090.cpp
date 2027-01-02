// name: hkListAgent3::initAgentFunc  // src: GUESS (confidence: medium) (stores hkListAgent3's create, process and midphase functions)
// sub_140c31090: fills an hkpCollisionDispatcher::AgentFuncs record (0x71 bytes) for 140c310900:
// create/getPenetrations/getClosestPoints/linearCast + their bodyA/B-swapped variants, the shared
// update function at +8, null multi-thread slots +0x10..+0x28/+0x50, isPredictive = 1.
#include <stdint.h>
#include "types/hkpCollisionDispatcher__Agent3Funcs.h"

extern "C" void hkListAgent3_create();  // 140c30a10
extern "C" void hkListAgent3_process();  // 140c30e60
extern "C" void hkListAgent3_process_midphase();  // 140c30a50
extern "C" void hkListAgent3_process_postMidphase();  // 140c30ce0
extern "C" void hkListAgent3_updateFilter();  // 140c31120
extern "C" void hkListAgent3_calcStatistics();  // 140c311a0
extern "C" void sub_140c31200();
extern "C" void hkpAgent_WarpTime_31220();  // 140c31220
extern "C" void sub_140c31000();

extern "C" void* sub_140c31090(hkpCollisionDispatcher__Agent3Funcs* funcTable /* src: GUESS (medium) */) {
    funcTable->createFunc = (void*)hkListAgent3_create;
    funcTable->processFunc = (void*)hkListAgent3_process;
    funcTable->processMidphaseFunc = (void*)hkListAgent3_process_midphase;
    funcTable->processPostMidphaseFunc = (void*)hkListAgent3_process_postMidphase;
    funcTable->updateFilterFunc = (void*)hkListAgent3_updateFilter;
    funcTable->calcStatisticsFunc = (void*)hkListAgent3_calcStatistics;
    funcTable->invalidateTimFunc = (void*)sub_140c31200;
    funcTable->warpTimeFunc = (void*)hkpAgent_WarpTime_31220;
    funcTable->destroyFunc = (void*)sub_140c31000;
    funcTable->sepNormalFunc = 0;
    funcTable->cleanupFunc = 0;
    funcTable->removePointFunc = 0;
    funcTable->commitPotentialFunc = 0;
    funcTable->createZombieFunc = 0;
    funcTable->isPredictive = 1;
    return (void*)sub_140c31000;
}
