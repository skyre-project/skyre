// name: bnet::Account::Request_141b07850::`scalar deleting destructor'_1413bed80  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b07850: destroys the object and by the flag frees it; class from request class of unknown use)
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141b07850[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413bed80(Struct_14134b620* p, unsigned flags) noexcept {
    p->unk00 = bnet_Account_UpdateAccountRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (f)
        f(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->textBuffers);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x23040);
    return p;
}
