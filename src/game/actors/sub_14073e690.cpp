// name: WordUnlocked::NotifyOfWordUnlocked  // src: GUESS (confidence: high) (sends a bool to the WordUnlocked source; called after a dragon soul unlocks a word)
// sub_14073e690: spills a char arg to a stack local, calls sub_14076f600() for an object, then passes it and &local to sub_14076d650.
#include "types/Struct_140772860.h"
extern "C" Struct_140772860* WordUnlocked_GetEventSource();  // 14076f600
extern "C" long long BSTEventSource_Event_SendEvent_6d650(void* obj /* src: GUESS (low) */, char* p /* src: GUESS (low) */);  // 14076d650

extern "C" long long sub_14073e690(char value /* src: GUESS (low) */) {
    // Local is needed on the stack because its address is passed on.
    char spilled = value;  // src: GUESS (medium)
    Struct_140772860* obj = WordUnlocked_GetEventSource();  // src: GUESS (medium)
    return BSTEventSource_Event_SendEvent_6d650(obj, &spilled);
}
