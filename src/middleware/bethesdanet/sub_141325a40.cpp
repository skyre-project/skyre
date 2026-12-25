// sub_141325a40: forwards (a1,a2,a3,NULL,a4) to sub_141325a60 and returns a1
extern "C" void bnet_Entitlements_Consume(void* a1, long long a2, long long a3, void* a4, void* a5);  // 141325a60

extern "C" void* sub_141325a40(void* a1, long long a2, long long a3, void* a4) {
    bnet_Entitlements_Consume(a1, a2, a3, nullptr, a4);
    return a1;
}
