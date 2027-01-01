#include "global_names.h"
// name: bnet::Task::`scalar deleting destructor'_141425600  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members; by the flag frees 0x368 bytes)
// sub_141425600: deleting destructor for object with vtables at +0x0/+0x18, members at +0x18/+0x40/+0x78/+0x348; frees (size 0x368) when flag bit0 set; returns this.

namespace {
// Struct_141425600_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141425600_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x20];
    unsigned char operation[0x38];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callback[0x2D0];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk348[0x8];          // 348  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141425600_self) == 0x350, "Struct_141425600_self layout");
}
extern "C" char DAT_141b13bd8[];
extern "C" char DAT_141b13c10[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void operator_delete_sized() throw(...);  // 1415a743c
extern "C" void bnet_Callback_dtor_03d50(void** self);  // 141303d50

extern "C" void* sub_141425600(Struct_141425600_self* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->vtbl = bnet_ListenOperation_vftable;
    self->unk18 = bnet_ListenOperation_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->unk18);
    std_shared_ptr_dtor_84e80((void**)&self->unk348);
    bnet_Callback_dtor_03d50((void**)&self->callback);
    bnet_Operation_dtor_03f90((void**)&self->operation);
    self->unk18 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk18);
    self->vtbl = bnet_Job_vftable;
    if ((flags & 1) != 0)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x368);
    return self;
}
