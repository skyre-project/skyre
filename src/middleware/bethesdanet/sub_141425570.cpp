#include "global_names.h"
// name: bnet::Task::~Task_141425570  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// Ctor: sets vtables at this+0 and this+0x18, runs member init/dtor calls, returns final vtable.

namespace {
// Struct_141425570_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141425570_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x20];
    unsigned char operation[0x38];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callback[0x2D0];         // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk348[0x8];          // 348  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141425570_self) == 0x350, "Struct_141425570_self layout");
}
extern "C" char DAT_141b13bd8[];
extern "C" char DAT_141b13c10[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void bnet_Subscription_Detach(char* self) throw(...);  // 14130a840
extern "C" void bnet_Callback_dtor_03d50(char* self);  // 141303d50

extern "C" void** sub_141425570(Struct_141425570_self* self) noexcept {
    self->vtbl = bnet_ListenOperation_vftable;
    self->unk18 = bnet_ListenOperation_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->unk18);
    std_shared_ptr_dtor_84e80((void**)&self->unk348);
    bnet_Callback_dtor_03d50((char*)&self->callback);
    bnet_Operation_dtor_03f90((void**)&self->operation);
    self->unk18 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk18);
    self->vtbl = bnet_Job_vftable;
    return (void**)bnet_Job_vftable;
}
