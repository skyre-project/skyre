// name: bnet::DownloadRequest::DownloadRequest_141377020  // src: GUESS (confidence: medium) (builds an HTTP request object from a source descriptor, copies a header/body pair, sets Accept, and attaches four 0x30-stride entry tables)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141377020: cloned from sub_141376c50 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141377020: builds an HTTP request object from a source descriptor, copies a header/body pair, sets Accept, and attaches four 0x30-stride entry tables.
#include "bnet_request_object.h"
#include "global_names.h"

namespace {
// Struct_141377020_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141377020_a2 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* host;                        // 08  src: GUESS (low)
    unsigned short port;               // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
    void* path;                        // 18  src: GUESS (medium)
    unsigned char headers[0x20420];       // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long maskedTextCount;        // 20440  src: GUESS (medium)
    unsigned char maskedTexts[0x1E0];      // 20448  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long maskedFieldCount;        // 20628  src: GUESS (medium)
    unsigned char maskedFields[0x1E0];      // 20630  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long maskedResponseCount;        // 20810  src: GUESS (medium)
    unsigned char maskedResponseFields[0x1E0];      // 20818  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long extraMaskedCount;        // 209F8  src: GUESS (medium)
    unsigned char extraMaskedFields[0x8];        // 20A00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141377020_a2) == 0x20A08, "Struct_141377020_a2 layout");
}
extern "C" char DAT_141afb810[];
extern "C" char str_141af2028[];
extern "C" char DAT_141afb898[];
extern "C" char str_141b0d650[];
extern "C" void bnet_Request_ctor_d3800(void* self, void* p1, unsigned short p2, void* path, unsigned int p4, bool p5, bool p6, bool p7);  // 1413d3800
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void bnet_Request_AddHeaders(void* self, void* p);  // 1413d3d60
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void bnet_Request_AddMaskedField(void* self, void* p);  // 1413d41d0
extern "C" void bnet_Request_AddMaskedResponseField(void* self, void* p);  // 1413d45f0
extern "C" void bnet_AddMaskedField(void* self, void* p);  // 1413d4490

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141377020(bnet::JsonRequest* self, Struct_141377020_a2* object /* src: GUESS (low) */, void** callbackRef /* src: GUESS (medium) */) {
    try {
        bool hasLargeHeaders = object->maskedTextCount != 0 || object->maskedFieldCount != 0 ||
                               object->maskedResponseCount != 0 || object->extraMaskedCount != 0;
        bnet_Request_ctor_d3800(self, object->host, object->port, object->path,
                                object->unk00, false, hasLargeHeaders, true);
        bnet::SetVtbl(self, bnet_DownloadRequest_Base_vftable);
        JsonWriter_ctor_ffec0(bnet::WriterOf(self));
        self->callback.object = callbackRef[0];
        self->callback.deleter = (void (*)(void*))callbackRef[1];
        callbackRef[0] = 0;
        callbackRef[1] = 0;
        self->error = 0;
        void* acceptType = wstr_ApplicationJson;
        bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &acceptType);
        bnet::SetVtbl(self, DAT_141afb898);
        bnet_Request_AddHeaders(self, &object->headers);
        for (char* i = (char*)&object->maskedTexts; i < (char*)&object->maskedTexts + 0x30 * object->maskedTextCount; i += 0x30)
            bnet_Request_AddMaskedField_d4330((long long)self, i + 0x10);
        for (char* j = (char*)&object->maskedFields; j < (char*)&object->maskedFields + 0x30 * object->maskedFieldCount; j += 0x30)
            bnet_Request_AddMaskedField(self, j + 0x10);
        for (char* k = (char*)&object->maskedResponseFields; k < (char*)&object->maskedResponseFields + 0x30 * object->maskedResponseCount; k += 0x30)
            bnet_Request_AddMaskedResponseField(self, k + 0x10);
        for (char* m = (char*)&object->extraMaskedFields; m < (char*)&object->extraMaskedFields + 0x30 * object->extraMaskedCount; m += 0x30)
            bnet_AddMaskedField(self, m + 0x10);
        return self;
    } catch (...) {
        throw;
    }
}
