// name: bnet::Mods::SetReleaseNotesOrderRequest::`scalar deleting destructor'  // src: GUESS (confidence: low) (base-class dtor body (vptr set, release +0x23028 via vfunc at +0x23030, member teardown, optional free when a2&1))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413630f0: base-class dtor body (vptr set, release +0x23028 via vfunc at +0x23030, member teardown, optional free when a2&1)
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413630f0(void* request /* src: GUESS (medium) */, unsigned flags) noexcept {
    Struct_141328320* self = (Struct_141328320*)request;
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040u);
    return request;
}
