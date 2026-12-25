// sub_141321730: forwards (a1,a2,a3,0,a4) to sub_141321750 and returns a1.
extern "C" void bnet_Session_LoginExternal(void* a1, long long a2, long long a3, int a4, void* a5);  // 141321750

extern "C" void* sub_141321730(void* a1, long long a2, long long a3, void* a4) {
    bnet_Session_LoginExternal(a1, a2, a3, 0, a4);
    return a1;
}
