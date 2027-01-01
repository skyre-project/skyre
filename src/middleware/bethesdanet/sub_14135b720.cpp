// name: bnet::Mods::GetReleaseNotesRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af55f8: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// sub_14135b720: vtable store, optional callback at +0x23030, member teardown, conditional sized free.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af5570[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14135b720(void* self, unsigned flags) noexcept {
    Struct_141328320* p = (Struct_141328320*)self;
    p->unk00 = bnet_Mods_GetReleaseNotesRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fn)
        fn(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)p, 0x23040);
    return self;
}
