// NiAVObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAVObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiAVObject.cpp.
#include "types/NiObject.h"
#include "types/hkpWorldObject.h"
#include "types/HavokCollidableRecord.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "mem_tag_scope_field64.h"
#include "types/bhkRefObject.h"
#include "types/BSMultiBoundRoom.h"
#include "types/ShadowSceneNode.h"
#include "skd_ints.h"
#include <stdint.h>
#include "types/NiAlphaProperty.h"
#include "types/BSFadeNode.h"
#include "types/BSMultiIndexTriShape.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/bhkNiCollisionObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14150f0c0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14150f0c0_this {
    unsigned char _pad_0[0xF0];
    int unkF0;  // F0
};
}

namespace {
struct Struct_140405d70_entry;
struct Struct_1410547e0_entry;
}

// Opaque_14150f0c0_selectedChild: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14150f0c0_selectedChild;

namespace {
// Struct_140405d70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140405d70_entry {
    unsigned char _pad_0[0x8];
    Struct_140405d70_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140405d70_entry) == 0x10, "Struct_140405d70_entry layout");
}

namespace {
// Struct_1410547e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410547e0_entry {
    unsigned char _pad_0[0x8];
    Struct_1410547e0_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410547e0_entry) == 0x10, "Struct_1410547e0_entry layout");
}

namespace {
// Struct_140405d70_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140405d70_children {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140405d70_children) == 0x128, "Struct_140405d70_children layout");
}

namespace {
// Struct_14150ed00_altTree: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14150ed00_altTree {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x8];
    unsigned int index;  // 12C  src: GUESS (low) (field of NiSwitchNode)
};
static_assert(sizeof(Struct_14150ed00_altTree) == 0x130, "Struct_14150ed00_altTree layout");
}

namespace {
// Struct_14150ed00_childTree: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14150ed00_childTree {
    long long unk00;  // 00
    unsigned char _pad_8[0x110];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14150ed00_childTree) == 0x128, "Struct_14150ed00_childTree layout");
}

