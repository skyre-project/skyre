// name: bnet::SubscriptionHolder::Reset  // src: GUESS (confidence: medium) (if (*a1 == 0) return 0; else bnet::SubscriptionHolder::Clear(*a1); return 1)
// sub_141418450: if (*a1 == 0) return 0; else sub_141418510(*a1); return 1;
extern "C" void bnet_SubscriptionHolder_Clear(void* p);  // 141418510

extern "C" char sub_141418450(void** self /* src: GUESS (high) */) {
    void* v = *self;
    if (!v)
        return 0;
    bnet_SubscriptionHolder_Clear(v);
    return 1;
}
