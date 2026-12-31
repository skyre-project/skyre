// name: bnet::Task::~Task_141421ed0  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// sub_141421ed0: destructor-style teardown; resets vtables, tears down sub-objects, releases refcounted ptr at +0x48.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141421ed0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421ed0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* observable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x28];
    void* weakControl;                        // 48  src: GUESS (medium)
    void* callback;                        // 50  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char receiveBuffer[0x2038];        // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk2098[0x8];         // 2098  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141421ed0_p) == 0x20A0, "Struct_141421ed0_p layout");
}

namespace {
// Struct_141421ed0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421ed0_v {
    long unk00;  // 00
    unsigned char _pad_4[0x8];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141421ed0_v) == 0x10, "Struct_141421ed0_v layout");
}

extern "C" char DAT_141b133f8[];
extern "C" char DAT_141b13430[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_Buffer_dtor_21e30(char* self);  // 141421e30

extern "C" void* sub_141421ed0(Struct_141421ed0_p* p) noexcept {
    try {
        *(void**)p = DAT_141b133f8;
        p->observable = DAT_141b13430;
        bnet_Subscription_Detach((char*)&p->observable);
        std_shared_ptr_dtor_84e80((void**)&p->unk2098);
        bnet_Buffer_dtor_21e30((char*)&p->receiveBuffer);
        void (*f)(void*) = *(void (**)(void*))(&p->callbackDeleter);
        if (f)
            f(p->callback);
        p->callback = nullptr;
        volatile Struct_141421ed0_v* v = (Struct_141421ed0_v*)*(volatile long**)&p->weakControl;
        if (v && _InterlockedExchangeAdd((volatile long*)&v->weakCount, -1) == 1)
            (*(void (**)(volatile long*))(*(char**)v + 8))(&v->unk00);
        p->observable = bnet_impl_Observable_AsyncOperation_vftable;
        bnet_Subscription_Detach((char*)&p->observable);
        *(void**)p = bnet_Job_vftable;
        return bnet_Job_vftable;
    } catch (...) {
        throw;
    }
}
