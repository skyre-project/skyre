// name: PlayerInputEvent_RemoveReference  // src: GUESS (confidence: low) (takes its argument out of the set of GetStaticManagerInstance)
// sub_1407ad3d0: returns sub_1407b4850(sub_1407b4740(a1), a1)
#include "types/BSTEventSource.h"
extern "C" long long SpellAttack_QEventSource(long long a1);  // 1407b4740
extern "C" long long sub_1407b4850(BSTEventSource* self, long long target);

extern "C" long long sub_1407ad3d0(long long obj /* src: GUESS (low) */) {
    BSTEventSource* derived = (BSTEventSource*)SpellAttack_QEventSource(obj);  // src: GUESS (low) [retyped derived -> BSTEventSource: GUESS (confidence: low), read off the code]
    return sub_1407b4850(derived, obj);
}
