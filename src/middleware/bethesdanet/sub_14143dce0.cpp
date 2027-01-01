// name: bnet::Catalog::ListCategoryPathRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b17928: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14143dce0: scalar-deleting-style teardown of a 0x23040-byte object (vptr set, field callback, member/base dtors, optional free).
#include "types/Struct_141328320.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141b178a0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14143dce0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Catalog_ListCategoryPathRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040u);
    return self;
}
