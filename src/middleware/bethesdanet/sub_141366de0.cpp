// name: bnet::Mods::UpdateContentStatusRequest::`scalar deleting destructor'_141366de0  // src: GUESS (confidence: low) (Scalar deleting dtor: vptr set, optional cb on +0x23028, member dtor, base dtor, conditional sized delete)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scalar deleting dtor: vptr set, optional cb on +0x23028, member dtor, base dtor, conditional sized delete.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char* sub_141366de0(Struct_141328320* self, char flags);
extern "C" char* sub_141366de0(Struct_141328320* self, char flags) {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