namespace {
// Struct_14150f0c0_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14150f0c0_root {
    long long unk00;  // 00
    unsigned char _pad_8[0x110];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14150f0c0_root) == 0x128, "Struct_14150f0c0_root layout");
}
extern "C" char DAT_143337690[];
extern "C" unsigned long long NiAVObject_FindCollisionObjectRecursive(long long* node, void** outNode);  // 140405d70
extern "C" char* NiObjectNET_GetTypedExtraData(NiNode*);  // 140fd2f90
extern "C" void bhkWorld_DoObjectRec(NiNode*, void*, void*);  // 14104d720
extern "C" void* DAT_1420d16b8;
namespace {
struct Ev {
    void* z;
    unsigned char b;
    unsigned one;
};
}
extern "C" long long bhkCollisionObject_func(long long node);  // 1402fa190
extern "C" long long bhkWorldObject_GetCollidable(bhkRefObject* rec);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(long long rec);  // 141047ba0
extern "C" unsigned long long NiAVObject_SetCollisionFilterInfoRecursive(long long* node, unsigned int* tagBits);  // 1410547e0
typedef long long (*VF)(void*);
extern "C" unsigned char ShadowSceneNode_UpdateQueuedObjectLighting_0ee90(void*, ShadowSceneNode*, unsigned char, BSMultiBoundRoom*, void*);  // 14150ee90
extern "C" void sub_141569460(void*);
extern "C" void BSShaderPropertyLightData_PopLightListFence(void*, void*);  // 141569470
extern "C" void BSLight_AddGeometry(void*, void*);  // 1415765d0
extern "C" unsigned char ShadowSceneNode_UpdateQueuedObjectLightingList(long long* obj, void* data, long long* handlers, unsigned char flag);  // 14150f0c0
// Opaque_1407e08a0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407e08a0_arg2;
extern "C" int sub_1407e0c90(void* scale, void* obj);
extern "C" int NiAVObject_VisitGeometry(NiObject* self, Opaque_1407e08a0_arg2* arg2);
// Opaque_141517730_rtti: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141517730_rtti;
extern "C" char DAT_1433d49d8[];
namespace {
struct FilterParams {
    uint32_t bitIndex;
    bool clearCulled;
};
}
extern "C" uint32_t NiAVObject_UpdateGeometryCulling(NiObject* obj, const FilterParams* params);  // 141517730
struct BSMultiIndexTriShape;
struct Opaque_141534830_a2;
extern "C" long long BSMultiIndexTriShapeUtils_DoProcessMultiIndexProjection_call(void* self, BSMultiIndexTriShape* triShape);  // 141534b80
// 141534b80
namespace {
struct NiNodeChildren {
    char pad[0x118];
    void** data;                        // 118  NiNode::children (NiTArray: capacity, freeIdx, size, growthSize are all u16)
    uint16_t capacity;                  // 120
    uint16_t freeIdx;                   // 122  the loop bound (retail: movzx r14d,word ptr [rax+0x122])
    uint16_t size;                      // 124
    uint16_t growthSize;                // 126
};
static_assert(__builtin_offsetof(NiNodeChildren, freeIdx) == 0x122, "NiNodeChildren layout");
}
extern "C" int NiAVObject_TraverseGeometry(BSFadeNode* self, Opaque_141534830_a2* a2);
namespace {
// Struct_1404058f0_rigidBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404058f0_rigidBody {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404058f0_rigidBody) == 0x158, "Struct_1404058f0_rigidBody layout");
}
namespace {
// Struct_1404058f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404058f0_node {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1404058f0_node) == 0x128, "Struct_1404058f0_node layout");
}
struct Node1402fa190;
extern "C" bhkNiCollisionObject* bhkCollisionObject_GetbhkCollisionObject(void* self);  // 1401900a0
extern "C" float bhkRigidBody_GetInverseMass(void* p);  // 140b4f4b0
extern "C" float NiAVObject_GetHierarchyMass(NiObject* self);  // 1404058f0
namespace {
// Struct_140ee0fb0_previousWorld: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ee0fb0_previousWorld {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    int rotZz;                          // 20  src: GUESS (medium)
    int translateX;                          // 24  src: GUESS (low)
    int translateY;                          // 28  src: GUESS (low)
    int translateZ;                          // 2C  src: GUESS (low)
    int scale;                          // 30  src: GUESS (medium)
};
}
namespace {
// Struct_140ee0fb0_world: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ee0fb0_world {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    int rotZz;                          // 20  src: GUESS (medium)
    int translateX;                          // 24  src: GUESS (low)
    int translateY;                          // 28  src: GUESS (low)
    int translateZ;                          // 2C  src: GUESS (low)
    int scale;                          // 30  src: GUESS (medium)
};
}
namespace {
// Struct_140ee0fb0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee0fb0_node {
    unsigned char _pad_0[0x118];
    long long unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140ee0fb0_node) == 0x128, "Struct_140ee0fb0_node layout");
}
extern "C" __int64 sub_140ee0fb0(NiAVObject* self);
namespace {
// Struct_14105c290_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c290_value {
    unsigned char layer;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14105c290_value) == 0x8, "Struct_14105c290_value layout");
}
extern "C" void NiAVObject_UpdateWorldLoc(void*);  // 140eec1a0
extern "C" void bhkWorldObject_UpdateConstraints(void* obj, char v);  // 14105a190
extern "C" unsigned long long sub_14105c290(bhkNiCollisionObject* self /* src: GUESS (high) */, Struct_14105c290_value* value /* src: GUESS (medium) */);

