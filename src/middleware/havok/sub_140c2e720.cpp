// name: hkpAgentRegisterUtil::_registerListAgents  // src: HAVOK_SDK (called from a matched function 0.870, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpAgentRegisterUtil::_registerListAgents(hkpCollisionDispatcher *))
// sub_140c2e720 -- init sequence; finishes by tail-calling an optional global hook with the object.
#include "types/hkpCollisionDispatcher.h"
extern "C" void hkpListAgent_registerAgent(void*);  // 140c8b020
extern "C" void hkpCollisionDispatcher_SetCheckEnabled(void*, bool);  // 140b349c0
extern "C" void hkpCollectionAgent3_registerAgent3(void*);  // 140c34810
extern "C" void hkpCollectionCollectionAgent3_registerAgent3(void*);  // 140c33650
extern "C" void hkpConvexListAgent_registerAgent(void*);  // 140c8bbd0
extern "C" void hkConvexListAgent3_registerAgent3(void*);  // 140c31850
extern "C" void (*DAT_143262a50)(void*);
extern "C" void sub_140c2e720(hkpCollisionDispatcher* a) {
    hkpListAgent_registerAgent(a);
    hkpCollisionDispatcher_SetCheckEnabled(a, false);
    hkpCollectionAgent3_registerAgent3(a);
    hkpCollectionCollectionAgent3_registerAgent3(a);
    hkpCollisionDispatcher_SetCheckEnabled(a, true);
    hkpConvexListAgent_registerAgent(a);
    hkConvexListAgent3_registerAgent3(a);
    if (DAT_143262a50) DAT_143262a50(a);
}
