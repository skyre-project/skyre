// name: ShoutMastered::NotifyOfShoutMastered  // src: GUESS (confidence: high) (notifies the ShoutMastered source; called when the last word is unlocked, beside sound UIShoutLearnAll)
#include "types/BSTEventSource.h"
#include <windows.h>

extern "C" BSTEventSource* ShoutMastered_GetEventSource();  // 14076f330
extern "C" long long BSTEventSource_SendEvent_6cf90(void* context /* src: GUESS (medium) */, void* outSlot /* src: GUESS (medium) */);  // 14076cf90

// Calls sub_14076f330 for a context pointer, then sub_14076cf90 with a stack out-slot.
extern "C" long long sub_14073e720() {
    char outSlot;  // src: GUESS (high)
    BSTEventSource* context = ShoutMastered_GetEventSource();  // src: GUESS (medium)
    return BSTEventSource_SendEvent_6cf90(context, &outSlot);
}
