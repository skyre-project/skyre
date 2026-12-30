// name: bnet::StreamDownloadRequest::StreamDownloadRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141afbd60 and stores the arguments; class from its maker, sub_1412ee4e0 beside the stream request)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x21ba0-byte local copy, forwards through sub_141378360/sub_141377500, then installs vtable off_141AFBD60 and calls a5 vfunc+0x10.
#include <windows.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_141378420_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378420_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FD8];
    unsigned char fileWriter[0x8];  // 21FE0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141378420_a1) == 0x21FE8, "Struct_141378420_a1 layout");
}

extern "C" char DAT_141afbd60[];

extern "C" void* bnet_DownloadParams_DownloadParams_Copy_78360(void* a, __int64 b);  // 141378360
extern "C" void bnet_BytesRequestA_ctor_77500(void* self, void* params, void* body, __int64 bodySize, void* callback, char flag);  // 141377500

namespace {
struct Holder {
    void* p;
    void (*d)(void*);
};
struct HolderGuard {
    Holder* h;
    ~HolderGuard() {
        if (h->d)
            h->d(h->p);
        h->p = nullptr;
    }
};
}

extern "C" void* sub_141378420(Struct_141378420_a1* self, __int64 a2, char* body /* src: GUESS (medium) */, __int64 bodySize /* src: GUESS (medium) */, void* fileWriter /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    unsigned long long exceptionState = 0xFFFFFFFFFFFFFFFEull;
    char destination[0x21ba0];
    char paramsStorage[0x21ba0];
    (void)exceptionState;
    memcpy(destination, paramsStorage, sizeof(destination));
    void* copy;
    void* downloadParams;
    {
        Holder h;
        h.p = destination;
        HolderGuard g;
        g.h = &h;
        copy = (*(void* (**)(void*, Holder*))(*(char**)callback + 0x18))(callback, &h);
        downloadParams = bnet_DownloadParams_DownloadParams_Copy_78360(destination, a2);
        bnet_BytesRequestA_ctor_77500(self, downloadParams, body, bodySize, copy, flag);
    }
    self->unk00 = DAT_141afbd60;
    (*(void (**)(void*, void*))(*(char**)fileWriter + 0x10))(fileWriter, &self->fileWriter);
    return self;
}
