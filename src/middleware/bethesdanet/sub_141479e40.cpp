// name: bnet::Task::`scalar deleting destructor'_141479e40  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members; by the flag frees 0x118 bytes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Deleting destructor for the 0x118-byte object: resets vtables, releases members, optionally frees.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141479e40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141479e40_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x28];
    void* buffer;                        // 48  src: GUESS (low)
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char _pad_60[0x90];
    unsigned char unkF0[0x8];           // F0  src: SHAPE (embedded object: address only)
    void* callbackOwner;                        // F8  src: GUESS (low)
    void* unk100;                       // 100
    unsigned char unk108[0x8];          // 108  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141479e40_self) == 0x110, "Struct_141479e40_self layout");
}

extern "C" char DAT_141b1f340[];
extern "C" char DAT_141b1f378[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141479e40(Struct_141479e40_self* self, char flags) {
    *(void**)self = DAT_141b1f340;
    self->unk18 = DAT_141b1f378;
    bnet_Subscription_Detach((char*)&self->unk18);
    void (*function)(void*) = *(void (**)(void*))(&self->unk108);
    if (function)
        function(self->unk100);
    self->unk100 = nullptr;
    void* callbackOwner = self->callbackOwner;
    if (callbackOwner)
        (*(void (**)(void*))(&self->unkF0))(callbackOwner);
    void* buffer = self->buffer;
    if (buffer) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(buffer);
        self->buffer = nullptr;
        self->unk50 = nullptr;
        self->unk58 = nullptr;
    }
    self->unk18 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk18);
    *(void**)self = bnet_Job_vftable;
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x118);
    return (char*)self;
}
