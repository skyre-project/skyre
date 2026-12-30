// name: bnet::Entitlements::ConsumeRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b0a9f0: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// sub_1413d1490: vtable set, member callback + teardown, conditional sized free (bit0 of flags).
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141b0a968[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1413d1490(Struct_14134b620* self, int flags) {
    self->unk00 = bnet_Entitlements_ConsumeRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&self->releaseFunction);
    if (f)
        f(self->ownedResource);
    self->ownedResource = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
