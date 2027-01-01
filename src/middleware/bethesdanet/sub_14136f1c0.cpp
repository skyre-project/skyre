// name: bnet::Mods::UpdateCollectionPreferenceRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af9880: destroys the object and by the flag frees it; class from url /ugcmods/v2/collection preference)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_14136f1c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136f1c0_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char textBuffers[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136f1c0_a1) == 0x23038, "Struct_14136f1c0_a1 layout");
}
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void** sub_14136f1c0(Struct_14136f1c0_a1* self, unsigned flags) noexcept {
    *(void**)self = bnet_HttpRequest_void_t_vftable;
    void (*fn)(void*) = (void (*)(void*))self->callbackDeleter;
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040u);
    return (void**)self;
}
