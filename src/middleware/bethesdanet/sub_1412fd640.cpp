// name: bnet::Thread::WaitUntilReady_B7C0  // src: GUESS (confidence: medium) (Polls and ticks object at +0xB7C0 with _Thrd_sleep until ready)
// Polls and ticks object at +0xB7C0 with _Thrd_sleep until ready
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1412fd640_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fd640_v2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412fd640_v2) == 0x18, "Struct_1412fd640_v2 layout");
}

namespace {
// Struct_1412fd640_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fd640_a1 {
    unsigned char _pad_0[0xB7B8];
    int unkB7B8;  // B7B8
    unsigned char _pad_B7BC[0x4];
    unsigned char unkB7C0[0x8];  // B7C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412fd640_a1) == 0xB7C8, "Struct_1412fd640_a1 layout");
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

extern "C" bool sub_1412fd640(Struct_1412fd640_a1* a1) {
    unsigned long long cookie = __security_cookie ^ (unsigned long long)_AddressOfReturnAddress();
    Struct_1412fd640_v2* v2 = (Struct_1412fd640_v2*)&a1->unkB7C0;
    while (true) {
        if (!(*(bool (**)(void*))(*(char**)v2 + 0x30))(v2)) {
            if (!*(volatile char*)&v2->unk10) {
                (*(void (**)(void*))(*(char**)v2 + 0x10))(v2);
                _InterlockedExchange8((volatile char*)&v2->unk10, 1);
            }
            (*(void (**)(void*))(*(char**)v2 + 0x18))(v2);
        }
        if ((*(bool (**)(void*))(*(char**)v2 + 0x30))(v2))
            break;
        int64_t v4 = a1->unkB7B8;
        xtime v6;
        if (v4 > 0) {
            volatile int64_t ticks = crt_Xtime_get_ticks();
            int64_t ns = (ticks + v4 * 10000) * 100;
            v6.sec = ns / 1000000000LL;
            v6.nsec = ns % 1000000000LL;
        } else {
            v6.sec = 0;
            v6.nsec = 0;
        }
        xtime v7 = v6;
        crt_Thrd_sleep(&v7);
    }
    crt_security_check_cookie(cookie);
    return true;
}
