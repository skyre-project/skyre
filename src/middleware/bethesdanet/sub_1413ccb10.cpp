// name: bnet::Entitlements::ListRequest::Base::`scalar deleting destructor'_1413ccb10  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b09e98: destroys the object and by the flag frees it; class named after the one behind it, Entitlements::ListRequest)
// sub_1413ccb10: object ctor/teardown; sets vtable, releases callback at +0x23030, optional free (flags&1) with size 0x23040
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" void* bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b09e98[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413ccb10(Struct_14134b620* self, unsigned flags) noexcept {
    typedef void (*Fn1)(void*);
    typedef void (*Fn2)(void*, unsigned int);
    self->unk00 = bnet_Entitlements_ListRequest_Base_vftable;
    Fn1 destroyFn = *(Fn1*)&self->callbackDeleter;
    if (destroyFn)
        destroyFn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((Fn2)operator_delete_sized)(self, 0x23040);
    return (char*)self;
}
