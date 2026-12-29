// name: hkpAgentRegisterUtil::registerAllAgents  // src: LE_MAP (matched by reading the code, confidence: high: registers every agent family with one collision dispatcher during world setup; LE map)
#include "types/hkpCollisionDispatcher.h"
#include "global_names.h"  // global names
extern "C" void sub_140b3c790(hkpCollisionDispatcher*);
extern "C" void hkpAgentRegisterUtil_RegisterAllAgents(hkpCollisionDispatcher*);  // 140c7a440
extern "C" void hkpMultiSphereAgent_registerAgent(hkpCollisionDispatcher*);  // 140c8e840
extern "C" void hkpAgentRegisterUtil_registerBvTreeAgents(hkpCollisionDispatcher*);  // 140c2e630
extern "C" void hkpCollisionDispatcher_SetCheckEnabled(hkpCollisionDispatcher*, unsigned char);  // 140b349c0
extern "C" void hkpShapeCollectionAgent_registerAgent(void*);  // 140c8d540
extern "C" void hkpAgentRegisterUtil_registerListAgents(hkpCollisionDispatcher*);  // 140c2e720
extern "C" void hkpTransformAgent_registerAgent(hkpCollisionDispatcher*);  // 140c89ce0
extern "C" void hkpPhantomAgent_registerAgent(hkpCollisionDispatcher*);  // 140c80ec0
extern "C" void hkpAgentRegisterUtil_registerAllAgents(hkpCollisionDispatcher*);  // 140c2e680
extern "C" void (*DAT_143262a58)(void*);
extern "C" void (*DAT_143262a60)(void*);
extern "C" void sub_140c2e590(hkpCollisionDispatcher* self /* src: GUESS (medium) */) {
    // Setup order matters: subsystems are initialised in this sequence.
    sub_140b3c790(self);
    hkpAgentRegisterUtil_RegisterAllAgents(self);  // hkpAgentRegisterUtil::RegisterAllAgents
    hkpMultiSphereAgent_registerAgent(self);  // registerCallbacks
    hkpAgentRegisterUtil_registerBvTreeAgents(self);
    hkpCollisionDispatcher_SetCheckEnabled(self, false);
    hkpShapeCollectionAgent_registerAgent(self);
    hkpCollisionDispatcher_SetCheckEnabled(self, true);
    hkpAgentRegisterUtil_registerListAgents(self);
    hkpTransformAgent_registerAgent(self);
    hkpPhantomAgent_registerAgent(self);
    hkpAgentRegisterUtil_registerAllAgents(self);
    if (g_bhkWorld_InitWorldSubsystems_ptr != 0) g_bhkWorld_InitWorldSubsystems_ptr(self);
    if (g_bhkWorld_InitWorldSubsystems_ptr_2 != 0) g_bhkWorld_InitWorldSubsystems_ptr_2(self);
}
