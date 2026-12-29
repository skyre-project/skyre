// name: CallWithArgumentPair  // src: GUESS (confidence: low) (copies both args into a local pair, forwards them to one call, then passes the result and pair to an)
// sub_14073e120: stores (a1,a2) in a stack pair, calls sub_14076ef70(a1,a2), then sub_14076c690(result, &pair).
extern "C" __int64 Pickpocket_GetEventSource(__int64 a1, __int64 a2);  // 14076ef70
extern "C" __int64 BSTEventSource_Event_SendEvent_6c690(__int64 src, __int64* evt);  // 14076c690

extern "C" __int64 sub_14073e120(__int64 first /* src: GUESS (low) (first forwarded argument) */, __int64 second /* src: GUESS (low) (second forwarded argument) */) {
    __int64 pair[3];  // src: GUESS (medium) (holds the two arguments as a pair)
    pair[0] = first;
    pair[1] = second;
    __int64 result = Pickpocket_GetEventSource(first, second);  // src: GUESS (medium) (value passed to the second call)
    return BSTEventSource_Event_SendEvent_6c690(result, pair);
}