// sub_140405d70  name: NiAVObject::FindCollisionObjectRecursive  // src: GUESS (confidence: medium) (Recursive scene-graph walk searching a list at node+0x40 for a sentinel; caller is NiAVObject::GetCo)
// sub_140405d70: recursive resolver. For the node, looks for the sentinel
// DAT_143337690 in the list at node->+0x40 (via vtbl[2]); stores the matching
// node (or null) into *out and counts it toward the return value. Then walks
// children via vtbl[3] and recurses, stopping early once the result is 1.
unsigned long long NiAVObject::FindCollisionObjectRecursive(void** outNode /* src: GUESS (medium) */) {
    SKD_FN(140405d70);
    if (this == nullptr)
        return 0;

    long long* list = (long long*)(long long)this->collisionObject;  // src: GUESS (medium)
    long long* match = 0;  // src: GUESS (medium)
    if (list != 0) {
        bool found = false;  // src: GUESS (high)
        Struct_140405d70_entry* entry = (Struct_140405d70_entry*)((NiObject*)list)->GetRTTI();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        while (entry != 0) {
            if ((char*)entry == fBS2HkScaleSC) {
                found = true;
                break;
            }
            entry = entry->next;
        }
        if (found)
            match = list;
    }
    *outNode = match;
    unsigned long long count = (match != 0);  // src: GUESS (medium)

    Struct_140405d70_children* children = (Struct_140405d70_children*)(long long)this->AsNode();  // src: GUESS (medium)
    if (children != 0) {
        unsigned short childCount = children->childCount;  // src: GUESS (medium)
        unsigned long long ret = count;  // src: GUESS (medium)
        if (childCount != 0) {
            unsigned int idx = 0;  // src: GUESS (medium)
            do {
                // Early out: once a match has been found the result cannot change.
                if ((unsigned int)ret == 1)
                    return ret;  // src: GUESS (low)
                count = NiAVObject_FindCollisionObjectRecursive(  // src: GUESS (low)
                    ((long long**)children->children)[(long long)idx], outNode);
                ret = (unsigned int)count;
                ++idx;
            } while (idx < childCount);
        }
    }
    return count;  // src: GUESS (low)
}

// sub_1410547e0  name: NiAVObject::SetCollisionFilterInfoRecursive  // src: GUESS (confidence: medium) (recursive over children; writes layer/group bits into collision object tag at +0x2c; called from Set)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410547e0: recursive tagger. For the node, finds the sentinel
// DAT_143337690 in the list at node->+0x40 (via vtbl[2]); when found, looks up the
// associated record (sub_1402fa190), derives a 32-bit tag from its +0x10 block
// (+0x4c) mixed with *param_2 / param_2[1], stores it at +0x2c of the object from
// sub_141047b20, and releases via sub_141047ba0. Then recurses over children.
unsigned long long NiAVObject::SetCollisionFilterInfoRecursive(unsigned int* tagBits /* src: GUESS (medium) */) {
    SKD_FN(1410547e0);
    long long* unusedRecord = 0;
    unsigned int tag = 0;  // src: GUESS (medium)
    if (this == nullptr)
        return 0;

    long long* list = (long long*)(long long)this->collisionObject;  // src: GUESS (medium)
    if (list != 0) {
        bool found = false;  // src: GUESS (medium)
        // Walk the list at node+0x40 looking for the sentinel entry.
        Struct_1410547e0_entry* entry = (Struct_1410547e0_entry*)((NiObject*)list)->GetRTTI();  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
        while (entry != 0) {
            if ((char*)entry == fBS2HkScaleSC) {
                found = true;
                break;
            }
            entry = entry->next;
        }
        long long* match = found ? list : 0;  // src: GUESS (medium)
        if (match != 0) {
            bhkRefObject* rec = (bhkRefObject*)bhkCollisionObject_func((long long)match);  // src: GUESS (medium)
            if (rec != nullptr) {
                long long recBlock = (long long)rec->referencedObject;  // src: GUESS (medium)
                if (recBlock != 0 && recBlock != -0x20)
                    tag = ((hkpWorldObject*)recBlock)->collidable.broadPhaseHandle.collisionFilterInfo;
                if (tagBits[0] != 0)
                    tag = tag ^ ((tagBits[0] ^ tag) & 0x7f);
                if (tagBits[1] != 0)
                    tag = (tagBits[1] << 0x10) | (tag & 0xffff);
                HavokCollidableRecord* obj = (HavokCollidableRecord*)bhkWorldObject_GetCollidable(rec);  // src: GUESS (low)
                if (obj != nullptr)
                    obj->collisionFilterInfo = tag;
                bhkWorldObject_UpdateCFilter((long long)rec);
            }
        }
    }

    NiNode* desc = (NiNode*)(long long)this->AsNode();  // src: GUESS (medium)
    unsigned long long result = 0;
    if (desc != 0) {
        unsigned short childCount = desc->children.freeIdx;  // src: GUESS (medium)
        unsigned int childIdx = 0;  // src: GUESS (medium)
        u64 lastLow = 0;  // src: GUESS (low)
        if (childCount != 0) {
            do {
                if ((unsigned int)lastLow == 1)
                    return lastLow;  // src: GUESS (low)
                result = NiAVObject_SetCollisionFilterInfoRecursive(
                    ((long long**)desc->children.data)[(long long)childIdx], tagBits);
                lastLow = (unsigned int)result;
                ++childIdx;
            } while (childIdx < childCount);
        }
    }
    (void)unusedRecord;
    return result;
}

