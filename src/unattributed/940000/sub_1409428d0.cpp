// name: InventoryEvent_RemoveSink  // src: GUESS (confidence: low) (takes a listener out of the static event source of sub_140946b30; Actor_RegisterStaticTables lists it)
// sub_1409428d0: calls sub_140946b30(a1), then tail-calls sub_140946e00(result, a1).
extern "C" long long SoulGemsUsed_QEventSource(long long a1);  // 140946b30
extern "C" long long BSTEventSource_RemoveEventSink_46e00(long long self, long long item);  // 140946e00

extern "C" long long sub_1409428d0(long long obj /* src: GUESS (low) */) {
    long long intermediate = SoulGemsUsed_QEventSource(obj);  // src: GUESS (medium)
    return BSTEventSource_RemoveEventSink_46e00(intermediate, obj);
}
