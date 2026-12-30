// name: NiTimeController::StartAnimations  // src: LE_MAP (matched by reading the code, confidence: high: starts every controller of the object, its properties and children at a time; LE map overload NiObjectNET, float)
// Recursive tree walk: propagates float param to child-node vfunc +0x128 and recurses over child lists/array.
#include <windows.h>

namespace {
// Struct_140ef8400_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef8400_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ef8400_unk00) == 0x130, "Struct_140ef8400_unk00 layout");
}

namespace {
// Struct_140ef8400_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef8400_unk00_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ef8400_unk00_2) == 0x40, "Struct_140ef8400_unk00_2 layout");
}

// Opaque_140ef8400_childObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef8400_childObj;

namespace {
// Struct_140ef8400_primary: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef8400_primary {
    unsigned char _pad_0[0x18];
    void* controllers;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef8400_primary) == 0x20, "Struct_140ef8400_primary layout");
}

namespace {
// Struct_140ef8400_altNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef8400_altNode {
    unsigned char _pad_0[0x120];
    Struct_140ef8400_primary* secondary;   // 120  src: GUESS (low)
    Struct_140ef8400_primary* primary;   // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef8400_altNode) == 0x130, "Struct_140ef8400_altNode layout");
}

namespace {
// Struct_140ef8400_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef8400_child {
    Struct_140ef8400_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* next;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef8400_child) == 0x48, "Struct_140ef8400_child layout");
}

namespace {
// Struct_140ef8400_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef8400_node {
    Struct_140ef8400_unk00_2* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    Struct_140ef8400_child* controllers;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xF8];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short retval;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140ef8400_node) == 0x128, "Struct_140ef8400_node layout");
}

extern "C" long long sub_140ef8400(void* self /* src: GUESS (high) */, float f /* src: GUESS (medium) */);

extern "C" __int64 sub_140ef8400(void* self /* src: GUESS (high) */, float f /* src: GUESS (medium) */) {
    Struct_140ef8400_node* node = (Struct_140ef8400_node*)self;  // src: GUESS (low) alias of self, kept for offset accesses
    Struct_140ef8400_child* child = node->controllers;  // src: GUESS (medium) head of child list
    while (child) {
        (*(void (**)(void*, float))((char*)(child->vtbl)->unk128))(child, f);
        child = (Struct_140ef8400_child*)(char*)child->next;  // next sibling
    }
    Struct_140ef8400_altNode* altNode = (Struct_140ef8400_altNode*)(*(void* (**)(void*))((char*)(node->vtbl)->unk38))(node);  // src: GUESS (low) vfunc +0x38 result
    if (altNode) {
        Struct_140ef8400_primary* primary = altNode->primary;  // src: GUESS (low) first sub-node slot
        if (primary && primary->controllers)
            sub_140ef8400(primary, f);
        Struct_140ef8400_primary* secondary = altNode->secondary;  // src: GUESS (low) second sub-node slot
        if (secondary && secondary->controllers)
            sub_140ef8400(secondary, f);
    }
    __int64 retval = (*(__int64 (**)(void*))((char*)(node->vtbl)->unk18))(node);  // src: GUESS (low) vfunc +0x18 result
    if (retval) {
        unsigned int childIdx = 0;  // src: GUESS (medium) loop index over child array
        if (node->retval) {
            do {
                Opaque_140ef8400_childObj* childObj = (Opaque_140ef8400_childObj*)*(void**)((char*)node->children + childIdx * 8);  // src: GUESS (medium) child array element
                if (childObj)
                    sub_140ef8400(childObj, f);
                retval = node->retval;
                childIdx = childIdx + 1;
            } while (childIdx < (unsigned int)retval);
        }
    }
    return retval;  // src: GUESS (low)
}
