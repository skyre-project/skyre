// name: NiNode_UpdateChildParentLinksRecursive  // src: GUESS (confidence: low) (walks the child array at node+0x118 recursively, writing a back-pointer into a subobject at +0x20)
// sub_141007a40: recursive node hierarchy traversal and pointer update
#include "types/NiNode.h"
#include "types/NiObject.h"
#include <stdint.h>

namespace {
// Struct_141007a40_tmp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141007a40_tmp {
    unsigned char _pad_0[0x128];
    char* unk128;                       // 128
    char* unk130;                       // 130
};
static_assert(sizeof(Struct_141007a40_tmp) == 0x138, "Struct_141007a40_tmp layout");
}

namespace {
// Struct_141007a40_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141007a40_subObj {
    unsigned char _pad_0[0x20];
    char* target;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141007a40_subObj) == 0x28, "Struct_141007a40_subObj layout");
}

namespace {
// Struct_141007a40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141007a40_a2 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_141007a40_a2) == 0x8, "Struct_141007a40_a2 layout");
}

extern "C" unsigned int sub_141007a40(NiObject* self, Struct_141007a40_a2* context /* src: GUESS (low) */) {
    unsigned int res = 0;
    if (!self)
        return 0;

    char* vtable = *(char**)self;
    Struct_141007a40_subObj* subObj = nullptr;
    if (context->unk00 != 0) {
        Struct_141007a40_tmp* tmp = (Struct_141007a40_tmp*)(*(char*(__fastcall**)(char*))(vtable + 0x38))((char*)self);
        if (tmp)
            subObj = (Struct_141007a40_subObj*)tmp->unk130;
    } else {
        Struct_141007a40_tmp* tmp = (Struct_141007a40_tmp*)(*(char*(__fastcall**)(char*))(vtable + 0x68))((char*)self);
        if (tmp)
            subObj = (Struct_141007a40_subObj*)tmp->unk128;
    }

    if (subObj)
        subObj->target = (char*)self;

    NiNode* node = self->AsNode();
    if (!node)
        return 0;

    unsigned int count = node->children.freeIdx;
    if (!count)
        return 0;

    unsigned int i = 0;
    size_t offset = 0;
    do {
        if (res == 1)
            break;
        NiObject* child = (NiObject*)*(char**)((char*)node->children.data + offset);
        res = sub_141007a40(child, context);
        ++i;
        offset += 8;
    } while (i < count);

    return res;
}
