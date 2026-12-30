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
    char* rigidBody;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141055b50_v4) == 0x18, "Struct_141055b50_v4 layout");
}

namespace {
// Struct_141055b50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141055b50_a1 {
    Struct_141055b50_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* controller;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x20];
    Struct_141055b50_v4* collisionObject;         // 40  src: GUESS (medium)
    unsigned char localTransform[0xAC];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int flags;                 // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_141055b50_a1) == 0xF8, "Struct_141055b50_a1 layout");
}

namespace {
// Struct_141055b50_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141055b50_v3 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x20];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141055b50_v3) == 0x128, "Struct_141055b50_v3 layout");
}
extern "C" bool NiTransform_IsIdentity(void* p);  // 140ef5c60
extern "C" void sub_141055b50(Struct_141055b50_a1* object /* src: GUESS (low) */) {
    if (!object) return;
    Struct_141055b50_v3* node = (Struct_141055b50_v3*)(*(void* (**)(void*))(object->vtbl)->unk18)(object);
    if (!node) return;
    node->flags &= 0xFFFFFDFFu;
    if (object->controller == 0) {
        Struct_141055b50_v4* unk40 = object->collisionObject;
        char* unk10 = 0;
        if (unk40) unk10 = unk40->rigidBody;
        if (!unk40 || !unk10 || unk10[0x160] != 1) {
            bool isIdentity = NiTransform_IsIdentity(&object->localTransform);
            unsigned unkF4 = object->flags;
            unsigned newFlags = isIdentity ? (unkF4 | 0x200u) : (unkF4 & 0xFFFFFDFFu);
            object->flags = newFlags;
        }
    }
    for (unsigned i = 0; i < node->childCount; i++)
        sub_141055b50((Struct_141055b50_a1*)(*ARRAY_ELEMENT(char*, node->children, i)));
}
