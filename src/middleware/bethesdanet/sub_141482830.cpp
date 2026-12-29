#include "global_names.h"
// name: bnet::Task::~Task_141482830  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)

namespace {
// Struct_141482830_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141482830_self {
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
static_assert(sizeof(Struct_141482830_self) == 0x2158, "Struct_141482830_self layout");
}
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c
extern "C" void bnet_Buffer_Close_61830(char* self);  // 141461830
extern "C" char DAT_141b20a88[];
extern "C" char DAT_141b20ac8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141b20a08[];
extern "C" char DAT_141afd3e0[];

// Constructs/tears down an object with embedded subobjects; optionally frees it (flag bit 0).
extern "C" char* sub_141482830(Struct_141482830_self* self, char flag) {
    self->unk00 = DAT_141b20a88;
    self->unk40 = DAT_141b20ac8;
    bnet_Subscription_Detach((char*)&self->unk40);
    self->unk2150 = 0;
    bnet_Buffer_Close_61830((char*)&self->unk1130);
    bnet_Buffer_Close_61830((char*)&self->unk108);
    self->unk40 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk40);
    self->unk00 = bnet_BaseCallbackJob_SecureSocket_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->unk30);
    if (fn)
        fn(self->unk28);
    self->unk28 = 0;
    self->unk00 = bnet_Job_vftable;
    if (flag & 1)
        operator_delete_sized((char*)self, 0x2198);
    return (char*)self;
}
