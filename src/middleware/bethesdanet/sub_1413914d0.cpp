// name: bnet::Task::~Task_1413914d0  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413914d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413914d0_v3 {
    unsigned char _pad_0[0xC];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413914d0_v3) == 0x10, "Struct_1413914d0_v3 layout");
}

namespace {
// Struct_1413914d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413914d0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x10];
    char* observable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x28];
    char* firstBuffer;                        // 48  src: GUESS (low)
    char* firstBufferEnd;                        // 50  src: GUESS (low)
    char* firstBufferCapacity;                        // 58  src: GUESS (low)
    unsigned char _pad_60[0x30];
    char* secondBuffer;                        // 90  src: GUESS (low)
    char* secondBufferEnd;                        // 98  src: GUESS (low)
    char* secondBufferCapacity;                        // A0  src: GUESS (low)
    unsigned char _pad_A8[0x40];
    unsigned char hasValue;  // E8  src: GUESS (low)
    unsigned char _pad_E9[0x7];
    unsigned char socketBuffer[0x228];         // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* weakBlock;                       // 318  src: GUESS (low)
    unsigned char _pad_320[0x8];
    char* callback;                       // 328  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];          // 330  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413914d0_self) == 0x338, "Struct_1413914d0_self layout");
}
// sub_1413914d0: destructor-like teardown of a 0x330-byte object (two vtables, callback, refcount, guarded frees); returns final vtable.
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_Buffer_Close_90b30(char* self);  // 141390b30
extern "C" char DAT_141b004c0[];
extern "C" char DAT_141b004f8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void** sub_1413914d0(Struct_1413914d0_self* self) {
    *(char**)self = bnet_NotificationConnectJob_vftable;
    self->observable = bnet_NotificationConnectJob_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->observable);
    void (*cb)(char*) = *(void (**)(char*))(&self->callbackDeleter);
    if (cb)
        cb(self->callback);
    self->callback = nullptr;
    Struct_1413914d0_v3* weakBlock = (Struct_1413914d0_v3*)self->weakBlock;
    if (weakBlock && _InterlockedExchangeAdd((volatile long*)&weakBlock->weakCount, -1) == 1)
        (*(void (**)(char*))(*(char**)weakBlock + 8))((char*)weakBlock);
    bnet_Buffer_Close_90b30((char*)&self->socketBuffer);
    if (self->hasValue)
        self->hasValue = 0;
    char* secondBuffer = self->secondBuffer;
    if (secondBuffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)(secondBuffer);
        self->secondBuffer = nullptr;
        self->secondBufferEnd = nullptr;
        self->secondBufferCapacity = nullptr;
    }
    char* firstBuffer = self->firstBuffer;
    if (firstBuffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)(firstBuffer);
        self->firstBuffer = nullptr;
        self->firstBufferEnd = nullptr;
        self->firstBufferCapacity = nullptr;
    }
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    *(char**)self = bnet_Job_vftable;
    return (void**)bnet_Job_vftable;
}
