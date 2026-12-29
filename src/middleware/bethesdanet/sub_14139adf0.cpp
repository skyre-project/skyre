// name: bnet::Connection::Touch  // src: GUESS (confidence: medium) (Computes perf-counter time in nanoseconds and stores it at self+0x28 under the SRW lock at self+0x20)
// Computes perf-counter time in nanoseconds and stores it at self+0x28 under the SRW lock at self+0x20.
#include <windows.h>

namespace {
// Struct_14139adf0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be Connection (confidence: medium), field names from there)
struct Struct_14139adf0_self {
    unsigned char _pad_0[0x20];
    unsigned char queue_first[0x8];           // 20  src: SHAPE (embedded object: address only)
    long long queue_tail;                    // 28
};
static_assert(sizeof(Struct_14139adf0_self) == 0x30, "Struct_14139adf0_self layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4

namespace {
struct LockGuard {
    void* l;
    explicit LockGuard(void* p) : l(p) {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock)(p);
    }
    ~LockGuard() {
        if (l) ((void (*)(void*))bnet_SharedMutex_unlock)(l);
    }
};
}

extern "C" void sub_14139adf0(Struct_14139adf0_self* self) {
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    long long q = counter / freq;
    long long r = counter % freq;
    long long v = q * 1000000000LL + (r * 1000000000LL) / freq;
    LockGuard g((char*)&self->queue_first);
    self->queue_tail = v;
}
