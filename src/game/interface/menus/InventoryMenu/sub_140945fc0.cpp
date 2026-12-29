// name: InventoryMenu::GetSelectedEntryState  // src: GUESS (confidence: low) (fetches a handle, passes it with a stack out-slot to a query helper, returns the status)
// sub_140945fc0: call sub_140946b30 to get a handle, then pass it with a stack out-slot to sub_1409468f0.
struct Opaque_140945fc0_handle;
extern "C" void* SoulGemsUsed_QEventSource(void);  // 140946b30
extern "C" long long BSTEventSource_Event_SendEvent_468f0(void* handle /* src: GUESS (medium) */, void* outSlot /* src: GUESS (low) */);  // 1409468f0

extern "C" long long sub_140945fc0(void) {
    char outValue;  // src: GUESS (low) stack out-slot passed by address
    Opaque_140945fc0_handle* handle = (Opaque_140945fc0_handle*)(SoulGemsUsed_QEventSource());  // src: GUESS (medium) handle returned by sub_140946b30
    return BSTEventSource_Event_SendEvent_468f0(handle, &outValue);
}
