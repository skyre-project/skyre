// name: LockpickingMenu::HandleLocksPicked  // src: GUESS (confidence: low) (calls LocksPicked::func, then tail-forwards its result with context to a menu handler)
// sub_14094cdf0: calls sub_140950ba0(), then tail-calls sub_140950e70(result, a1).

// Opaque_14094cdf0_lockPicked: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14094cdf0_lockPicked;
extern "C" void* LocksPicked_func();  // 140950ba0
extern "C" long long BSTEventSource_RemoveEventSink_50e70(void*, long long);  // 140950e70

extern "C" long long sub_14094cdf0(long long context /* src: GUESS (low) */) {
    // sub_140950ba0 is LocksPicked::func
    Opaque_14094cdf0_lockPicked* lockPicked = (Opaque_14094cdf0_lockPicked*)LocksPicked_func();  // src: GUESS (medium)
    return BSTEventSource_RemoveEventSink_50e70(lockPicked, context);
}