// sub_14150ed00  name: ShadowSceneNode::UpdateQueuedObjectLighting  // src: LE_MAP (?UpdateQueuedObjectLighting@ShadowSceneNode@@SA_NPAVNiAVObject@@PAV1@_NPAVBSMultiBoundRoom@@PAVBSPortalSharedNode@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.8, 2.5 above the next one)
// recursive node-tree visit: for node a (non-null, with children vec and flags), visit child tree
unsigned char NiAVObject::VisitNodeTree(ShadowSceneNode* visitCtx /* src: GUESS (low) */, unsigned char visitMode /* src: GUESS (low) */, BSMultiBoundRoom* visitArg0 /* src: GUESS (low) */, void* visitArg1 /* src: GUESS (low) */) {
    SKD_FN(14150ed00);
    NiNode* self /* src: GUESS (medium) */ = (NiNode*)this;
    if (self == nullptr) return 1;
    Struct_14150ed00_childTree* childTree /* src: GUESS (low) */ = (Struct_14150ed00_childTree*)(long long)self->AsNode();
    // bit 0 of flags (0xF4) gates the visit; the 0xF0 field must be non-zero
    if (childTree != 0 && (int)*(long long*)&self->worldBound.radius != 0 && (*(&self->flags) & 1) == 0) {
        unsigned long long childIndex /* src: GUESS (medium) */ = 0;
        unsigned char allVisited /* src: GUESS (medium) */ = 1;
        Struct_14150ed00_altTree* altTree /* src: GUESS (low) */ = (Struct_14150ed00_altTree*)(long long)((NiObject*)childTree)->AsSwitchNode();  // class: RECORDED (receiver seen in the original game)
        if (altTree == 0) {
            if (childTree->childCount != 0) {
                do {
                    long long* child /* src: GUESS (medium) */ = ((long long**)childTree->children)[childIndex];
                    if (child != 0) {
                        // slot 7 test: zero selects the plain tree visit, nonzero the light-list update
                        s64 childKind /* src: GUESS (low) */ = (long long)((NiObject*)child)->AsGeometry();  // class: RECORDED (receiver seen in the original game)
                        unsigned char childResult /* src: GUESS (low) */;
                        if (childKind == 0)
                            childResult = ((NiNode*)child)->VisitNodeTree(visitCtx, visitMode, visitArg0, visitArg1);  // src: GUESS (low)
                        else
                            childResult = ShadowSceneNode_UpdateQueuedObjectLighting_0ee90(child, visitCtx, visitMode, visitArg0, visitArg1);  // src: GUESS (low)
                        allVisited = allVisited & childResult;
                    }
                    unsigned nextIndex /* src: GUESS (low) */ = (unsigned)childIndex + 1;
                    childIndex = nextIndex;
                } while ((unsigned)childIndex < childTree->childCount);
            }
        } else {
            unsigned altChildIdx /* src: GUESS (low) */ = altTree->index;
            if ((int)altChildIdx > -1 && (int)altChildIdx < (int)(unsigned)altTree->childCount) {
                NiNode* altChild /* src: GUESS (low) */ = (NiNode*)((long long*)altTree->children)[(unsigned long long)altChildIdx];
                if (altChild != 0) {
                    unsigned char altResult /* src: GUESS (low) */ = altChild->VisitNodeTree(visitCtx, visitMode, visitArg0, visitArg1);
                    return altResult & 1;
                }
            }
        }
        return allVisited;  // src: GUESS (low)
    }
    return 0;
}

