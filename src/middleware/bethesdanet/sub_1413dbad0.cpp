// name: bnet::HttpTransportBase::HttpTransportBase_1413dbad0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b0c4b0 and stores the arguments; class from base class of the HTTP transports)
// sub_1413dbad0: ctor-like init; calls sub_1413d3800 with 8 args, zeroes +0x21fb8, sets vptr, returns this.
#include <windows.h>

namespace {
// Struct_1413dbad0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dbad0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    long long unk21FB8;  // 21FB8
};
static_assert(sizeof(Struct_1413dbad0_self) == 0x21FC0, "Struct_1413dbad0_self layout");
}
extern "C" void bnet_Request_ctor_d3800(void* self, long long a3, unsigned short a4, long long path, int a2, unsigned char a6, unsigned char z1, unsigned char z2);  // 1413d3800
extern "C" char DAT_141b0c4b0[];
extern "C" void* sub_1413dbad0(Struct_1413dbad0_self* self, int method /* src: GUESS (medium) */, long long host /* src: GUESS (medium) */, unsigned short port /* src: GUESS (medium) */, long long path /* src: GUESS (medium) */, unsigned char isSecure /* src: GUESS (medium) */) {
    bnet_Request_ctor_d3800(self, host, port, path, method, isSecure, 0, 0);
    self->unk21FB8 = 0;
    self->unk00 = DAT_141b0c4b0;
    return self;
}
