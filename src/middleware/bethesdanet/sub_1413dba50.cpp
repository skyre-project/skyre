// name: bnet::HttpTransportBase::HttpTransportBase_1413dba50  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b0c4b0 and stores the arguments; class from base class of the HTTP transports)
// Ctor-style init: runs sub_1413d3800 base init, sets vtable, clears +0x21fb8, runs sub_1413d3d60; returns this.
#include <windows.h>

namespace {
// Struct_1413dba50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dba50_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    long long unk21FB8;  // 21FB8
};
static_assert(sizeof(Struct_1413dba50_a1) == 0x21FC0, "Struct_1413dba50_a1 layout");
}

extern "C" void* bnet_Request_ctor_d3800(void* self, void* a3, short a4, void* a5, int a2, char a7, bool f7, bool f8);  // 1413d3800
extern "C" void bnet_Request_AddHeaders(void* self, void* a6);  // 1413d3d60
extern "C" char DAT_141b0c4b0[];

extern "C" void* sub_1413dba50(Struct_1413dba50_a1* self, int a2, void* a3, short a4, void* a5, void* a6, char a7) {
    bnet_Request_ctor_d3800(self, a3, a4, a5, a2, a7, false, false);
    self->unk00 = DAT_141b0c4b0;
    self->unk21FB8 = 0;
    bnet_Request_AddHeaders(self, a6);
    return self;
}