// sub_14150f0c0  name: ShadowSceneNode::UpdateQueuedObjectLightingList  // src: LE_MAP (?UpdateQueuedObjectLightingList@ShadowSceneNode@@SA_NPAVNiAVObject@@PAV1@PAPAVBSLight@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.8, 2.0 above the next one)
// sub_14150f0c0 -- recursive scene walk that runs a handler list over objects with a payload (+0x128 -> +0x70): for every such
// payload, announce it (sub_141569460), apply each handler of the null-terminated list `handlers` (sub_1415765d0(handler, obj)),
// close it (sub_141569470) and flag the object (+0xf4 |= 0x400000). Honours a selected child (slot +0x20 / +0x12c index).
unsigned char NiAVObject::DispatchHandlersToChildren(void* data /* src: GUESS (low) */, long long* handlers /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(14150f0c0);
    if (this == nullptr) return 1;
    Struct_14150f0c0_root* root = (Struct_14150f0c0_root*)this->AsNode();  // src: GUESS (medium) (vslot 3 result)
    if (root != 0 && ((Struct_14150f0c0_this*)((long long*)this))->unkF0 != 0 && (*(unsigned char*)&this->flags & 1) == 0) {
        unsigned long long childIdx = 0;  // src: GUESS (medium)
        unsigned char ok = 1;  // src: GUESS (medium)
        Struct_14150ed00_altTree* selected = (Struct_14150ed00_altTree*)((NiObject*)root)->AsSwitchNode();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
        if (selected == 0) {
            if (root->childCount != 0) {
                do {
                    s64 handlerIdx = 0;  // src: GUESS (medium)
                    BSGeometry* child = (BSGeometry*)((long long**)root->children)[childIdx];  // src: GUESS (medium)
                    if (child != 0) {
                        if (child->AsGeometry() == 0) {
                            unsigned char childResult = child->DispatchHandlersToChildren(data, handlers, flag);  // src: GUESS (low)
                            ok = ok & childResult;
                        } else {
                            BSShaderProperty* payload = child->shaderProperty;  // src: GUESS (medium)
                            if (payload != 0 && payload->lightData != nullptr) {
                                sub_141569460(payload->lightData);
                                for (long long* handler = (long long*)*handlers; handler != 0; handler = (long long*)handlers[handlerIdx]) {
                                    BSLight_AddGeometry(handler, child);
                                    ++handlerIdx;
                                }
                                BSShaderPropertyLightData_PopLightListFence(payload->lightData, child);
                                child->flags = child->flags | 0x400000;
                            }
                        }
                    }
                    unsigned nextIdx = (unsigned)childIdx + 1;  // src: GUESS (low)
                    childIdx = nextIdx;
                } while ((unsigned)childIdx < (unsigned short)root->childCount);
            }
        } else {
            unsigned selIdx = selected->index;  // src: GUESS (medium) (selected child index)
            if (-1 < (int)selIdx && (int)selIdx < (int)(unsigned)selected->childCount) {
                Opaque_14150f0c0_selectedChild* selectedChild = (Opaque_14150f0c0_selectedChild*)((long long**)selected->children)[(unsigned long long)selIdx];  // src: GUESS (medium)
                if (selectedChild != 0) {
                    unsigned char childResult = ShadowSceneNode_UpdateQueuedObjectLightingList((long long*)selectedChild, data, handlers, flag);  // src: GUESS (low)
                    return childResult & 1;
                }
            }
        }
        return ok;
    }
    return 0;
}

// sub_1407e08a0  name: NiAVObject::VisitGeometry  // src: GUESS (confidence: medium) (recurses NiNode children at +0x118/+0x122 and applies sub_1407e0c90 to each geometry leaf)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407e08a0: recursive NiAVObject traversal calling sub_1407e0c90 on geometry or recursing over NiNode children
int NiAVObject::VisitGeometry(void* arg2__p) {
    SKD_FN(1407e08a0);
    NiObject* self = (NiObject*)this;
    Opaque_1407e08a0_arg2* visitContext = (Opaque_1407e08a0_arg2*)arg2__p;
    int res = 0;
    if (self) {
        BSGeometry* geom = self->AsGeometry();
        if (geom) {
            return sub_1407e0c90(visitContext, geom);
        }
        NiNode* node = self->AsNode();
        if (node) {
            unsigned int count = node->children.freeIdx;
            for (unsigned int i = 0; i < count; ++i) {
                if (res == 1) {
                    break;
                }
                void** children = (void**)node->children.data;
                res = NiAVObject_VisitGeometry((NiObject*)(children[i]), visitContext);
            }
        }
    }
    return res;
}

