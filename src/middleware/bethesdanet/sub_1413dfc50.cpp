// name: bnet::HttpResponse::HttpResponse  // src: GUESS (confidence: medium) (constructor-style init of a 0x648+ object; sets header, zeroes state, calls helpers, stores result at +0x10)
// sub_1413dfc50: constructor-style init of a 0x648+ object; sets header, zeroes state, calls helpers, stores result at +0x10
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413dfc50_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be HttpResponse (confidence: medium), field names from there)
struct Struct_1413dfc50_self {
    void* unk00;                        // 00
    unsigned int statusClass;                 // 08  src: GUESS (medium)
    unsigned int status;                 // 0C
    int code;                          // 10
    int unk14;                          // 14
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x1FF];
    void* headersBegin;                       // 228  src: GUESS (medium)
    void* headersEnd;                       // 230  src: GUESS (medium)
    void* headersCapacity;                       // 238  src: GUESS (low)
    void* headerCount;                       // 240  src: GUESS (medium)
    unsigned char _pad_248[0x400];
    unsigned char jsonDocument[0x17E0];       // 648  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* text;                      // 1E28  src: GUESS (low)
    void* context;                      // 1E30
};
static_assert(sizeof(Struct_1413dfc50_self) == 0x1E38, "Struct_1413dfc50_self layout");
}

extern "C" void bnet_JsonDocument_ctor(void* p, void* a, void* b, void* c);  // 1414465e0
extern "C" void bnet_HttpResponse_SetStatusClass(void* self, unsigned int v);  // 1413e2300
extern "C" void bnet_HttpResponse_ParseHeaders(void* self, void* v);  // 1413e18c0
extern "C" long long bnet_HttpResponse_GetCode(char* self);  // 1413e17e0

extern "C" void* sub_1413dfc50(Struct_1413dfc50_self* self, void* vt, unsigned int a3, void* a4, void* text /* src: GUESS (medium) */, void* length /* src: GUESS (medium) */, void* seed /* src: GUESS (medium) */) {
    self->unk00 = vt;
    self->statusClass = 5;
    self->status = a3;
    self->unk14 = -1;
    self->unk20 = 0;
    self->unk28 = 0;
    self->headersBegin = 0;
    self->headersEnd = 0;
    self->headersCapacity = 0;
    self->headerCount = 0;
    bnet_JsonDocument_ctor(&self->jsonDocument, text, length, seed);
    self->text = text;
    self->context = length;
    bnet_HttpResponse_SetStatusClass(self, a3);
    bnet_HttpResponse_ParseHeaders(self, a4);
    self->code = bnet_HttpResponse_GetCode((char*)self);
    return self;
}
