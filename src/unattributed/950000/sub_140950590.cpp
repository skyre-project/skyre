// name: LocksPicked::GetLockedObjectStatus  // src: GUESS (confidence: low) (thunk; calls LocksPicked::func for an object, passes it plus an out-flag to a helper)
#include <windows.h>

// Opaque_140950590_lockedObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140950590_lockedObj;
// sub_140950ba0 = LocksPicked::func (known name, comment only)
extern "C" void* LocksPicked_func();  // 140950ba0
extern "C" long long BSTEventSource_SendEvent_50960(void* lockedObj /* src: GUESS (low) */, void* outBuf /* src: GUESS (low) */);  // 140950960
// sub_140950590: thunk, sub_140950ba0() then sub_140950960(result, &local)
extern "C" long long sub_140950590() {
    char outFlag;  // src: GUESS (low) out-parameter for the callee
    Opaque_140950590_lockedObj* lockedObj = (Opaque_140950590_lockedObj*)LocksPicked_func();  // src: GUESS (medium) result of LocksPicked::func
    return BSTEventSource_SendEvent_50960(lockedObj, &outFlag);
}
