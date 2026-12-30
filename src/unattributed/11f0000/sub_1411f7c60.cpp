// name: DestroyElementRange  // src: GUESS (confidence: low) (loops count times over 0x30-byte records from array[startIndex], calling one per-element helper)
#include "skd_ints.h"

namespace {
// Struct_1411f7c60_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f7c60_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1411f7c60_unk08_el) == 0x30, "Struct_1411f7c60_unk08_el layout");
}
// Calls sub_1411b65c0 on a3 consecutive 0x30-byte records starting at a1->array[a2].

namespace {
// Struct_1411f7c60_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f7c60_container {
    unsigned char _pad_0[0x8];
    Struct_1411f7c60_unk08_el* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f7c60_container) == 0x10, "Struct_1411f7c60_container layout");
}
extern "C" void* BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0

extern "C" void sub_1411f7c60(Struct_1411f7c60_container* container /* src: GUESS (medium) */,
                              unsigned int startIndex /* src: GUESS (medium) */,
                              unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (high) loop counter
        char* record = (char*)(container->entries)[startIndex].unk00;  // src: GUESS (medium) first record
        do {
            BSPathingLocation_ctor_b65c0(record);
            record += 0x30;
            --remaining;
        } while (remaining);
    }
}
