// name: ResolveAndDispatch  // src: GUESS (confidence: low) (derives a value from self via one helper, then passes it with self to another; thin wrapper, no fiel)
extern "C" long long GetActorBleedoutEventSource(long long);  // 1406d1570
extern "C" long long BSTEventSource_UnregisterSink_d1f80(long long, long long);  // 1406d1f80

extern "C" long long sub_1406c7b60(long long self /* src: GUESS (low) */) {
    long long derived = GetActorBleedoutEventSource(self);  // src: GUESS (low)
    return BSTEventSource_UnregisterSink_d1f80(derived, self);
}
