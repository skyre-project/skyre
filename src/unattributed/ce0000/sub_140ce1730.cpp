// name: LazySingletonEvent_RemoveSink  // src: GUESS (confidence: low) (takes a listener out of the event source of sub_140ce1dc0)
// sub_140ce1730: forwards a1 through sub_140ce1dc0, then tail-calls sub_140ce2090(result, a1).
extern "C" long long GetSingleton_Lazy(long long a);  // 140ce1dc0
extern "C" long long sub_140ce2090(long long a, long long b);

extern "C" long long sub_140ce1730(long long ctx /* src: GUESS (low) */) {
    long long forwarded = GetSingleton_Lazy(ctx);  // src: GUESS (low) intermediate result of first call
    return sub_140ce2090(forwarded, ctx);
}
