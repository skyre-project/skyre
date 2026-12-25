// name: CallWithDefaultManager  // src: GUESS (confidence: low) (thin wrapper; fetches a singleton via sub_140cdeea0 then tail-forwards arg to sub_140cdf170)
// sub_140cdd150: calls sub_140cdeea0(), then tail-jumps to sub_140cdf170(result, a1).
extern "C" void* GetPairs3Instance(void);  // 140cdeea0
extern "C" long long BSTEventSource_RemoveListener_df170(void* a, long long b);  // 140cdf170

extern "C" long long sub_140cdd150(long long arg /* src: GUESS (low) */) {
    void* result = GetPairs3Instance();  // src: GUESS (medium)
    return BSTEventSource_RemoveListener_df170(result, arg);
}
