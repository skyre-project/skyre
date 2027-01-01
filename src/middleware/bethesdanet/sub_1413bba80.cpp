// name: bnet::Account::ResendVerificationRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b06b58: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// Destructor body: reset vtable, release virtual slot, tear down subobject, optionally free (a2&1).
#include "types/Struct_14134b620.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413bba80(Struct_14134b620* p, unsigned flags /* src: GUESS (medium) */) noexcept {
    p->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fn)
        fn(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->textBuffers);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        ((void (*)(void*, unsigned))&operator_delete_sized)(p, 0x23040);
    return p;
}
