// name: ShoutMastered::NotifyOfShoutMastered  // src: LE_MAP (?NotifyOfShoutMastered@ShoutMastered@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.2, 2.5 above the next one)
#include "types/BSTEventSource.h"
#include <windows.h>

extern "C" BSTEventSource* sub_14076f330();
extern "C" long long BSTEventSource_SendEvent_6cf90(void* context /* src: GUESS (medium) */, void* outSlot /* src: GUESS (medium) */);  // 14076cf90

// Calls sub_14076f330 for a context pointer, then sub_14076cf90 with a stack out-slot.
extern "C" long long sub_14073e720() {
    char outSlot;  // src: GUESS (high)
    BSTEventSource* context = sub_14076f330();  // src: GUESS (medium)
    return BSTEventSource_SendEvent_6cf90(context, &outSlot);
}
