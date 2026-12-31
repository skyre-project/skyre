// name: bnet::SimpleDownloadRequest::~SimpleDownloadRequest_141378ad0  // src: GUESS (confidence: medium) (object teardown -- invoke/clear callback at +0x21fd8, release +0x21fb8 via global free hook, then tail-call bnet::Request::~Request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141378ad0: object teardown -- invoke/clear callback at +0x21fd8, release +0x21fb8 via global free hook, then tail-call sub_1413283c0.
#include "global_names.h"  // global names

namespace {
// Struct_141378ad0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378ad0_self {
    unsigned char _pad_0[0x21FB8];
    void* begin;                     // 21FB8  src: GUESS (low)
    void* end;                     // 21FC0  src: GUESS (low)
    void* capacityEnd;                     // 21FC8  src: GUESS (low)
    void* resource;                     // 21FD0  src: GUESS (medium)
    unsigned char deleter[0x8];        // 21FD8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141378ad0_self) == 0x21FE0, "Struct_141378ad0_self layout");
}
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141378ad0(Struct_141378ad0_self* self) noexcept {
    try {
        void (*function)(void*) = *(void (**)(void*))(&self->deleter);
        if (function)
            function(self->resource);
        self->resource = nullptr;
        void* buffer = self->begin;
        if (buffer) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(buffer);
            self->begin = nullptr;
            self->end = nullptr;
            self->capacityEnd = nullptr;
        }
    } catch (...) {
        throw;
    }
    bnet_Request_dtor_283c0((char*)self);
}
