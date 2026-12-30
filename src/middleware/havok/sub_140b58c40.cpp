// name: hkpWorld::setMultithreadedAccessChecking  // src: HAVOK_SDK (similar code, object vote 0.972; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::setMultithreadedAccessChecking(hkpWorld::MtAccessChecking))
// sub_140b58c40: if (flag) sub_140aa9690(this+0x114) then tail-call sub_140aa9690(this->[0x88]+0x18); else same with sub_140aa96a0.
#include "types/hkpBroadPhase.h"
#include "types/hkpWorld.h"

extern "C" unsigned int hkMultiThreadCheck_disableChecks(char* a);  // 140aa9690
extern "C" unsigned int hkMultiThreadCheck_enableChecks(char* a);  // 140aa96a0

extern "C" unsigned int sub_140b58c40(hkpWorld* self, int enable /* src: GUESS (high) */) {
    char* p = (char*)&self->multiThreadCheck;
    if (enable) {
        hkMultiThreadCheck_disableChecks(p);
        return hkMultiThreadCheck_disableChecks((char*)&self->broadPhase->multiThreadCheck.threadId);
    } else {
        hkMultiThreadCheck_enableChecks(p);
        return hkMultiThreadCheck_enableChecks((char*)&self->broadPhase->multiThreadCheck.threadId);
    }
}
