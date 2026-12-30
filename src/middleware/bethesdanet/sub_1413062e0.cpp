// name: bnet::Telemetry::UpdateUser  // src: GUESS (confidence: medium) (bnet telemetry event periodic check/send))
// Reconstruct sub_1413062e0 (bnet telemetry event periodic check/send)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413062e0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413062e0_base {
    unsigned char _pad_0[0x1A70];
    char* telemetry;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_1413062e0_base) == 0x1A78, "Struct_1413062e0_base layout");
}

namespace {
// Struct_1413062e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413062e0_a1 {
    unsigned char _pad_0[0x30];
    long long nextSendTime;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413062e0_a1) == 0x38, "Struct_1413062e0_a1 layout");
}

namespace {
// Struct_1413062e0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413062e0_v3 {
    unsigned char _pad_0[0xB958];
    unsigned char isEnabled;              // B958  src: GUESS (low)
    unsigned char isPaused;              // B959  src: GUESS (low)
};
static_assert(sizeof(Struct_1413062e0_v3) == 0xB95A, "Struct_1413062e0_v3 layout");
}

namespace {
// Struct_1413062e0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413062e0_v7 {
    unsigned char _pad_0[0xDA20];
    unsigned char isStopping;  // DA20  src: GUESS (low)
};
static_assert(sizeof(Struct_1413062e0_v7) == 0xDA21, "Struct_1413062e0_v7 layout");
}

namespace {
// Struct_1413062e0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413062e0_v8 {
    unsigned char _pad_0[0xDA21];
    unsigned char isStopped;  // DA21  src: GUESS (low)
};
static_assert(sizeof(Struct_1413062e0_v8) == 0xDA22, "Struct_1413062e0_v8 layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" void* bnet_Telemetry_SendEventType4(void* out, void* self, unsigned int payloadText, unsigned long long a4, void* cb);  // 1412f7100

extern "C" void* vtbl_141addbf8;
extern "C" unsigned long long DAT_1420d5e40;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct SharedPtrPair {
    void* pad[2];
    void* ptr[3];
    ~SharedPtrPair() {
        std_shared_ptr_dtor_84e80(ptr);
    }
};

struct CallbackFrame {
    void* vtbl;
    void* ctx;
    void (*fn)(void*);
    char pad_18[0x60];
    uint64_t f_78;
    void* f_80;
    uint64_t f_88;
    uint64_t f_90;
    uint64_t f_98;
    char f_a0;
    char pad_a1[0x1f7];
    uint64_t f_298;
    uint64_t f_2a0;
    uint64_t f_2a8;
    uint64_t f_2b0;
    char f_2b8;
    char pad_2b9[0x207];
    uint64_t f_4c0;
    char f_4c8;
    char pad_4c9[0x1ff];
    uint64_t f_6c8;
    char f_6d0;
    char pad_6d1[0x17];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413062e0(Struct_1413062e0_a1* session /* src: GUESS (medium) */) {
    Struct_1413062e0_base* base = (Struct_1413062e0_base*)bnet_GetGlobalContext();
    Struct_1413062e0_v3* telemetry = (Struct_1413062e0_v3*)base->telemetry;
    if (!telemetry)
        return (unsigned long long)base;
    if (!telemetry->isEnabled)
        return (unsigned long long)base;
    if (telemetry->isPaused)
        return (unsigned long long)base;

    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    long long ns_sec = (counter / freq) * 1000000000LL;
    long long ns_rem = ((counter % freq) * 1000000000LL) / freq;
    long long now = ns_sec + ns_rem;
    if (session->nextSendTime >= now)
        return ns_rem;

    base = (Struct_1413062e0_base*)bnet_GetGlobalContext();
    Struct_1413062e0_v7* gameState = (Struct_1413062e0_v7*)base->telemetry;
    if (!gameState)
        return (unsigned long long)base;
    unsigned char b1 = gameState->isStopping;
    if (b1)
        return b1;

    base = (Struct_1413062e0_base*)bnet_GetGlobalContext();
    Struct_1413062e0_v8* sessionState = (Struct_1413062e0_v8*)base->telemetry;
    if (!sessionState)
        return (unsigned long long)base;
    unsigned char b2 = sessionState->isStopped;
    if (b2)
        return b2;

    CallbackFrame cb;
    cb.ctx = nullptr;
    cb.fn = nullptr;
    cb.f_78 = ~0ULL;
    cb.f_80 = nullptr;
    cb.f_90 = 0;
    cb.f_98 = 0;
    cb.f_a0 = 0;
    cb.f_88 = 0;
    cb.f_298 = 0;
    cb.f_2a0 = ~0ULL;
    cb.f_2b0 = 0;
    cb.f_2b8 = 0;
    cb.f_4c0 = 0;
    cb.f_4c8 = 0;
    cb.f_6c8 = 0;
    cb.f_6d0 = 0;
    cb.vtbl = &vtbl_141addbf8;

    {
        SharedPtrPair res;
        bnet_Telemetry_SendEventType4(&res, session, 1, g_bnet_TelemetryPlayerTimeoutMs, &cb);
    }

    if (cb.f_80) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(cb.f_80);
        }
        cb.f_80 = nullptr;
        cb.f_88 = 0;
        cb.f_90 = 0;
    }

    if (cb.fn) {
        cb.fn(cb.ctx);
    }

    long long delay = g_bnet_TelemetryPlayerTimeoutMs;
    long long freq2 = crt_Query_perf_frequency();
    long long counter2 = crt_Query_perf_counter();
    long long sec2 = counter2 / freq2;
    long long rem2 = ((counter2 % freq2) * 1000000000LL) / freq2;
    long long next_time = (sec2 * 1000LL + delay) * 1000000LL + rem2;
    session->nextSendTime = next_time;
    return next_time;
}
