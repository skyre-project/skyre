// name: bnet::Mods::BundleRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af4070: destroys the object and by the flag frees it; class as in its named functions)
// sub_1413547e0: object teardown (vtbl store, optional callback, member dtors, conditional free of 0x23040 bytes)
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141af3fe8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413547e0(Struct_14134b620* p, unsigned flags) noexcept {
    p->unk00 = bnet_Mods_BundleRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
    if (fn)
        fn(p->callback);
    p->callback = 0;
    bnet_TextBuffers_Clear((void**)&p->textBuffers);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)p, 0x23040);
    return p;
}
