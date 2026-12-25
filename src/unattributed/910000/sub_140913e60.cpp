// name: ChestsLooted::GetEventSourceHandle  // src: GUESS (confidence: low) (calls ChestsLooted::GetEventSource, passes its handle plus an out slot to sub_1409151a0; wrapper sha)
// sub_140913e60: calls sub_140915620 for a handle, then sub_1409151a0(handle, &out_slot).
extern "C" __int64 ChestsLooted_GetEventSource(void);  // 140915620
extern "C" __int64 BSTEventSource_Event_SendEvent_151a0(__int64 handle, void* out);  // 1409151a0

extern "C" __int64 sub_140913e60(void) {
    char out_slot;  // src: GUESS (medium)
    __int64 handle = ChestsLooted_GetEventSource();  // src: GUESS (medium)
    return BSTEventSource_Event_SendEvent_151a0(handle, &out_slot);
}
