// name: bnet::NotificationUser::OnResumed_Callback  // src: GUESS (confidence: medium) (copies the callback's parameters and calls the function that resumes the notifications)
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141395f90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141395f90_a1 {
    unsigned char _pad_0[0x8];
    char* userObject;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141395f90_a1) == 0x10, "Struct_141395f90_a1 layout");
}

namespace {
// Struct_141395f90_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141395f90_v4 {
    unsigned char _pad_0[0x20];
    long long lastFailureTime;                    // 20  src: GUESS (medium)
    unsigned char sessionRef[0x50];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char isResumed[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141395f90_v4) == 0x80, "Struct_141395f90_v4 layout");
}

extern "C" long long FixedString_FixedString_Move_86720(long long dst, long long source);  // 141386720
extern "C" char** std_shared_ptr_shared_ptr_FromAt18(void* self, void* out);  // 141305a30
extern "C" unsigned long long bnet_Session_GetNotifications(char* a);  // 141308a40
extern "C" void bnet_NotificationUser_OnResumed(unsigned long long self);  // 141398430
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct SharedPtr {
    char* ptr;
    volatile long* ctrl;
};

struct Payload {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
    uint64_t buf[68];
    uint64_t f238;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141395f90(Struct_141395f90_a1* self /* src: GUESS (medium) */, uint64_t* source /* src: GUESS (medium) */) {
    Payload local;
    local.f0 = source[0];
    local.f10 = source[2];
    FixedString_FixedString_Move_86720((long long)local.buf, (long long)(source + 3));
    local.f238 = source[0x47];

    Struct_141395f90_v4* userObject = (Struct_141395f90_v4*)self->userObject;
    if (local.f10 == 0) {
        SharedPtr sp;
        char* p = *std_shared_ptr_shared_ptr_FromAt18(&userObject->sessionRef, &sp);
        unsigned long long notifications = bnet_Session_GetNotifications(p);
        volatile long* ctrl = sp.ctrl;
        if (ctrl) {
            if (_InterlockedExchangeAdd(ctrl + 2, -1) == 1) {
                (**(void (***)(volatile long*))ctrl)(ctrl);
                if (_InterlockedExchangeAdd(ctrl + 3, -1) == 1) {
                    (*(void (**)(volatile long*))(*(uint64_t*)ctrl + 8))(ctrl);
                }
            }
        }
        bnet_NotificationUser_OnResumed(notifications);
        _InterlockedExchange8((volatile char*)&userObject->isResumed, 1);
    } else {
        long long freq = crt_Query_perf_frequency();
        long long counter = crt_Query_perf_counter();
        long long sec = (counter / freq) * 1000000000LL;
        long long nsec = (counter % freq) * 1000000000LL / freq;
        userObject->lastFailureTime = sec + nsec;
    }

    if (local.buf[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
        g_bnet_ModDetails_dtor_ptr((void*)local.buf[0]);
    }
}
