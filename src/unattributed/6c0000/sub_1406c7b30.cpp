// name: ResolveAndDispatchSelf  // src: GUESS (confidence: low) (resolves self via sub_1406d1570, then tail-calls sub_1406d1840 with result and self; no callers or n)
// sub_1406c7b30: calls sub_1406d1570(a1), then tail-jumps to sub_1406d1840(result, a1).
extern "C" void* GetActorBleedoutEventSource(void*);  // 1406d1570
extern "C" __int64 BSTEventSource_AddEventSink_d1840(void*, void*);  // 1406d1840

extern "C" __int64 sub_1406c7b30(__int64 self /* src: GUESS (low) */) {
    void* resolved = GetActorBleedoutEventSource((void*)self);  // src: GUESS (low)
    return BSTEventSource_AddEventSink_d1840(resolved, (void*)self);
}
