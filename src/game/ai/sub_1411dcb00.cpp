// name: ResetElementRange  // src: GUESS (confidence: low) (loops count times over 0x48-byte elements from self+8 base, calling one per-element routine)
#include "types/Struct_1411dca30.h"
#include "skd_ints.h"

namespace {
// Struct_1411dcb00_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411dcb00_unk08_el {
    unsigned char node[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_1411dcb00_unk08_el) == 0x48, "Struct_1411dcb00_unk08_el layout");
}
extern "C" void BSPathingNode_dtor(void* self);  // 141203e30

extern "C" void sub_1411dcb00(Struct_1411dca30* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        // each element is 0x48 bytes; the array base is at self+8
        char* elem = (char*)((Struct_1411dcb00_unk08_el*)self->nodes)[(unsigned long long)index].node;  // src: GUESS (medium)
        do {
            BSPathingNode_dtor(elem);
            elem += 0x48;
            --remaining;
        } while (remaining);
    }
}
