// name: fk09_Object::fk09_Object  // src: GUESS (confidence: low) (sets two vtables, stores a2 and a3, clears flags and inline buffer at +0x5C; constructor shape, clas)
// sub_140d6ffe0: initializes an object with base/derived vtables, sub-object flags, and inline buffer at +0x5C.
#include <stdint.h>
#include <intrin.h>

// Opaque_140d6ffe0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6ffe0_a2;

// Opaque_140d6ffe0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6ffe0_a3;

namespace {
// Struct_140d6ffe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6ffe0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* owner;                        // 08  src: GUESS (medium)
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    void* unk18;                        // 18
    unsigned int flags;                 // 20  src: GUESS (medium)
    unsigned char styleFlags;                // 24  src: GUESS (low)
    unsigned char unk25;                // 25
    unsigned char packedFlags;                // 26  src: GUESS (low)
    unsigned char _pad_27[0x1];
    void* buffer;                        // 28  src: GUESS (low)
    unsigned int numberFlags;                 // 30  src: GUESS (low)
    unsigned char boolFlags;                // 34  src: GUESS (low)
    unsigned char _pad_35[0x3];
    void* source;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x1C];
    unsigned char inlineText[0x1];  // 5C only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_140d6ffe0_a1) == 0x60, "Struct_140d6ffe0_a1 layout");
}

extern "C" char vtbl_141a2cf60[];
extern "C" char vtbl_141a2d0e0[];
extern "C" char vtbl_141a2d160[];

extern "C" void* sub_140d6ffe0(Struct_140d6ffe0_a1* object /* src: GUESS (low) */, Opaque_140d6ffe0_a2* owner /* src: GUESS (low) */, Opaque_140d6ffe0_a3* val /* src: GUESS (low) */) {
    object->owner = owner;
    object->vtbl = vtbl_141a2cf60;
    object->unk10 = 0;

    uint8_t unk26 = object->packedFlags;
    object->flags = (object->flags & 0xFFFFFC21u) | 0x21u;
    object->styleFlags = (object->styleFlags & 0xA0u) | 0x20u;
    object->packedFlags = (unk26 & 0xF1u) | 1u;
    object->unk25 = 0;
    object->buffer = nullptr;
    object->numberFlags = (object->numberFlags & 0xFFFFFFEAu) | 0xAu;
    object->boolFlags = (object->boolFlags & 0xFEu) | 2u;

    _ReadWriteBarrier();

    object->vtbl = vtbl_141a2d0e0;
    object->unk18 = vtbl_141a2d160;
    char* buf = (char*)&object->inlineText;
    object->buffer = buf;
    object->source = val;
    *buf = 0;

    return object;
}
