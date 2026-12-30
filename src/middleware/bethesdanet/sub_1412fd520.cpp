// name: bnet::Thread::WaitUntilReady_D828  // src: GUESS (confidence: medium) (Polls and ticks object at +0xD828 with _Thrd_sleep until ready)
// Polls and ticks object at +0xD828 with _Thrd_sleep until ready
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1412fd520_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fd520_v2 {
    unsigned char _pad_0[0x10];
    unsigned char isStarted[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412fd520_v2) == 0x18, "Struct_1412fd520_v2 layout");
}

namespace {
// Struct_1412fd520_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fd520_a1 {
    unsigned char _pad_0[0xB7B8];
    int timeoutMs;  // B7B8  src: GUESS (low)
    unsigned char _pad_B7BC[0x206C];
    unsigned char waiter[0x8];  // D828  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fd520_a1) == 0xD830, "Struct_1412fd520_a1 layout");
}

namespace {
struct xtime {
    int64_t sec;
    int32_t nsec;
    int32_t pad;
};
}  // namespace

extern "C" int64_t crt_Xtime_get_ticks();  // 1415a6ede
extern "C" void crt_Thrd_sleep(const xtime*);  // 1415a6ef0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long __security_cookie;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1412fd520(Struct_1412fd520_a1* self /* src: GUESS (medium) */) {
    unsigned long long cookie = __security_cookie ^ (unsigned long long)_AddressOfReturnAddress();
    Struct_1412fd520_v2* waiter = (Struct_1412fd520_v2*)&self->waiter;
    while (true) {
        if (!(*(bool (**)(void*))(*(char**)waiter + 0x30))(waiter)) {
            if (!*(volatile char*)&waiter->isStarted) {
                (*(void (**)(void*))(*(char**)waiter + 0x10))(waiter);
                _InterlockedExchange8((volatile char*)&waiter->isStarted, 1);
            }
            (*(void (**)(void*))(*(char**)waiter + 0x18))(waiter);
        }
        if ((*(bool (**)(void*))(*(char**)waiter + 0x30))(waiter))
            break;
        int64_t timeoutMs = self->timeoutMs;
        xtime wakeTime;
        if (timeoutMs > 0) {
            volatile int64_t ticks = crt_Xtime_get_ticks();
            int64_t ns = (ticks + timeoutMs * 10000) * 100;
            wakeTime.sec = ns / 1000000000LL;
            wakeTime.nsec = ns % 1000000000LL;
        } else {
            wakeTime.sec = 0;
            wakeTime.nsec = 0;
        }
        xtime sleepTime = wakeTime;
        crt_Thrd_sleep(&sleepTime);
    }
    crt_security_check_cookie(cookie);
    return true;
}
