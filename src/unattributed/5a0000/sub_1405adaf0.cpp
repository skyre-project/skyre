// name: ArrayRange::DestroyElements  // src: GUESS (confidence: low) (loops count times over 0x28-byte records from self+8 at index, calling one per-element function)
// sub_1405adaf0: for a3 records of 0x28 bytes from *(a1+8)[a2], call sub_14125ac80 on each; return last result.
#include "types/Struct_1405adaf0.h"
#include <stdint.h>

namespace {
// Struct_1405adaf0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405adaf0_unk08_el {
    unsigned char contentId[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_1405adaf0_unk08_el) == 0x28, "Struct_1405adaf0_unk08_el layout");
}

// Opaque_1405adaf0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405adaf0_result;

extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80

extern "C" void* sub_1405adaf0(Struct_1405adaf0* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    Opaque_1405adaf0_result* result;  // src: GUESS (medium)
    if (count) {
        unsigned int remaining = count;  // src: GUESS (medium)
        char* record = (char*)((Struct_1405adaf0_unk08_el*)self->entries)[index].contentId;  // src: GUESS (medium)
        do {
            result = (Opaque_1405adaf0_result*)BSPlatform_ContentId_ctor_5ac80(record);
            record += 0x28;
            --remaining;
        } while (remaining);
    }
    return result;
}
