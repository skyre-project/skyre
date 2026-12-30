// name: ValidateHavokNodeHierarchy  // src: GUESS (confidence: low) (walks root→child→grandchild nodes, checks controller-linked havok properties and returns a bool)
// sub_14038a9f0: validates a 3-level node/controller hierarchy and checks RTTI/extra-data state
#include "types/bhkCollisionObject.h"
#include "types/NiNode.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/NiAVObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSDismemberSkinInstance;

namespace {
// Struct_14038a9f0_ctrl2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038a9f0_ctrl2 {
    unsigned char _pad_0[0x28];
    void* constraints;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int constraintCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14038a9f0_ctrl2) == 0x40, "Struct_14038a9f0_ctrl2 layout");
}

namespace {
// Struct_14038a9f0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038a9f0_sub {
    unsigned char _pad_0[0x18];
    void* constraintData;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038a9f0_sub) == 0x20, "Struct_14038a9f0_sub layout");
}

struct Node1402fa190;

extern "C" BSDismemberSkinInstance* NiDynamicCast(void* base, void* o);  // 1402163f0
extern "C" Node1402fa190* bhkCollisionObject_func(char* self);

extern "C" char DAT_143337950[];
extern "C" char DAT_143337a28[];
extern "C" char DAT_143337a40[];

namespace {

struct RTTI {
    const char* name;
    const RTTI* base;
};

struct NiObj {
    void** vtbl;
    RTTI* GetRTTI() {
        return (*(RTTI * (**)(NiObj*))((char*)vtbl + 0x10))(this);
    }
    char* AsNode() {
        return (*(char* (**)(NiObj*))((char*)vtbl + 0x18))(this);
    }
    void** Virt178(void** out) {
        return (void**)((*(void*** (**)(NiObj*, void**))((char*)vtbl + 0x178))(this, out));
    }
    unsigned int Virt58() {
        return (*(unsigned int (**)(NiObj*))((char*)vtbl + 0x58))(this);
    }
};

__forceinline char* GetFirstChildNode(char* node /* src: GUESS (medium) */) {
    if (*(uint16_t*)(node + 0x122) == 0)
        return nullptr;
    NiObj* child = **(NiObj***)(node + 0x118);  // src: GUESS (medium)
    if (!child)
        return nullptr;
    return child->AsNode();
}

__forceinline Node1402fa190* GetCtrl(char* node /* src: GUESS (medium) */) {
    if (!node)
        return nullptr;
    void** p = (void**)((NiAVObject*)node)->GetBhkCollisionObject();  // src: GUESS (low)
    if (!p)
        return nullptr;
    return bhkCollisionObject_func((char*)p);
}

__forceinline NiObj* CastProp(Node1402fa190* ctrl /* src: GUESS (medium) */) {
    char* p10 = *(char**)((char*)ctrl + 0x10);  // src: GUESS (low)
    char** p20 = p10 ? (char**)(p10 + 0x20) : nullptr;  // src: GUESS (low)
    if (!p20 || !*p20)
        return nullptr;
    NiObj* obj = *(NiObj**)(*p20 + 0x10);  // src: GUESS (medium)
    if (!obj)
        return nullptr;
    const RTTI* rtti = obj->GetRTTI();  // src: GUESS (medium)
    bool match = false;  // src: GUESS (high)
    while (rtti) {
        if ((const char*)rtti == g_bhkClosestHit_SelectCandidate_data) {
            match = true;
            break;
        }
        rtti = rtti->base;
    }
    return match ? obj : nullptr;
}

}  // namespace

// root: top of the 3-level node chain (root -> node2 -> node3)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14038a9f0(NiObj* root /* src: GUESS (medium) */) {
    bool res = false;  // src: GUESS (medium)
    if (!root)
        return res;

    NiNode* node1 = (NiNode*)root->AsNode();  // src: GUESS (medium)
    void* found = nullptr;  // src: GUESS (medium)
    NiNode* node2 = nullptr;  // src: GUESS (medium)
    if (node1) {
        if (node1->children.freeIdx == 0)
            return false;
        NiObj* child1 = *(NiObj**)node1->children.data;  // src: GUESS (medium)
        if (child1)
            node2 = (NiNode*)child1->AsNode();
    }

    if (!node2)
        return false;
    if (node2->children.freeIdx == 0)
        return false;
    NiObj* child2 = *(NiObj**)node2->children.data;  // src: GUESS (medium)
    if (!child2)
        return false;
    NiNode* node3 = (NiNode*)child2->AsNode();  // src: GUESS (medium)
    if (!node3)
        return false;

    Node1402fa190* ctrl1 = GetCtrl((char*)node1);  // src: GUESS (medium)
    bhkCollisionObject* collisionObject = (bhkCollisionObject*)((NiAVObject*)node2)->GetBhkCollisionObject();  // src: GUESS (low)
    Node1402fa190* ctrl2 = collisionObject ? bhkCollisionObject_func((char*)collisionObject) : nullptr;  // src: GUESS (medium)

    NiObj* prop2 = CastProp(ctrl2);  // src: GUESS (medium)

    void** leafCollision = (void**)node3->GetBhkCollisionObject();  // src: GUESS (low)
    Node1402fa190* ctrl3 = leafCollision ? bhkCollisionObject_func((char*)leafCollision) : nullptr;  // src: GUESS (medium)

    NiObj* prop3 = CastProp(ctrl3);  // src: GUESS (medium)

    void* dummy;  // src: GUESS (low)  // out-param for Virt178
    if (((Struct_14038a9f0_ctrl2*)ctrl2)->constraintCount != 0) {
        NiObj* hingeConstraint = (NiObj*)NiDynamicCast(bhkLimitedHingeConstraint_ms_RTTI, *(char**)((Struct_14038a9f0_ctrl2*)ctrl2)->constraints);  // src: GUESS (medium)
        if (hingeConstraint) {
            void** ptr = hingeConstraint->Virt178(&dummy);  // src: GUESS (low)
            if (!ptr)
                ptr = (void**)8;
            found = *ptr;
        } else if (((Struct_14038a9f0_ctrl2*)ctrl2)->constraintCount != 0) {
            NiObj* malleableConstraint = (NiObj*)NiDynamicCast(bhkMalleableConstraint_ms_RTTI, *(char**)((Struct_14038a9f0_ctrl2*)ctrl2)->constraints);  // src: GUESS (medium)
            if (malleableConstraint) {
                void** ptr = malleableConstraint->Virt178(&dummy);  // src: GUESS (low)
                if (!ptr)
                    ptr = (void**)8;
                Struct_14038a9f0_sub* sub = (Struct_14038a9f0_sub*)*ptr;  // src: GUESS (low)
                NiObj* subObj = sub ? (NiObj*)sub->constraintData : nullptr;  // src: GUESS (low)
                if (subObj && subObj->Virt58() == 2)
                    found = subObj;
            }
        }
    }

    if (ctrl1 && prop2 && prop3 && found)
        res = true;
    return res;
}
