// name: bnet::TitleStorageGetRequest::Base::Base_14137fb30  // src: GUESS (confidence: medium) (constructor: sets the vtable 141afcba0 and stores the arguments; class named after the one behind it, TitleStorageGetRequest)
// sub_14137fb30: vtable reset + optional callback release + member dtor + tail-call base dtor
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_14137fb30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137fb30_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char textBuffers[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callback[0x8];        // 23028  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callbackDeleter[0x8];        // 23030  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14137fb30_self) == 0x23038, "Struct_14137fb30_self layout");
}

extern "C" char DAT_141afcba0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

namespace {
struct CbRelease {
    char* self;
    __forceinline ~CbRelease() {
        void (*fn)(void*) = *(void (**)(void*))(self + 0x23030);
        if (fn)
            fn(*(void**)(self + 0x23028));
        *(void**)(self + 0x23028) = 0;
    }
};
}

extern "C" void sub_14137fb30(Struct_14137fb30_self* self) noexcept {
    self->vtbl = bnet_TitleStorageGetRequest_Base_vftable;
    {
        CbRelease g = {(char*)self};
    }
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    return bnet_Request_dtor_283c0((char*)self);
}