// sub_141517730  name: NiAVObject::UpdateGeometryCulling  // src: GUESS (confidence: medium) (recurses NiNode children, toggles geometry flag bit 0 culled, calls BSShaderProperty::SetFlags)
// sub_141517730: recursively update geometry culled/shader flags across a NiAVObject tree
uint32_t NiAVObject::UpdateGeometryCulling(void* params__p) {
    SKD_FN(141517730);
    NiObject* obj = (NiObject*)this;
    const FilterParams* params = (const FilterParams*)params__p;
    uint32_t res = 0;
    if (!obj)
        return 0;

    BSGeometry* geom = obj->AsGeometry();
    if (geom) {
        BSShaderProperty* prop1 = geom->shaderProperty;
        if (prop1) {
            uint64_t flags = prop1->flags;
            if (((1ULL << params->bitIndex) & flags) > 0 && (flags & 0x800000000ULL) <= 0) {
                uint32_t f = geom->flags;
                if (params->clearCulled)
                    f &= ~1u;
                else
                    f |= 1u;
                geom->flags = f;
                prop1->SetFlags(0x31, 1);

                NiAlphaProperty* prop0 = geom->alphaProperty;
                if (prop0) {
                    Opaque_141517730_rtti* rtti = (Opaque_141517730_rtti*)prop1->GetRTTI();
                    if (rtti == (void*)BSLightingShaderProperty_ms_RTTI)
                        prop0->alphaFlags &= 0xFE01u;
                }
            }
        }
    }

    NiNode* node = obj->AsNode();
    if (node) {
        uint32_t i = 0;
        uint32_t count = node->children.freeIdx;
        if (count) {
            do {
                if (res == 1)
                    break;
                NiObject** children = (NiObject**)node->children.data;  // src: GUESS (confidence: low) (read off the code: children -> NiObject)
                res = NiAVObject_UpdateGeometryCulling(children[i], params);
                ++i;
            } while (i < count);
        }
    }
    return res;
}

// sub_141534830  name: NiAVObject::TraverseGeometry  // src: GUESS (confidence: medium) (recurses over node children via virtual slot 0x18, dispatches geometry from slot 0x38 to a visitor)
// locals: src: GUESS (confidence: medium) (named from their use)
// Recursive NiAVObject tree traversal dispatching BSGeometry nodes to sub_141534b80.
int NiAVObject::TraverseGeometry(void* a2__p) {
    SKD_FN(141534830);
    BSFadeNode* self = (BSFadeNode*)this;
    Opaque_141534830_a2* traverseContext = (Opaque_141534830_a2*)a2__p;
    int res = 0;
    if (!self)
        return 0;

    BSGeometry* geom = self->AsGeometry();
    if (geom)
        return BSMultiIndexTriShapeUtils_DoProcessMultiIndexProjection_call(traverseContext, (BSMultiIndexTriShape*)geom);

    NiNode* node = self->AsNode();
    if (node) {
        uint32_t i = 0;
        uint32_t count = node->children.freeIdx;
        if (count) {
            do {
                if (res == 1)
                    break;
                res = NiAVObject_TraverseGeometry((BSFadeNode*)(((void**)node->children.data)[i]), traverseContext);
                ++i;
            } while (i < count);
        }
    }
    return res;
}

