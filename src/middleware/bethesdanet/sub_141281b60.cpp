// name: bnet::Callback::~Callback_FunctionOnly_141281b60  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_141281b60: if (a1->fn /*+0x10*/) r = a1->fn(a1->arg /*+0x8*/); a1->arg = 0; return r;
#include <windows.h>

namespace {
// Struct_141281b60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281b60_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141281b60_a1) == 0x18, "Struct_141281b60_a1 layout");
}

namespace {
typedef void* (*Fn141281b60)(void*);
struct ClrArg141281b60 {
    char* p;
    ~ClrArg141281b60() { *(void**)(p + 0x8) = 0; }
};
}

extern "C" void* sub_141281b60(Struct_141281b60_a1* holder /* src: GUESS (medium) */) {
    ClrArg141281b60 g{(char*)holder};
    Fn141281b60 f = *(Fn141281b60*)&holder->unk10;
    if (f) f = (Fn141281b60)f(holder->unk08);
    return (void*)f;
}
