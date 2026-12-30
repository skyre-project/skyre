// name: SetIndexedElementValueAndUpdate  // src: GUESS (confidence: low) (bounds-checks idx against array count, stores val at element+0x58, calls vfunc+0x70 twice)
// sub_141612b50: bounds-checked indexed dispatch; stores val into element+0x58, calls vfunc+0x70 on element twice.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_141612b50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141612b50_unk00 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141612b50_unk00) == 0x78, "Struct_141612b50_unk00 layout");
}

// Opaque_141612b50_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141612b50_val;

namespace {
// Struct_141612b50_element: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141612b50_element {
    Struct_141612b50_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    void* item;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_141612b50_element) == 0x60, "Struct_141612b50_element layout");
}

namespace {
// Struct_141612b50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141612b50_self {
    unsigned char _pad_0[0x58];
    void* begin;                        // 58  src: GUESS (medium)
    void* end;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141612b50_self) == 0x68, "Struct_141612b50_self layout");
}
extern "C" unsigned long long sub_141612b50(Struct_141612b50_self* self /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */, Opaque_141612b50_val* val /* src: GUESS (medium) */) {
    if (idx >= 0) {
        char* begin = (char*)self->begin;  // src: GUESS (medium) element array begin
        s64 i = idx;
        unsigned long long count = (unsigned long long)((char*)self->end - begin) >> 3;  // src: GUESS (medium) element count (8-byte stride)
        if ((unsigned long long)i < count) {
            Struct_141612b50_element* element = (Struct_141612b50_element*)*(char**)(begin + 8 * i);  // src: GUESS (medium) element at idx
            element->item = val;
            (*(void (**)(void*))(element->vtbl)->unk70)(element);
            char* element2 = ((char**)self->begin)[i];  // src: GUESS (medium) element re-fetched after the call
            return (*(unsigned long long (**)(void*))(*(char**)element2 + 0x70))(element2);
        }
        return count;  // src: GUESS (low)
    }
    return 0;
}
