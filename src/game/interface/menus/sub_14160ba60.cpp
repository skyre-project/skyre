// name: MenuState_TryBeginTransition  // src: GUESS (confidence: low) (returns early unless state[0] is idle, stores new value, sets state to 2, then calls a helper with s)
#include <windows.h>

extern "C" void sub_14160b6e0(int* p, int v);  // known name: MenuEntry::SetValue

extern "C" char sub_14160ba60(int* state /* src: GUESS (low) */, int newValue /* src: GUESS (low) */) {
    // Only an idle state (0) may start a transition.
    if (state[0] != 0)
        return 0;
    state[9] = newValue;
    int savedValue = state[0x14];  // src: GUESS (low)
    state[0] = 2;
    sub_14160b6e0(state, savedValue);
    return 1;
}
