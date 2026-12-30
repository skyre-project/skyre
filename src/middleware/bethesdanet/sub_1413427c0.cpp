#include "global_names.h"
// name: bnet::UploadChunkRequest::UploadChunkRequest_1413427c0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af1010 and stores the arguments; class from callers: UploadChunk; Content-Length and application/octet-stream)
// sub_1413427c0: ctor-style init (base init, vtable store, virtual init on a6, optional MIME set); returns this.

namespace {
// Struct_1413427c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413427c0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB8];
    unsigned char callbackStorage[0x10];       // 21FC0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* uploadData;                     // 21FD0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413427c0_a1) == 0x21FD8, "Struct_1413427c0_a1 layout");
}
extern "C" void bnet_HttpTransportBase_ctor_dbad0(void* self, int kind, long long, unsigned short port, void* path, char isSecure);  // 1413dbad0
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" char DAT_141af1010[];
extern "C" char DAT_141af10c0[];

extern "C" void* sub_1413427c0(Struct_1413427c0_a1* self, long long host /* src: GUESS (medium) */, unsigned short port /* src: GUESS (medium) */, void* path /* src: GUESS (medium) */, void* uploadData /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */, char secure /* src: GUESS (medium) */, char useOctetStream /* src: GUESS (medium) */) {
    bnet_HttpTransportBase_ctor_dbad0(self, 2, host, port, path, secure);
    self->vtbl = bnet_UploadChunkRequest_vftable;
    (*(void (**)(void*, void*))(*(char**)callback + 0x18))(callback, &self->callbackStorage);
    self->uploadData = uploadData;
    if (useOctetStream)
        bnet_Request_AddHeader_d4050(self, str_applicationOctetStream);
    return self;
}
