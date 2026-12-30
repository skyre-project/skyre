#include "global_names.h"
// name: bnet::UploadChunkRequest::UploadChunkRequest_141342850  // src: GUESS (confidence: medium) (constructor: sets the vtable 141af1010 and stores the arguments; class from callers: UploadChunk; Content-Length and application/octet-stream)
// Constructor: base init, vtable store, member init via vfunc(+0x18), stores a5, optional content-type set.

namespace {
// Struct_141342850_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141342850_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB8];
    unsigned char callbackStorage[0x10];       // 21FC0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* uploadData;                     // 21FD0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141342850_p) == 0x21FD8, "Struct_141342850_p layout");
}
extern "C" void bnet_HttpTransportBase_ctor_dba50(void* a, int b, void* c, unsigned short d, void* e, void* f, char g);  // 1413dba50
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" char DAT_141af1010[];
extern "C" char DAT_141af10c0[];

extern "C" void* sub_141342850(void* self, long long host /* src: GUESS (medium) */, unsigned short port /* src: GUESS (medium) */, void* path /* src: GUESS (medium) */, void* uploadData /* src: GUESS (medium) */, void* pathText /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */, char secure /* src: GUESS (medium) */, char useOctetStream /* src: GUESS (medium) */) {
    Struct_141342850_p* p = (Struct_141342850_p*)self;
    bnet_HttpTransportBase_ctor_dba50(self, 2, (void*)host, port, path, pathText, secure);
    p->vtbl = bnet_UploadChunkRequest_vftable;
    (*(void (**)(void*, void*))(*(char**)callback + 0x18))(callback, &p->callbackStorage);
    p->uploadData = uploadData;
    if (useOctetStream)
        bnet_Request_AddHeader_d4050(self, str_applicationOctetStream);
    return self;
}
