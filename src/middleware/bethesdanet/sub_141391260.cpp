// name: bnet::Task::~Task_141391260  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// sub_141391260: vtable-chain destructor; resets vptrs, dtors subobject at +0x40, releases +0x28 via +0x30 callback.
#include <windows.h>

namespace {
// Struct_141391260_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141391260_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* unk28;                        // 28
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_141391260_self) == 0x48, "Struct_141391260_self layout");
}

extern "C" char DAT_141b00740[];
extern "C" char DAT_141b00780[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141b006c0[];
extern "C" char DAT_141afd3e0[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840

extern "C" void* sub_141391260(Struct_141391260_self* self) {
    try {
        self->unk00 = DAT_141b00740;
        self->unk40 = DAT_141b00780;
        bnet_Subscription_Detach((char*)&self->unk40);
        self->unk40 = DAT_141ae8920;
        bnet_Subscription_Detach((char*)&self->unk40);
        self->unk00 = DAT_141b006c0;
        void (*v)(void*) = *(void (**)(void*))(&self->unk30);
        if (v)
            v(self->unk28);
        self->unk28 = 0;
        self->unk00 = DAT_141afd3e0;
        return DAT_141afd3e0;
    } catch (...) {
        throw;
    }
}
