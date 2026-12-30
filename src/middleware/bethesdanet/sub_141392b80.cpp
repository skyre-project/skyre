// name: bnet::Task::`scalar deleting destructor'_141392b80  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members; by the flag frees 0x338 bytes)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// Deleting-dtor style teardown of a 0x338-byte object; returns self (sub_141392b80).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141392b80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392b80_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* observable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x28];
    void* firstBuffer;                        // 48  src: GUESS (low)
    void* firstBufferEnd;                        // 50  src: GUESS (low)
    void* firstBufferCapacity;                        // 58  src: GUESS (low)
    unsigned char _pad_60[0x30];
    void* secondBuffer;                        // 90  src: GUESS (low)
    void* secondBufferEnd;                        // 98  src: GUESS (low)
    void* secondBufferCapacity;                        // A0  src: GUESS (low)
    unsigned char _pad_A8[0x40];
    char hasValue;  // E8  src: GUESS (low)
    unsigned char _pad_E9[0x7];
    unsigned char socketBuffer[0x228];         // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* weakControl;                       // 318  src: GUESS (medium)
    unsigned char _pad_320[0x8];
    void* callback;                       // 328  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];          // 330  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141392b80_self) == 0x338, "Struct_141392b80_self layout");
}

extern "C" char DAT_141b004c0[];
extern "C" char DAT_141b004f8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];
extern "C" void (*DAT_143356368)(void*);
extern "C" void (*DAT_143356370)(void*);

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_Buffer_Close_90b30(char* self);  // 141390b30
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141392b80(Struct_141392b80_self* self, char flags) {
    *(void**)self = bnet_NotificationConnectJob_vftable;
    self->observable = bnet_NotificationConnectJob_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->observable);
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = nullptr;
    volatile long* weakBlock = *(volatile long**)&self->weakControl;
    if (weakBlock && _InterlockedExchangeAdd(weakBlock + 3, -1) == 1)
        (*(void (**)(volatile long*))(*(char**)weakBlock + 8))(weakBlock);
    bnet_Buffer_Close_90b30((char*)&self->socketBuffer);
    if (self->hasValue)
        self->hasValue = 0;
    void* secondBuffer = self->secondBuffer;
    if (secondBuffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(secondBuffer);
        self->secondBuffer = nullptr;
        self->secondBufferEnd = nullptr;
        self->secondBufferCapacity = nullptr;
    }
    void* firstBuffer = self->firstBuffer;
    if (firstBuffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(firstBuffer);
        self->firstBuffer = nullptr;
        self->firstBufferEnd = nullptr;
        self->firstBufferCapacity = nullptr;
    }
    self->observable = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->observable);
    *(void**)self = bnet_Job_vftable;
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x338);
    return (char*)self;
}
