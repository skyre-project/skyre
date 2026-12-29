#include "global_names.h"
// name: bnet::UploadChunkRequest::UploadChunkRequest_141342850  // src: GUESS (confidence: medium) (constructor: sets the vtable 141af1010 and stores the arguments; class from callers: UploadChunk; Content-Length and application/octet-stream)
// Constructor: base init, vtable store, member init via vfunc(+0x18), stores a5, optional content-type set.

namespace {
// Struct_141342850_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141342850_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB8];
    unsigned char unk21FC0[0x10];       // 21FC0  src: SHAPE (embedded object: address only)
    void* unk21FD0;                     // 21FD0
};
static_assert(sizeof(Struct_141342850_p) == 0x21FD8, "Struct_141342850_p layout");
}
extern "C" void bnet_HttpTransportBase_ctor_dba50(void* a, int b, void* c, unsigned short d, void* e, void* f, char g);  // 1413dba50
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" char DAT_141af1010[];
extern "C" char DAT_141af10c0[];

extern "C" void* sub_141342850(void* self, long long a2, unsigned short a3, void* path /* src: GUESS (medium) */, void* a5, void* a6, void* callback /* src: GUESS (medium) */, char a8, char a9) {
    Struct_141342850_p* p = (Struct_141342850_p*)self;
    bnet_HttpTransportBase_ctor_dba50(self, 2, (void*)a2, a3, path, a6, a8);
    p->unk00 = bnet_UploadChunkRequest_vftable;
    (*(void (**)(void*, void*))(*(char**)callback + 0x18))(callback, &p->unk21FC0);
    p->unk21FD0 = a5;
    if (a9)
        bnet_Request_AddHeader_d4050(self, str_applicationOctetStream);
    return self;
}
