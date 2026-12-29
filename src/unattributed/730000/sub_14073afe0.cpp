// name: LevelIncrease::SendEvent  // src: GUESS (confidence: medium) (calls GetEventSource, then passes the event source and a packed object, value pair to a dispatcher)
// sub_14073afe0: spills (a1,a2) to a local, calls sub_14073b800, then sub_14073b380(result, &local).
// Known: sub_14073b800 is LevelIncrease::GetEventSource.
#include "types/PlayerCharacter.h"
extern "C" void* LevelIncrease_GetEventSource(void* a1, int a2);  // 14073b800
extern "C" __int64 BSTEventSource_Event_SendEvent_3b380(void* src, void* evt);  // 14073b380

extern "C" __int64 sub_14073afe0(PlayerCharacter* levelIncrease /* src: GUESS (medium) */, int delta /* src: GUESS (low) */) {
    struct Pair {
        void* target;  // src: GUESS (low)
        int value;  // src: GUESS (low)
    } pair;  // src: GUESS (low)
    pair.target = levelIncrease;
    pair.value = delta;
    // Event source is resolved first; the pair is passed alongside it.
    void* eventSource = LevelIncrease_GetEventSource(levelIncrease, delta);  // src: GUESS (medium)
    return BSTEventSource_Event_SendEvent_3b380(eventSource, &pair);
}
