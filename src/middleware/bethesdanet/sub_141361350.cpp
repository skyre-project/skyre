// name: bnet::Mods::Request_141af6960::`scalar deleting destructor'_141361350  // src: GUESS (confidence: medium) (sets the vtable 141af6960, destroys the object and by the flag frees 0x23088 bytes; class from request class of unknown use)
// sub_141361350: teardown of object at this (vtbl reset, hook-freed ptr at +0x23040, cleanup callees, optional delete thunk with size 0x23088).
#include "global_names.h"  // global names

namespace {
// Struct_141361350_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361350_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                     // 23028  src: GUESS (medium)
    unsigned char callbackDeleter[0x10];       // 23030  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* begin;                     // 23040  src: GUESS (low)
    void* end;                     // 23048  src: GUESS (low)
    void* capacityEnd;                     // 23050  src: GUESS (low)
};
static_assert(sizeof(Struct_141361350_self) == 0x23058, "Struct_141361350_self layout");
}
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" char DAT_141af6960[];

extern "C" char* sub_141361350(Struct_141361350_self* self, unsigned flags) noexcept {
    void* unk23040 = self->begin;
    if (unk23040) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk23040);
        self->begin = 0;
        self->end = 0;
        self->capacityEnd = 0;
    }
    self->vtbl = bnet_Mods_DownloadCollectionRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (f)
        f(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23088);
    return (char*)self;
}
