// name: bnet::SimpleDownloadRequest::~SimpleDownloadRequest_141378a40  // src: GUESS (confidence: medium) (optional callback + handle release on self, then tail-call bnet::Request::~Request)
// sub_141378a40: optional callback + handle release on self, then tail-call sub_1413283c0.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141378a40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378a40_self {
    unsigned char _pad_0[0x21FB8];
    void* begin;                     // 21FB8  src: GUESS (low)
    void* end;                     // 21FC0  src: GUESS (low)
    void* capacityEnd;                     // 21FC8  src: GUESS (low)
    void* resource;                     // 21FD0  src: GUESS (medium)
    unsigned char deleter[0x8];        // 21FD8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141378a40_self) == 0x21FE0, "Struct_141378a40_self layout");
}

extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141378a40(Struct_141378a40_self* self) noexcept {
    try {
        void (*cb)(void*) = *(void (**)(void*))(&self->deleter);
        if (cb)
            cb(self->resource);
        self->resource = nullptr;
        void* h = self->begin;
        if (h) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(h);
            self->begin = nullptr;
            self->end = nullptr;
            self->capacityEnd = nullptr;
        }
    } catch (...) {
        throw;
    }
    bnet_Request_dtor_283c0((char*)self);
}
