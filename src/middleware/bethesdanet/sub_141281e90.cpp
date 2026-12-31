// name: bnet::CriticalSectionGuard::~CriticalSectionGuard  // src: GUESS (confidence: high) (if (*a1) LeaveCriticalSection((char*)*a1 + 0x10), via RAII guard (EH frame))
// sub_141281e90: if (*a1) LeaveCriticalSection((char*)*a1 + 0x10), via RAII guard (EH frame)
extern "C" void bnet_CriticalSection_Unlock() throw(...);  // 1412ed4a0

namespace {
struct LeaveGuard {
    char* p;
    __forceinline ~LeaveGuard() {
        if (p)
            ((void (*)(void*))bnet_CriticalSection_Unlock)(p + 0x10);
    }
};
}

extern "C" void sub_141281e90(char** source /* src: GUESS (low) */) throw(...) {
    LeaveGuard g;
    g.p = *source;
}
