// name: bnet::Task::~Task_141481ab0  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// sub_141481ab0: multi-vtable teardown of object at rcx; returns final vtable address
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141481ab0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141481ab0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* unk28;                        // 28
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    void* unk40;                        // 40
    unsigned char _pad_48[0xC0];
    unsigned char unk108[0x1028];       // 108  src: SHAPE (embedded object: address only)
    unsigned char unk1130[0x1020];      // 1130  src: SHAPE (embedded object: address only)
    long long unk2150;                  // 2150
};
static_assert(sizeof(Struct_141481ab0_self) == 0x2158, "Struct_141481ab0_self layout");
}

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_Buffer_Close_61830(char* self);  // 141461830
extern "C" char DAT_141b20a88[];
extern "C" char DAT_141b20ac8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141b20a08[];
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_141481ab0(Struct_141481ab0_self* self) {
    try {
        self->unk00 = DAT_141b20a88;
        self->unk40 = DAT_141b20ac8;
        bnet_Subscription_Detach((char*)&self->unk40);
        self->unk2150 = 0;
        bnet_Buffer_Close_61830((char*)&self->unk1130);
        bnet_Buffer_Close_61830((char*)&self->unk108);
        self->unk40 = bnet_impl_Observable_AsyncOperation_vftable;
        bnet_Subscription_Detach((char*)&self->unk40);
        self->unk00 = bnet_BaseCallbackJob_SecureSocket_vftable;
        void (*f)(void*) = *(void (**)(void*))(&self->unk30);
        if (f)
            f(self->unk28);
        self->unk28 = 0;
        self->unk00 = bnet_Job_vftable;
        return bnet_Job_vftable;
    } catch (...) {
        throw;
    }
}
