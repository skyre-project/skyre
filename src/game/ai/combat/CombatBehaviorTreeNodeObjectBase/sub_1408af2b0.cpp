// name: CombatBehaviorTreeNodeObjectBase::ReleaseRefs  // src: GUESS (confidence: medium) (releases two refcounted slots with InterlockedExchangeAdd, then decrements a global counter; looks l)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int DAT_143255344;

namespace {
struct RcObj {
    void** vt;
    volatile long rc;
};

}  // namespace
extern "C" void sub_1408af2b0(RcObj** slots /* src: GUESS (medium) */) {
    try {
        // slots[1] is released first, then slots[0], then the global count drops
        RcObj* second = slots[1];  // src: GUESS (medium)
        if (second) {
            if (_InterlockedExchangeAdd(&second->rc, -1) == 1)
                ((NiRefObject*)second)->DeleteThis();
        }
        RcObj* first = slots[0];  // src: GUESS (medium)
        if (first && _InterlockedExchangeAdd(&first->rc, -1) == 1)
            ((NiRefObject*)first)->DeleteThis();
        --unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorLand_uiActiveCount;
    } catch (...) {
        throw;
    }
}
