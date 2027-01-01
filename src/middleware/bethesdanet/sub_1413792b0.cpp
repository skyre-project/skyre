// name: bnet::FileDownloadRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (releases the two functions at +0x23040 and +0x23030, destroys the base request and by the flag frees the object)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1413792b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413792b0_self {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                     // 23028  src: GUESS (medium)
    unsigned char callbackDeleter[0x10];       // 23030  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* resource;                     // 23040  src: GUESS (medium)
    unsigned char deleter[0x8];        // 23048  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413792b0_self) == 0x23050, "Struct_1413792b0_self layout");
}
extern "C" char DAT_141afb810[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_1413792b0(void** request /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_1413792b0_self* self = (Struct_1413792b0_self*)request;
    void (*f1)(void*) = *(void (**)(void*))(&self->deleter);
    if (f1)
        f1(self->resource);
    self->resource = nullptr;
    *request = bnet_DownloadRequest_Base_vftable;
    void (*f2)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (f2)
        f2(self->callback);
    self->callback = nullptr;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23050);
    return request;
}
