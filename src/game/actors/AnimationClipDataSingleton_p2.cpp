// AnimationClipDataSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationClipDataSingleton.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AnimationClipDataSingleton.cpp.
#include "types/AnimationClipDataSingleton.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "types/_nested.h"
namespace {
// Struct_14053f9d0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14053f9d0_node {
    unsigned char _pad_0[0x50];
    void* rootBehavior;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned int hasRootBehavior;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_14053f9d0_node) == 0x68, "Struct_14053f9d0_node layout");
}
// Opaque_14053f9d0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053f9d0_key;
// Opaque_14053f9d0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14053f9d0_out;
extern "C" bool BSTHashMapBase_GetAt(void*, void*, void*);  // 1405414f0
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void BSTArray_BSFixedString_dtor(void*);  // 1401c6510
extern "C" void BSTArray_dtor_40f60(void*);  // 140540f60
extern "C" void BSTArrayBase_Destroy_eb420(void*);  // 1403eb420
namespace {
struct NodeRef {
    char* node;  // src: GUESS (medium) (refcounted node pointer returned by the map lookup)
    __forceinline NodeRef() : node(0) {}
    __forceinline ~NodeRef() {
        char* refNode = node;  // src: GUESS (low)
        if (refNode) {
            // last reference: destroy the node's members, then free it
            if (_InterlockedExchangeAdd((volatile long*)refNode, -1) == 1) {
                refNode = node;
                BSTArray_BSFixedString_dtor(refNode + 0x50);  // src: GUESS (low)
                BSTArray_dtor_40f60(refNode + 0x38);  // src: GUESS (low)
                BSTArrayBase_Destroy_eb420(refNode + 0x10);  // src: GUESS (low)
                operator_delete_sized(refNode, 0x68);  // src: GUESS (low)
            }
        }
    }
};
}

// sub_14053f9d0  name: AnimationClipDataSingleton::GetProjectRootBehavior  // src: LE_MAP (?GetProjectRootBehavior@AnimationClipDataSingleton@@QAE_NABVBSFixedString@@AAV2@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 4.9)
bool AnimationClipDataSingleton::GetProjectRootBehavior(void* key__p, void* out__p) {
    SKD_FN(14053f9d0);
    Opaque_14053f9d0_key* key /* src: GUESS (low) */ = (Opaque_14053f9d0_key*)key__p;
    Opaque_14053f9d0_out* out /* src: GUESS (medium) */ = (Opaque_14053f9d0_out*)out__p;
    bool found = false;  // src: GUESS (medium) (result flag returned to the caller)
    NodeRef ref;
    if (BSTHashMapBase_GetAt(&this->clipGeneratorData, key, &ref.node) && ((Struct_14053f9d0_node*)ref.node)->hasRootBehavior != 0) {
        BSFixedString_assign_b11e0(out, ((Struct_14053f9d0_node*)ref.node)->rootBehavior);
        found = true;
    }
    return found;  // src: GUESS (low)
}
