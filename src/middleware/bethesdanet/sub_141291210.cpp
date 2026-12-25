// name: bnet::Start  // src: GUESS (confidence: medium) (if a global singleton exists (sub_1412fcaf0) return bnet::Engine::Start(singleton, self), else 1; on every exit the self callback state is cleared)
// sub_141291210 -- if a global singleton exists (sub_1412fcaf0) return sub_1412fe2d0(singleton, self), else 1; on every exit the
// self callback state is cleared (callback +0x1880 called with +0x1878, then +0x1878/+0x440 zeroed, flags +0x428/+0x418 cleared).

extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool sub_1412fcaf0();
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned int bnet_Engine_Start(unsigned long long a, void* b);  // 1412fe2d0

typedef void (*CleanupFn)(void*);

namespace {
struct ClearGuard {
    char* s;
    ~ClearGuard() {
        CleanupFn f = *(CleanupFn*)(s + 0x1880);
        if (f)
            f(*(void**)(s + 0x1878));
        *(void**)(s + 0x1878) = 0;
        *(void**)(s + 0x440) = 0;
        if (*(char*)(s + 0x428))
            *(char*)(s + 0x428) = 0;
        if (*(char*)(s + 0x418))
            *(char*)(s + 0x418) = 0;
    }
};
}

extern "C" unsigned int sub_141291210(char* self) {
    ClearGuard g = {self};
    if (sub_1412fcaf0()) {
        unsigned long long r = bnet_GetGlobalContext();
        return bnet_Engine_Start(r, self);
    }
    return 1;
}