// sub_140ee0fb0  name: NiAVObject::SavePreviousWorldRecursive  // src: GUESS (confidence: low) (copies world to previousWorld, sets flags02 bit 0x40, recurses into NiNode children)
__int64 NiAVObject::SavePreviousWorldRecursive() {
    SKD_FN(140ee0fb0);
    this->flags02 |= 0x40;
    // Copy the current world transform (0x34 bytes) into previousWorld.
    _mm_storeu_ps((float*)&this->previousWorld, _mm_loadu_ps((float*)&this->world));
    _mm_storeu_ps((float*)&((Struct_140ee0fb0_previousWorld*)(&this->previousWorld))->unk10[0], _mm_loadu_ps((float*)&((Struct_140ee0fb0_world*)(&this->world))->unk10[0]));
    ((Struct_140ee0fb0_previousWorld*)(&this->previousWorld))->rotZz = ((Struct_140ee0fb0_world*)(&this->world))->rotZz;
    ((Struct_140ee0fb0_previousWorld*)(&this->previousWorld))->translateX = ((Struct_140ee0fb0_world*)(&this->world))->translateX;
    ((Struct_140ee0fb0_previousWorld*)(&this->previousWorld))->translateY = ((Struct_140ee0fb0_world*)(&this->world))->translateY;
    ((Struct_140ee0fb0_previousWorld*)(&this->previousWorld))->translateZ = ((Struct_140ee0fb0_world*)(&this->world))->translateZ;
    ((Struct_140ee0fb0_previousWorld*)(&this->previousWorld))->scale = ((Struct_140ee0fb0_world*)(&this->world))->scale;
    __int64 ret = (__int64)this->AsNode();  // src: GUESS (low)
    NiNode* node = (NiNode*)ret;  // src: GUESS (medium)
    if (ret) {
        u64 childCount = ((NiNode*)ret)->children.freeIdx;  // src: GUESS (medium)
        if (((NiNode*)ret)->children.freeIdx) {
            u64 childIndex = 0;  // src: GUESS (medium)
            do {
                NiAVObject* child = (NiAVObject*)((__int64*)node->children.data)[childIndex];  // src: GUESS (medium)
                if (child)
                    ret = sub_140ee0fb0(child);  // src: GUESS (low)
                ++childIndex;
            } while (childIndex < childCount);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_14105c290  name: NiAVObject::SetCollisionLayerRecursive  // src: GUESS (confidence: low) (Recursively walks the NiNode child tree, applying one byte to a rigid-body sub-object at each node)
// sub_14105c290 -- recursive apply of a byte value (sibling of sub_14105c1b0): after sub_140eec1a0(), the node's (src: GUESS (low))
// sub-object (sub_1401900a0 + sub_1402fa190) receives the byte through sub_14105a190; children walked recursively
// (early out on 1). Partial: transcribed from the decompiled control flow.
unsigned long long NiAVObject::SetCollisionLayerRecursive_14105c290(void* value__p) {
    SKD_FN(14105c290);
    bhkNiCollisionObject* self = (bhkNiCollisionObject*)this;
    Struct_14105c290_value* value /* src: GUESS (low) */ = (Struct_14105c290_value*)value__p;
    if (self == 0) return 0;
    NiAVObject_UpdateWorldLoc(self);
    void* subObject = bhkCollisionObject_GetbhkCollisionObject(self);  // src: GUESS (medium)
    if (subObject != 0) {
        subObject = ((bhkRigidBody * (*)(void* p)) bhkCollisionObject_func)(subObject);
        if (subObject != 0) bhkWorldObject_UpdateConstraints(subObject, value->layer);  // src: GUESS (low)
    }
    // vtbl slot 3 is AsNode
    NiNode* rootNode = self->AsNode();  // src: GUESS (medium)
    unsigned long long result = 0;  // src: GUESS (medium)
    if (rootNode != 0) {
        unsigned short childCount = rootNode->children.freeIdx;  // src: GUESS (low)
        if (childCount != 0) {
            unsigned int idx = 0;  // src: GUESS (low)
            u64 childOff = 0;  // src: GUESS (low)
            do {
                if ((unsigned int)result == 1) return result;
                bhkNiCollisionObject* childRef = (bhkNiCollisionObject*)*(void**)((char*)rootNode->children.data + childOff);  // src: GUESS (low)
                result = sub_14105c290(childRef, value);  // src: GUESS (low)
                childOff += 8;
                ++idx;
            } while (idx < childCount);
        }
    }
    return result;
}
