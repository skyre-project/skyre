// name: FindFirstNiCameraRecurse  // src: FO4_PDB (FindFirstNiCameraRecurse, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.904), agrees with candidate rank 1)
// Recursive walk: finds a node in a linked list (via vfunc +0x10) or recurses into children (vfunc +0x18, child array +0x118, count +0x122).
#include "types/NiNode.h"
#include "types/NiCamera.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140224230_cur;
}

// Opaque_140224230_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140224230_child;

namespace {
// Struct_140224230_children: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140224230_children {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140224230_children) == 0x128, "Struct_140224230_children layout");
}

namespace {
// Struct_140224230_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140224230_cur {
    unsigned char _pad_0[0x8];
    Struct_140224230_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140224230_cur) == 0x10, "Struct_140224230_cur layout");
}

extern "C" char DAT_14331c690[];  // global sentinel node; list entries are compared against its address

extern "C" NiCamera* /* src: FO4_PDB */ sub_140224230(NiAVObject* node /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    unsigned int index;  // src: GUESS (medium)
    void* result;  // src: GUESS (medium)
    Struct_140224230_cur* cur;  // src: GUESS (medium)
    NiNode* children;  // src: GUESS (medium)
    Struct_140224230_children* childHolder;  // src: GUESS (medium)
    bool found;  // src: GUESS (medium)
    if (!node) {
        index = 0;
        result = 0;
        goto LABEL_10;
    }
    cur = (Struct_140224230_cur*)node->GetRTTI();
    if (cur) {
        while (cur != (void*)NiCamera_ms_RTTI) {
            cur = cur->next;
            if (!cur)
                goto LABEL_6;
        }
        found = true;
    } else {
    LABEL_6:
        found = false;
    }
    index = 0;
    result = 0;
    if (found)
        result = node;
    if (!result)
        goto LABEL_10;
    return (NiCamera*)result;
LABEL_10:
    children = node->AsNode();
    childHolder = (Struct_140224230_children*)children;
    if (children && children->children.freeIdx) {
        do {
            if (result)
                break;
            {
                Opaque_140224230_child* child = (Opaque_140224230_child*)((void**)childHolder->children)[index];  // src: GUESS (medium)
                if (child)
                    result = sub_140224230((NiAVObject*)child);
            }
            ++index;
        } while (index < childHolder->childCount);
    }
    return (NiCamera*)result;
}
