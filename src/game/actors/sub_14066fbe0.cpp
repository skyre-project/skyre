// name: ActorHandleSet_AddSink  // src: GUESS (confidence: low) (registers its argument with the static set of sub_1406c0ea0)
// sub_14066fbe0: calls sub_1406c0ea0(a1), then tail-calls sub_1406c17f0(result, a1).
extern "C" long long FactionRankChange_GetEventSource(long long a1);  // 1406c0ea0
extern "C" long long sub_1406c17f0(long long self, long long newHandle);

extern "C" long long sub_14066fbe0(long long newHandle /* src: GUESS (medium) */) {
    long long first = FactionRankChange_GetEventSource(newHandle);  // src: GUESS (low) holds first callee's result, passed on to the tail call
    return sub_1406c17f0(first, newHandle);
}
