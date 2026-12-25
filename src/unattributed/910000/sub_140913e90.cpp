// name: ItemsPickpocketed::SendEvent  // src: GUESS (confidence: medium) (fetches the ItemsPickpocketed event source, then passes the int event id to a dispatch call)
// sub_140913e90: store int arg to stack, call sub_140915710() to get handle, then sub_1409153e0(handle, &arg).
extern "C" long long ItemsPickpocketed_GetEventSource();  // 140915710
extern "C" long long BSTEventSource_Event_SendEvent_153e0(long long, int*);  // 1409153e0

extern "C" long long sub_140913e90(int eventId /* src: GUESS (low) */) {
    int eventIdCopy = eventId;  // src: GUESS (low) address-taken copy of the argument
    long long eventSource = ItemsPickpocketed_GetEventSource();  // src: GUESS (medium) returns the ItemsPickpocketed event source
    return BSTEventSource_Event_SendEvent_153e0(eventSource, &eventIdCopy);
}
