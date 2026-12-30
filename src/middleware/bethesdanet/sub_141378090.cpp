// name: bnet::DownloadToFileRequest::DownloadToFileRequest_141378090  // src: GUESS (confidence: medium) (ctor-like init of a1 from (a2, a4 vfunc result), conditional sub-init via v14 buffer, then vtbl reset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141378090: ctor-like init of a1 from (a2, a4 vfunc result), conditional sub-init via v14 buffer, then vtbl reset.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141378090_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of DownloadRequest, field names from there)
struct Struct_141378090_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141378090_a1) == 0x21FC0, "Struct_141378090_a1 layout");
}

namespace {
// Struct_141378090_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378090_a3 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x1C];
    long long itemCount;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141378090_a3) == 0x30, "Struct_141378090_a3 layout");
}

extern "C" void bnet_DownloadRequest_ctor_76c50(void* self, void* a2, void* callbackRef);  // 141376c50
extern "C" void* JsonWriter_ctor_07e40(void* buf, void* value);  // 141407e40
extern "C" void JsonWriter_assign(void* self, void* other);  // 141378d60
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long DAT_1420da488;
extern "C" char off_141AFBAB8[];
extern "C" char off_141AFBB40[];

namespace {
struct OutPair {
    long long v10;
    void (*v11)(long long);
};
}

extern "C" void** sub_141378090(Struct_141378090_a1* self, void* download /* src: GUESS (medium) */, Struct_141378090_a3* object /* src: GUESS (low) */, void* callback /* src: GUESS (medium) */) {
    OutPair s;
    unsigned long long ck = security_cookie ^ (unsigned long long)&s;
    void* writerStorage[526];
    void* copy;
    void* jsonWriter;

    copy = (*(void* (**)(void*, long long*))(*(char**)callback + 0x18))(callback, &s.v10);
    bnet_DownloadRequest_ctor_76c50(self, download, copy);
    self->vtbl = off_141AFBAB8;
    if (!object->unk08 && object->itemCount) {
        jsonWriter = JsonWriter_ctor_07e40(writerStorage, object);
        JsonWriter_assign(&self->jsonWriter, jsonWriter);
        bnet_TextBuffers_Clear(writerStorage);
    }
    if (s.v11)
        s.v11(s.v10);
    self->vtbl = off_141AFBB40;
    crt_security_check_cookie(ck ^ (unsigned long long)&s);
    return (void**)self;
}
