// name: NiAVObject::ContainsParticleSystemRecursive  // src: COMMUNITY (CrashLogger; the code agrees: recursively searches children for NiParticleSystem RTTI)
// sub_140fdf410 -- walk: membership of self in the sentinel list (vt[2] head, sentinel DAT_14331f120)
// sets the out byte and seeds the running result; then child results are folded (early out on 1).
#include "types/BSFadeNode.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fdf410_flag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fdf410_flag {
    unsigned char hasParticleSystem;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140fdf410_flag) == 0x8, "Struct_140fdf410_flag layout");
}

namespace {
struct Struct_140fdf410_listNode;
}

namespace {
// Struct_140fdf410_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fdf410_listNode {
    unsigned char _pad_0[0x8];
    Struct_140fdf410_listNode* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fdf410_listNode) == 0x10, "Struct_140fdf410_listNode layout");
}

namespace {
// Struct_140fdf410_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fdf410_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140fdf410_node) == 0x128, "Struct_140fdf410_node layout");
}
extern "C" char DAT_14331f120[];
extern "C" unsigned int sub_140fdf410(BSFadeNode* self /* src: GUESS (medium) */, Struct_140fdf410_flag* flag /* src: GUESS (medium) */);

extern "C" unsigned int sub_140fdf410(BSFadeNode* self /* src: GUESS (medium) */, Struct_140fdf410_flag* flag /* src: GUESS (medium) */) {
    if (self == 0) return 0;
    Struct_140fdf410_listNode* listNode = (Struct_140fdf410_listNode*)((void* (*)(void*))(*(const BSFadeNode_vtbl**)self)->GetRTTI)(self);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    bool found = false;  // src: GUESS (high) (set when the sentinel is reached)
    while (listNode != 0) {
        if ((char*)listNode == NiParticleSystem_ms_RTTI) {
            found = true;
            break;
        }
        listNode = listNode->next;
    }
    flag->hasParticleSystem = found ? 1 : 0;
    unsigned int result = found ? 1u : 0u;  // src: GUESS (medium)
    Struct_140fdf410_node* node = (Struct_140fdf410_node*)((void* (*)(void*))(*(const BSFadeNode_vtbl**)self)->AsNode)(self);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    if (node == 0) return result;
    unsigned short cnt = node->count;  // src: GUESS (medium) (child count)
    if (cnt == 0) return result;
    unsigned int i = 0;  // src: GUESS (high) (loop index)
    u64 off = 0;  // src: GUESS (high) (byte offset into child array)
    do {
        if (result == 1) return result;
        BSFadeNode* child = (BSFadeNode*)*(void**)((char*)node->children + off);  // src: GUESS (medium)
        result = sub_140fdf410(child, flag);
        off += 8;
        ++i;
    } while (i < cnt);
    return result;
}
