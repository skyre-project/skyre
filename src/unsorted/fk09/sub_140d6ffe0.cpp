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
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char unk25;                // 25
    unsigned char unk26;                // 26
    unsigned char _pad_27[0x1];
    void* buffer;                        // 28  src: GUESS (low)
    unsigned int unk30;                 // 30
    unsigned char unk34;                // 34
    unsigned char _pad_35[0x3];
    void* unk38;  // 38
    unsigned char _pad_40[0x1C];
    unsigned char unk5C[0x1];  // 5C only its address is used: extent unknown
};
static_assert(sizeof(Struct_140d6ffe0_a1) == 0x60, "Struct_140d6ffe0_a1 layout");
}

extern "C" char vtbl_141a2cf60[];
extern "C" char vtbl_141a2d0e0[];
extern "C" char vtbl_141a2d160[];

extern "C" void* sub_140d6ffe0(Struct_140d6ffe0_a1* object /* src: GUESS (low) */, Opaque_140d6ffe0_a2* owner /* src: GUESS (low) */, Opaque_140d6ffe0_a3* val /* src: GUESS (low) */) {
    object->unk08 = owner;
    object->unk00 = vtbl_141a2cf60;
    object->unk10 = 0;

    uint8_t unk26 = object->unk26;
    object->unk20 = (object->unk20 & 0xFFFFFC21u) | 0x21u;
    object->unk24 = (object->unk24 & 0xA0u) | 0x20u;
    object->unk26 = (unk26 & 0xF1u) | 1u;
    object->unk25 = 0;
    object->buffer = nullptr;
    object->unk30 = (object->unk30 & 0xFFFFFFEAu) | 0xAu;
    object->unk34 = (object->unk34 & 0xFEu) | 2u;

    _ReadWriteBarrier();

    object->unk00 = vtbl_141a2d0e0;
    object->unk18 = vtbl_141a2d160;
    char* buf = (char*)&object->unk5C;
    object->buffer = buf;
    object->unk38 = val;
    *buf = 0;

    return object;
}
