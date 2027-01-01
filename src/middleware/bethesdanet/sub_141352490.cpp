// name: bnet::Mods::DeleteReleaseNotesRequest::`scalar deleting destructor'  // src: GUESS (confidence: low) (class dtor body (vtable store, callback+member teardown, base dtor, conditional delete of size 0x23040))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141352490: class dtor body (vtable store, callback+member teardown, base dtor, conditional delete of size 0x23040)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141af2038[];

extern "C" void* sub_141352490(Struct_141328320* p, unsigned flags) noexcept {
    p->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*function)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (function)
        function(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x23040);
    return p;
}
