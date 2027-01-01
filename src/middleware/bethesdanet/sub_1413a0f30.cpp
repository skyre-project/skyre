// name: bnet::Wallet::PurchaseRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b018b0: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// sub_1413a0f30: ctor-like init of object at this (vtable store, callback, member init, optional sub_1415a743c).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141afa730[];

namespace {
struct EhGuard {
    char* p;
    ~EhGuard() {}
};
}

extern "C" void* sub_1413a0f30(void* self, unsigned flags) noexcept {
    EhGuard g{(char*)self};
    Struct_141328320* p = (Struct_141328320*)self;
    p->unk00 = bnet_Mods_PurchaseRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fn)
        fn(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(p, 0x23040);
    return p;
}
