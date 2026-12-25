// name: hkpAgentRegisterUtil::_registerBvTreeAgents  // src: HAVOK_SDK (called from a matched function 0.909; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpAgentRegisterUtil::_registerBvTreeAgents(hkpCollisionDispatcher *))
// sub_140c2e630 -- init sequence bracketed by sub_140b349c0(a,false) .. (a,true).
#include "types/hkpCollisionDispatcher.h"
extern "C" void hkpCollisionDispatcher_SetCheckEnabled(void*, bool);  // 140b349c0
extern "C" void hkpBvTreeAgent_registerAgent(void*);  // 140c7bed0
extern "C" void hkpMoppAgent_registerAgent(void*);  // 140c805c0
extern "C" void hkpBvTreeStreamAgent_registerAgent(void*);  // 140c7ecc0
extern "C" void sub_140c80360(void*);
extern "C" void hkBvTreeAgent3_registerAgent3(void*);  // 140c34ec0
extern "C" void sub_140c2e630(hkpCollisionDispatcher* a) {
    hkpCollisionDispatcher_SetCheckEnabled(a, false);
    hkpBvTreeAgent_registerAgent(a);
    hkpMoppAgent_registerAgent(a);
    hkpBvTreeStreamAgent_registerAgent(a);
    sub_140c80360(a);
    hkBvTreeAgent3_registerAgent3(a);
    hkpCollisionDispatcher_SetCheckEnabled(a, true);
}
