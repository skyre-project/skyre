// sub_141325a40: forwards (a1,a2,a3,NULL,a4) to sub_141325a60 and returns a1
extern "C" void bnet_Entitlements_Consume(void* result, long long user, long long entitlement, void* reference, void* source);  // 141325a60

extern "C" void* sub_141325a40(void* out /* src: GUESS (medium) */, long long user /* src: GUESS (medium) */, long long entitlement /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    bnet_Entitlements_Consume(out, user, entitlement, nullptr, source);
    return out;
}
