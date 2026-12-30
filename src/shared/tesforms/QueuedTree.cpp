// QueuedTree: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedTree.h
#include "types/NiObject.h"
#include "types/QueuedTree.h"
#include "types/NiSwitchNode.h"
#include "types/NiNode.h"
#include "types/BSTreeNode.h"
#include <windows.h>
#include "global_names.h"  // global names
struct NiAVObject;
namespace {
// Struct_14043e4f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043e4f0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14043e4f0_unk00) == 0x20, "Struct_14043e4f0_unk00 layout");
}
// Opaque_14043e4f0_ownerLinked: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14043e4f0_ownerLinked;
namespace {
struct Struct_14043e4f0_targetRef;
}
namespace {
// Struct_14043e4f0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043e4f0_holder {
    Struct_14043e4f0_targetRef* targetRef;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14043e4f0_holder) == 0x8, "Struct_14043e4f0_holder layout");
}
namespace {
// Struct_14043e4f0_ownerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043e4f0_ownerRef {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
};
static_assert(sizeof(Struct_14043e4f0_ownerRef) == 0x120, "Struct_14043e4f0_ownerRef layout");
}
namespace {
// Struct_14043e4f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043e4f0_self {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x50];
    float unk170;  // 170
    unsigned char _pad_174[0xC];
    void* unk180;  // 180
};
static_assert(sizeof(Struct_14043e4f0_self) == 0x188, "Struct_14043e4f0_self layout");
}
namespace {
// Struct_14043e4f0_targetRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043e4f0_targetRef {
    Struct_14043e4f0_unk00* unk00;  // 00
    unsigned char _pad_8[0x11C];
    unsigned short unk124;  // 124
    unsigned char _pad_126[0x2];
    unsigned short unk128;  // 128
    unsigned char _pad_12A[0x6];
};
static_assert(sizeof(Struct_14043e4f0_targetRef) == 0x130, "Struct_14043e4f0_targetRef layout");
}
extern "C" unsigned char BSShaderProperty_SetFlagRecurse(NiAVObject* obj, unsigned int idx, unsigned char set, unsigned char strict);  // 1414e81f0
extern "C" char DAT_14331c670[];
extern "C" char DAT_14332e3c0[];
extern "C" unsigned char DAT_1420b0a38;
extern "C" unsigned char DAT_1420b0a20;
extern "C" unsigned char DAT_1420b0a80;
extern "C" float DAT_1420d6798;
extern "C" float DAT_141b5be28;

// sub_14043e4f0  name: QueuedTree::InitializeSkinnedTree  // src: LE_MAP (?InitializeSkinnedTree@QueuedTree@@QAEXPAVNiAVObject@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_14043e4f0: refresh cached target at +0x180, recompute +0x170 scale, tail-call sub_1414e81f0(obj,8,flag,1).
unsigned char QueuedTree::InitializeSkinnedTree(BSTreeNode* self /* src: GUESS (medium) */) {
    SKD_FN(14043e4f0);
    void* ctx /* src: GUESS (low) */ = this;
    Struct_14043e4f0_targetRef* targetRef = 0;  // src: GUESS (medium) (candidate target from holder chain)
    if (self) {
        Struct_14043e4f0_holder* holder = (Struct_14043e4f0_holder*)self->children.data;  // src: GUESS (medium)
        targetRef = holder->targetRef;
    }
    if (self->switchNode == nullptr) {
        if (targetRef) {
            // type check via vtable slot 0x10; accept matching type or the alternate type
            char* targetType = (char*)((NiObject*)targetRef)->GetRTTI();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
            bool typeMatches = targetType == NiSwitchNode_ms_RTTI;  // src: GUESS (medium)
            if (typeMatches || (char*)(char*)((NiObject*)targetRef)->GetRTTI() == BSMultiBoundNode_ms_RTTI) {  // class: RECORDED (receiver seen in the original game)
                self->switchNode = 0;
                bool shouldSet = typeMatches;  // src: GUESS (medium)
                if (!shouldSet) {
                    // fall back to the owner's linked target
                    NiNode* ownerRef = (NiNode*)(char*)((NiObject*)targetRef)->AsNode();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
                    if (ownerRef) {
                        Opaque_14043e4f0_ownerLinked* ownerLinked = (Opaque_14043e4f0_ownerLinked*)*(char**)(ownerRef->children.data);  // src: GUESS (medium)
                        if (ownerLinked) {
                            targetRef = (Struct_14043e4f0_targetRef*)ownerLinked;
                            if ((char*)((NiObject*)targetRef)->GetRTTI() == NiSwitchNode_ms_RTTI)  // class: RECORDED (receiver seen in the original game)
                                shouldSet = true;
                        }
                    }
                }
                if (shouldSet)
                    *(void**)&self->switchNode = targetRef;
            }
        }
    }
    NiSwitchNode* cachedTarget = self->switchNode;  // src: GUESS (medium)
    if (cachedTarget) {
        if (bRenderSkinnedTrees_Trees != bPickSkinnedTrees_Trees) {
            // clear the low flag bit on the cached target
            cachedTarget->flags_128 &= (unsigned short)0xfffe;
            cachedTarget = self->switchNode;
        }
        *(float*)&self->distanceBetweenLODTrees = (kFloat_1_copy10 - fTreesMidLODSwitchDist_Display) / (float)cachedTarget->children.size;
    }
    return BSShaderProperty_SetFlagRecurse(self, 8, bTreesReceiveShadows_Display, 1);
}
