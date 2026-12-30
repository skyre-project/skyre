// name: bnet::Callback::~Callback_141390980  // src: GUESS (confidence: high) (destroys the kept answer at +0x78 and releases the function at +8)
// sub_141390980: run sub-object dtor at +0x78, optional callback at +0x10 on +0x8, clear +0x8, return callback result.
#include <windows.h>

namespace {
// Struct_141390980_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141390980_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141390980_a1_2) == 0x18, "Struct_141390980_a1_2 layout");
}

namespace {
// Struct_141390980_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390980_a1 {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x68];
    unsigned char response[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141390980_a1) == 0x80, "Struct_141390980_a1 layout");
}
extern "C" void bnet_Response_dtor(char* self);  // 141390aa0
namespace {
struct SubGuard {
    char* p;
    SubGuard(char* q) : p(q) {}
    ~SubGuard() { bnet_Response_dtor(p); }
};
}
extern "C" void* sub_141390980(Struct_141390980_a1* self /* src: GUESS (medium) */) {
    void* (*fn)(void*) = 0;
    {
        SubGuard g((char*)&self->response);
    }
    fn = *(void* (**)(void*))((Struct_141390980_a1_2*)self)->deleter;
    void* result = 0;
    if (fn)
        result = fn(self->resource);
    self->resource = 0;
    return result;
}
