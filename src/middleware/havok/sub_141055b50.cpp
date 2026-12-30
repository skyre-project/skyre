#include "array_element.h"
// name: ClearNodeFlag0x200  // src: GUESS (confidence: low) (clears flag 0x200 of the node behind an object and, for a plain one, goes on with its child)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_141055b50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141055b50_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141055b50_unk00) == 0x20, "Struct_141055b50_unk00 layout");
}

namespace {
// Struct_141055b50_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141055b50_v4 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_141055b50_v4) == 0x18, "Struct_141055b50_v4 layout");
}

namespace {
// Struct_141055b50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141055b50_a1 {
    Struct_141055b50_unk00* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x20];
    Struct_141055b50_v4* unk40;         // 40
    unsigned char unk48[0xAC];          // 48  src: SHAPE (embedded object: address only)
    unsigned int flags;                 // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_141055b50_a1) == 0xF8, "Struct_141055b50_a1 layout");
}

namespace {
// Struct_141055b50_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141055b50_v3 {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
    unsigned char _pad_F8[0x20];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141055b50_v3) == 0x128, "Struct_141055b50_v3 layout");
}
extern "C" bool NiTransform_IsIdentity(void* p);  // 140ef5c60
extern "C" void sub_141055b50(Struct_141055b50_a1* object /* src: GUESS (low) */) {
    if (!object) return;
    Struct_141055b50_v3* node = (Struct_141055b50_v3*)(*(void* (**)(void*))(object->unk00)->unk18)(object);
    if (!node) return;
    node->unkF4 &= 0xFFFFFDFFu;
    if (object->unk18 == 0) {
        Struct_141055b50_v4* unk40 = object->unk40;
        char* unk10 = 0;
        if (unk40) unk10 = unk40->unk10;
        if (!unk40 || !unk10 || unk10[0x160] != 1) {
            bool isIdentity = NiTransform_IsIdentity(&object->unk48);
            unsigned unkF4 = object->flags;
            unsigned newFlags = isIdentity ? (unkF4 | 0x200u) : (unkF4 & 0xFFFFFDFFu);
            object->flags = newFlags;
        }
    }
    for (unsigned i = 0; i < node->unk122; i++)
        sub_141055b50((Struct_141055b50_a1*)(*ARRAY_ELEMENT(char*, node->unk118, i)));
}
