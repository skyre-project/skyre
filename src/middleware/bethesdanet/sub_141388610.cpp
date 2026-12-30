// name: bnet::UserTimers::Start  // src: GUESS (confidence: medium) (Lock-guarded one-time QPC-based nanosecond timestamp init (bnet::UserTimers::Start))
// Lock-guarded one-time QPC-based nanosecond timestamp init (sub_141388610).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141388610_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388610_self {
    unsigned char _pad_0[0x1];
    unsigned char isStarted[0x57];          // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long lastTickTime;                    // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_141388610_self) == 0x70, "Struct_141388610_self layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4

namespace {
struct LockGuard {
    void* p;
    ~LockGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock)(p);
    }
};
}

extern "C" char sub_141388610(Struct_141388610_self* self) {
    void* lk = &self->lock;
    if (lk)
        ((void (*)(void*))bnet_SharedMutex_lock)(lk);
    LockGuard g{lk};
    if (!((char*)self)[0]) {
        _InterlockedExchange8((char volatile*)&self->isStarted, 1);
        long long freq = crt_Query_perf_frequency();
        long long ctr = crt_Query_perf_counter();
        self->lastTickTime =
            1000000000LL * (ctr / freq) - 1000000000LL +
            1000000000LL * (ctr % freq) / freq;
    }
    return 1;
}
