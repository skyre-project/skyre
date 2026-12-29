// name: bnet::HttpRequest::HttpRequest_141374720  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141afaba8 and stores the arguments; class as in its named functions)
// Constructs object at a1: base init via sub_1413dbad0, sets vptr, then calls a5->vfunc[3](a5, a1+0x21fc0).
#include <windows.h>

namespace {
// Struct_141374720_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141374720_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB8];
    unsigned char unk21FC0[0x8];  // 21FC0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141374720_a1) == 0x21FC8, "Struct_141374720_a1 layout");
}
extern "C" void bnet_HttpTransportBase_ctor_dbad0(void* self, int zero, long long, unsigned short a3, void* path, bool a6);  // 1413dbad0
extern "C" char DAT_141afaba8[];
extern "C" void* sub_141374720(Struct_141374720_a1* self, long long a2, unsigned short a3, void* path /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */, bool a6) {
    try {
        bnet_HttpTransportBase_ctor_dbad0(self, 0, a2, a3, path, a6);
        self->unk00 = DAT_141afaba8;
        (*(void (**)(void*, void*))(*(char**)callback + 0x18))(callback, &self->unk21FC0);
        return self;
    } catch (...) {
        throw;
    }
}
