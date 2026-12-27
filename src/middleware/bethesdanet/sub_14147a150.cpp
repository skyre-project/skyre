// name: bnet::Task::~Task_14147a150  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// sub_14147a150: vptr-setup destructor for a two-base object; optional cleanup via +0x50 and conditional free helper.
#include <windows.h>

namespace {
// Struct_14147a150_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147a150_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x28];
    void* unk48;                        // 48
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14147a150_self) == 0x58, "Struct_14147a150_self layout");
}

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c
extern "C" char DAT_141b1f400[];
extern "C" char DAT_141b1f438[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

extern "C" char* sub_14147a150(Struct_14147a150_self* self, char a2) {
    *(void**)self = DAT_141b1f400;
    self->unk18 = DAT_141b1f438;
    bnet_Subscription_Detach((char*)&self->unk18);
    void (*fn)(void*) = *(void (**)(void*))(&self->unk50);
    if (fn)
        fn(self->unk48);
    self->unk48 = nullptr;
    self->unk18 = DAT_141ae8920;
    bnet_Subscription_Detach((char*)&self->unk18);
    *(void**)self = DAT_141afd3e0;
    if (a2 & 1)
        operator_delete_sized((char*)self, 0x80);
    return (char*)self;
}
