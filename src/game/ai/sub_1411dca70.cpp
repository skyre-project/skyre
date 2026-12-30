// name: Unknown::DestroyRange  // src: GUESS (confidence: low) (loops over 0x48-byte elements calling sub_141203c50)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1411dca70_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411dca70_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_1411dca70_unk00_el) == 0x48, "Struct_1411dca70_unk00_el layout");
}

namespace {
// Struct_1411dca70_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dca70_array {
    Struct_1411dca70_unk00_el* nodes;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411dca70_array) == 0x8, "Struct_1411dca70_array layout");
}
extern "C" void* BSPathingNode_ctor(void* p);  // 141203c50
extern "C" void sub_1411dca70(Struct_1411dca70_array* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (high)
        char* elem = (char*)(array->nodes)[index].unk00;  // src: GUESS (medium)
        do {
            BSPathingNode_ctor(elem);
            elem += 0x48;
            --remaining;
        } while (remaining);
    }
}
