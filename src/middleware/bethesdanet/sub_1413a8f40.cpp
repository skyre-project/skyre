// name: bnet::SessionUpgradeRequest::`scalar deleting destructor'_1413a8f40  // src: GUESS (confidence: medium) (Destructor-style cleanup for a large object: reset vtable, release callback slot, run member cleanups, optional delete(size 0x23040))
// Destructor-style cleanup for a large object: reset vtable, release callback slot, run member cleanups, optional delete(size 0x23040).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b032b0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413a8f40(Struct_141328320* self, int flags) {
    self->unk00 = bnet_SessionUpgradeRequest_Base_vftable;
    void (*v)(void*) = *(void (**)(void*))(&self->unk23030);
    if (v)
        v(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return self;
}
