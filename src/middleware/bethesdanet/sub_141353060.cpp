// name: bnet::Mods::GetContentStatsRequest::Base::`scalar deleting destructor'_141353060  // src: GUESS (confidence: medium) (sets the vtable 141af3bc0, destroys the object and by the flag frees 0x23040 bytes; class named after the one behind it, GetContentStatsRequest)
// sub_141353060: C++ dtor-like teardown: set vtable, run/clear fn-ptr callback at +0x23030/+0x23028, destroy subobject at +0x21fb8, optional sized free (0x23040).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af3bc0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141353060(Struct_141328320* p, unsigned flags /* src: GUESS (medium) */) noexcept {
    p->unk00 = bnet_Mods_GetContentStatsRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fn)
        fn(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->jsonWriter);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        reinterpret_cast<void (*)(void*, unsigned int)>(operator_delete_sized)(p, 0x23040);
    return p;
}
