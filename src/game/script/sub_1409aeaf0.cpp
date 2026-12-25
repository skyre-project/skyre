// name: Script_ForwardLookupAtOffset28  // src: GUESS (confidence: low) (thin wrapper copying arg to stack, forwarding this+0x28 and its address to sub_1409b01c0)
#include "skd_ints.h"

namespace {
// Struct_1409aeaf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409aeaf0_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409aeaf0_self) == 0x30, "Struct_1409aeaf0_self layout");
}
// sub_1409aeaf0: forwards (this+0x28, &arg) to sub_1409b01c0 and returns its result.
extern "C" long long sub_1409b01c0(void* a, void* b);

extern "C" long long sub_1409aeaf0(Struct_1409aeaf0_self* self /* src: GUESS (low) */, s64 arg /* src: GUESS (medium) */) {
    s64 argCopy = arg;  // src: GUESS (high)
    return sub_1409b01c0(&self->unk28, &argCopy);
}
