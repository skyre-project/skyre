#include "global_names.h"
// name: bnet::Task::`scalar deleting destructor'_141463410  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members; by the flag frees 0x70 bytes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Deleting-dtor style teardown: reset vptrs, destroy +0x18 subobject, optional callback at +0x68, free if bit0 of flags.

namespace {
// Struct_141463410_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141463410_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x40];
    void* userData;                        // 60  src: GUESS (low)
    unsigned char deleter[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141463410_a1) == 0x70, "Struct_141463410_a1 layout");
}
extern "C" char DAT_141b1cd40[];
extern "C" char DAT_141b1cd78[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141463410(Struct_141463410_a1* self, unsigned flags) noexcept {
    *(void**)self = DAT_141b1cd40;
    self->unk18 = DAT_141b1cd78;
    bnet_Subscription_Detach((char*)&self->unk18);
    void (*function)(void*) = *(void (**)(void*))(&self->deleter);
    if (function)
        function(self->userData);
    self->userData = nullptr;
    self->unk18 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk18);
    *(void**)self = bnet_Job_vftable;
    if ((flags & 1) != 0)
        ((void (*)(char*, int))operator_delete_sized)((char*)self, 0x70);
    return (char*)self;
}
