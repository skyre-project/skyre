// name: LocksPicked::Initialize  // src: GUESS (confidence: low) (calls LocksPicked::func, passes its result and self onward; called from InitGlobalSubsystems)
// sub_14094cdc0: v = sub_140950ba0(a1); return sub_140950c90(v, a1);
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
struct MiscStatIncrementer;
extern "C" long long* LocksPicked_func(MiscStatIncrementer* self);  // 140950ba0
extern "C" void* sub_140950c90(BSTEventSource* a, void* b);

extern "C" void* sub_14094cdc0(MiscStatIncrementer* self /* src: GUESS (low) */) {
    BSTEventSource* picked = (BSTEventSource*)LocksPicked_func(self);  // src: GUESS (medium) result of LocksPicked::func
    return sub_140950c90(picked, self);
}
