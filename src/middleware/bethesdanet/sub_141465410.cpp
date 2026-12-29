// name: bnet::WebSocket::MakeAcceptKey  // src: GUESS (confidence: high) (initialises a 0x21-byte object at a1 (zero, then keyed lookup via GUID string), builds two scoped temporaries, returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141465410: initialises a 0x21-byte object at a1 (zero, then keyed lookup via GUID string), builds two scoped temporaries, returns a1.
#pragma strict_gs_check(on)
#include <windows.h>

namespace {
// Struct_141465410_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465410_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141465410_a1) == 0x28, "Struct_141465410_a1 layout");
}

extern "C" void sha1_process_Thunk();  // 1413db6c0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void FixedString_Append_63de0(void* a, void* b);  // 141463de0
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_Append_63e90(void* a, const char* s, unsigned long long h);  // 141463e90
extern "C" void sub_1413db390(void* p);
extern "C" void bnet_Sha1State_Finish(void* p);  // 1413db510
extern "C" void EncodeBase64_078b0(void* p, unsigned n, void* a);  // 1414078b0
extern "C" void sub_1413db450(void* p);

namespace {
struct Scope {
    char d[0x1a0];
    Scope() { sub_1413db390(d); }
    ~Scope() { sub_1413db450(d); }
};
}

extern "C" void* sub_141465410(Struct_141465410_a1* self /* src: GUESS (medium) */, void* text /* src: GUESS (medium) */) {
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk08 = self->unk00;
    FixedString_Append_63de0(self, text);
    const char* g = "258EAFA5-E914-47DA-95CA-C5AB0DC85B11";
    unsigned long long h = bnet_StringLength(g);
    FixedString_Append_63e90(self, g, h);
    Scope scope;
    char buffer[128];
    char* p = ((char*)self->unk10 != (char*)self->unk00) ? (char*)self->unk00 : (char*)&self->unk20;
    void* r8 = (void*)self->unk18;
    ((void (*)(void*, void*, void*))sha1_process_Thunk)(scope.d, p, r8);
    bnet_Sha1State_Finish(scope.d);
    EncodeBase64_078b0(buffer, 0x14, self);
    return self;
}
