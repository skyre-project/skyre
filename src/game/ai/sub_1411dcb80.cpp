// name: ProcessElementRange  // src: GUESS (confidence: low) (walks count 0x38-byte elements from startIndex in a heap-or-inline buffer, calling one callee per el)
#include "skd_ints.h"

namespace {
// Struct_1411dcb80_container: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411dcb80_container {
    unsigned char _pad_0[0x8];
    char* nodes;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dcb80_container) == 0x10, "Struct_1411dcb80_container layout");
}
// Calls sub_141203690 on a3 consecutive 0x38-byte elements starting at index a2.
extern "C" void BSVirtualPathingNode_dtor(void* self);  // 141203690

extern "C" unsigned long long sub_1411dcb80(Struct_1411dcb80_container* container /* src: GUESS (medium) */,
                                            unsigned int startIndex /* src: GUESS (medium) */,
                                            unsigned int count /* src: GUESS (medium) */) {
    char* base = (char*)&container->nodes;  // src: GUESS (medium)
    if (*(int*)container >= 0)
        base = container->nodes;
    u64 ret = startIndex;  // src: GUESS (medium)
    char* elem = base + (unsigned long long)startIndex * 0x38;  // src: GUESS (medium)
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        do {
            BSVirtualPathingNode_dtor(elem);
            elem += 0x38;
            --remaining;
        } while (remaining);
    }
    return ret;  // src: GUESS (low)
}
