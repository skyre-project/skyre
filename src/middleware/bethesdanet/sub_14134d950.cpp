// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14134d950  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// move-ctor: *a1 = take(*a2), a1[1] = &sub_141309e30, returns a1
#include <windows.h>

namespace {
// Struct_14134d950_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14134d950_a1 {
    unsigned char _pad_0[0x8];
    unsigned char deleter[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14134d950_a1) == 0x10, "Struct_14134d950_a1 layout");
}
extern "C" void bnet_DeleteObject_09e30();  // 141309e30
extern "C" void* sub_14134d950(Struct_14134d950_a1* self, long long* source /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        *(long long*)self = v;
        *(void (**)())self->deleter = bnet_DeleteObject_09e30;
        return self;
    } catch (...) {
        throw;
    }
}
