// name: bnet::Task::~Task_1414625c0  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1414625c0_rb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414625c0_rb {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414625c0_rb) == 0x10, "Struct_1414625c0_rb layout");
}

namespace {
// Struct_1414625c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414625c0_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    char* observable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x28];
    char* controlBlock;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    char* callback;                        // 58  src: GUESS (medium)
    unsigned char callbackDeleter[0x18];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk78[0x18];          // 78  src: SHAPE (embedded object: address only)
    unsigned char frameBuffer[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414625c0_self) == 0x98, "Struct_1414625c0_self layout");
}

extern "C" char DAT_141b1cc68[];
extern "C" char DAT_141b1cca0[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_Buffer_dtor_ac4f0(char* self);  // 1413ac4f0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80

extern "C" void* sub_1414625c0(Struct_1414625c0_self* self) noexcept {
    self->vtbl = DAT_141b1cc68;
    self->observable = DAT_141b1cca0;
    bnet_Subscription_Detach((char*)&self->observable);
    bnet_Buffer_dtor_ac4f0((char*)&self->frameBuffer);
    std_shared_ptr_dtor_84e80((void**)&self->unk78);
    void (*fn)(char*) = *(void (**)(char*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    Struct_1414625c0_rb* rb = (Struct_1414625c0_rb*)self->controlBlock;
    if (rb) {
        if (_InterlockedExchangeAdd((volatile long*)&rb->useCount, -1) == 1) {
            (*(void (**)(char*))(rb->vtbl))((char*)rb);
            if (_InterlockedExchangeAdd((volatile long*)&rb->weakCount, -1) == 1)
                (*(void (**)(char*))(rb->vtbl + 8))((char*)rb);
        }
    }
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    self->vtbl = bnet_Job_vftable;
    return bnet_Job_vftable;
}
