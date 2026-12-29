// name: bnet::Mods::Request_141af6960::`scalar deleting destructor'_141361350  // src: GUESS (confidence: medium) (sets the vtable 141af6960, destroys the object and by the flag frees 0x23088 bytes; class from request class of unknown use)
// sub_141361350: teardown of object at this (vtbl reset, hook-freed ptr at +0x23040, cleanup callees, optional delete thunk with size 0x23088).
#include "global_names.h"  // global names

namespace {
// Struct_141361350_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361350_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char unk21FB8[0x1070];     // 21FB8  src: SHAPE (embedded object: address only)
    void* unk23028;                     // 23028
    unsigned char unk23030[0x10];       // 23030  src: SHAPE (embedded object: address only)
    void* unk23040;                     // 23040
    void* unk23048;                     // 23048
    void* unk23050;                     // 23050
};
static_assert(sizeof(Struct_141361350_self) == 0x23058, "Struct_141361350_self layout");
}
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" char DAT_141af6960[];

extern "C" char* sub_141361350(Struct_141361350_self* self, char flags) {
    void* unk23040 = self->unk23040;
    if (unk23040) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk23040);
        self->unk23040 = 0;
        self->unk23048 = 0;
        self->unk23050 = 0;
    }
    self->unk00 = bnet_Mods_DownloadCollectionRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&self->unk23030);
    if (f)
        f(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23088);
    return (char*)self;
}
