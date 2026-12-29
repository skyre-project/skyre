// name: bnet::Catalog::Request_141b17dd8::`scalar deleting destructor'_14143f8f0  // src: GUESS (confidence: medium) (sets the vtable 141b17dd8, destroys the object and by the flag frees 0x23040 bytes; class from request class of unknown use)
// sub_14143f8f0: deleting-dtor-style teardown; vtable reset, optional handle release, member/base dtor, conditional free(size 0x23040).
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141b17dd8[];

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_14143f8f0(Struct_141328320* self, char flags) {
    self->unk00 = bnet_Catalog_GetBundleRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
    if (fn)
        fn(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
