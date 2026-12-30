// ExtraGroupConstraint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraGroupConstraint.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraGroupConstraint.cpp.
#include "types/ExtraGroupConstraint.h"
#include "types/BSHandleRefObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/Struct_14018c870.h"
#include "types/BSFadeNode.h"
#include "types/HavokCollidableRecord.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_assign_new_base.h"
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_14018c870_refBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018c870_refBlock {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14018c870_refBlock) == 0x10, "Struct_14018c870_refBlock layout");
}
namespace {
// Struct_14018c870_extra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018c870_extra {
    unsigned char _pad_0[0x4C];
    unsigned int collisionGroup;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_14018c870_extra) == 0x50, "Struct_14018c870_extra layout");
}
namespace {
}
namespace {
// Struct_14018c870_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018c870_it {
    unsigned char _pad_0[0x8];
    long long baseType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018c870_it) == 0x10, "Struct_14018c870_it layout");
}
namespace {
// Struct_14018c870_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018c870_node {
    unsigned char _pad_0[0x10];
    long long worldObject;                    // 10  src: GUESS (low)
    long long shapePhantom;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14018c870_node) == 0x20, "Struct_14018c870_node layout");
}
namespace {
// Struct_14018c870_vt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018c870_vt {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14018c870_vt) == 0x10, "Struct_14018c870_vt layout");
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(long long, void*);  // 14017ebe0
extern "C" long long* TESObjectREFR_Get3D2(TESObjectREFR*);  // 1402ebce0
extern "C" long long BSFixedString_ctor_b1040(void*, long long);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char bhkUtilFunctions_CreateOrRemoveConstraint(unsigned, void*, void*, NiAVObject*, NiAVObject*, long long, long long, void*, char);  // 141053d20
extern "C" void bhkUtilFunctions_ScaleDynamicMass(void*, float);  // 141053300
extern "C" long long Actor_GetCollisionFilter(void*, void*);  // 140690be0
extern "C" long long* Actor_GetCharController(long long* actor);  // 140675310
extern "C" long long bhkWorldObject_GetCollidable(long long);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(long long);  // 141047ba0
extern "C" void bhkUtilFunctions_SetLayerAndGroup(void*, int, unsigned);  // 1410532a0
extern "C" char DAT_143337678[];
// Temp key object: built by sub_140eb1040, torn down by sub_140eb1100 on scope exit
// (its dtor funclet reproduces the -2 EH home that guards the two vfunc calls).
struct EbTmp {
    char buf[8];
    ~EbTmp() { BSFixedString_Release(buf); }
};
extern "C" char vtbl_1417ed610[];
extern "C" uint32_t DAT_14219e55c;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct ExtraGroupConstraint_14018c530 {
    void* vftable;
    uint64_t next;
    uint32_t unk10;
    uint32_t unk14;
    uint64_t unk18;
    uint64_t unk20;
    float unk28_x;
    float unk28_y;
    float unk28_z;
    float unk34_x;
    float unk34_y;
    float unk34_z;
    uint32_t unk40;
    float unk44;
};
}

// sub_14018c870  name: ExtraGroupConstraint::ConfigureConstraint  // src: LE_MAP (?ConfigureConstraint@ExtraGroupConstraint@@QAEXPAVTESObjectREFR@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 13.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14018c870 -- resolve two node handles from a constraint record, validate the pair via
// sub_141053d20, then (forward/inverse by param_3) scale one body, derive a collision-group
// id (walking the ref's child list for DAT_143337678 or via sub_140690be0), fold in the
// player's group, write it back, and finally release the held reference.
void ExtraGroupConstraint::ConfigureConstraint(TESObjectREFR* rec /* src: GUESS (low) */, char inverse /* src: GUESS (medium) */) {
    SKD_FN(14018c870);
    ExtraGroupConstraint* self = this;
    TESObjectREFR* heldRef = 0;  // src: GUESS (medium) -- handle filled by sub_14017ebe0
    unsigned ownGroup = 0;  // src: GUESS (low)

    BSPointerHandleManagerInterface_GetSmartPointer((long long)&self->entityB, &heldRef);

    long long* bodyA = rec ? TESObjectREFR_Get3D2(rec) : 0;  // src: GUESS (low)
    long long* bodyB = heldRef ? TESObjectREFR_Get3D2(heldRef) : 0;  // src: GUESS (low)

    BSFadeNode* nodeA = 0;  // src: GUESS (low)
    if (bodyA != 0) {
        EbTmp t;
        long long h = BSFixedString_ctor_b1040(t.buf, (long long)&self->attachNodeNameA);
        nodeA = (BSFadeNode*)(*(long long (**)(long long*, long long))(*bodyA + 0x150))(bodyA, h);
    }
    bhkNiCollisionObject* rootA = (bhkNiCollisionObject*)(nodeA ? (long long)nodeA->GetBhkCollisionObject() : 0);  // src: GUESS (low)

    BSFadeNode* nodeB = 0;  // src: GUESS (low)
    if (bodyB != 0) {
        EbTmp t;
        long long h = BSFixedString_ctor_b1040(t.buf, (long long)&self->attachNodeNameB);
        nodeB = (BSFadeNode*)(*(long long (**)(long long*, long long))(*bodyB + 0x150))(bodyB, h);
    }
    long long rootB = nodeB ? (long long)nodeB->GetBhkCollisionObject() : 0;  // src: GUESS (low)

    long long* player = rec->parentCell != nullptr ? (long long*)rec->parentCell->GetbhkWorld() : 0;  // src: GUESS (low) -- retail passes it in rcx (Hex-Rays dropped the argument, 2026-11-11)

    char isInverse = inverse;
    if (nodeA != 0 && nodeB != 0 && rootA != 0 && rootB != 0 && player != 0 &&
        bhkUtilFunctions_CreateOrRemoveConstraint(self->constraintType, bodyA, bodyB, nodeA, nodeB,
                                                  (long long)&self->constraintOffsetA, (long long)&self->constraintOffsetB, player, inverse) != 0) {
        float scale;  // src: GUESS (medium)
        if (isInverse == 0)
            scale = 1.0f / self->dynamicMassScaleB;
        else
            scale = self->dynamicMassScaleB;  // src: GUESS (low)
        bhkUtilFunctions_ScaleDynamicMass(bodyB, scale);  // src: GUESS (low)

        unsigned groupId = self->originalCollisionGroupB;  // src: GUESS (medium)
        if (isInverse != 0) {
            long long* groupOwner = 0;  // src: GUESS (low)
            if ((char)rec->formType == '>')
                groupOwner = (long long*)rec;
            if (groupOwner == 0) {
                groupOwner = (long long*)rootA->body;
                if (groupOwner != 0) {
                    bool found = false;
                    for (Struct_14018c870_it* it = (Struct_14018c870_it*)(*(long long (**)(long long*))(*groupOwner + 0x10))(groupOwner);
                         it != 0; it = (Struct_14018c870_it*)it->baseType) {
                        if ((char*)it == bhkRigidBody_ms_RTTI) {
                            found = true;
                            break;
                        }
                    }
                    long long* hit = found ? groupOwner : 0;  // src: GUESS (low)
                    if (hit != 0) {
                        long long c = hit[2];  // src: GUESS (low)
                        HavokCollidableRecord* subRec = (HavokCollidableRecord*)(c + 0x20);  // src: GUESS (low)
                        if (c == 0) subRec = 0;
                        groupId = 0;
                        if (c != 0 && subRec != 0)
                            groupId = subRec->collisionFilterInfo;
                    }
                }
            } else {
                Struct_14018c870* grpRec = (Struct_14018c870*)Actor_GetCollisionFilter(groupOwner, &rootA);  // src: GUESS (low)
                groupId = grpRec->collisionGroup;
            }
        }

        long long* actor = 0;  // src: GUESS (medium)
        if ((char)heldRef->formType == '>')
            actor = (long long*)heldRef;
        if (actor != 0 && (actor = Actor_GetCharController(actor)) != 0 /* the actor (retail rcx) */) {
            Struct_14018c870_node* node = (Struct_14018c870_node*)(*(long long (**)(long long*))(*actor + 0x80))(actor);  // src: GUESS (low)
            if (node != 0 && (node = (Struct_14018c870_node*)node->shapePhantom) != 0) {
                long long extra = node->worldObject;  // src: GUESS (low)
                if (extra != 0 && extra != -0x20)
                    ownGroup = ((Struct_14018c870_extra*)extra)->collisionGroup;
                HavokCollidableRecord* hkObj = (HavokCollidableRecord*)bhkWorldObject_GetCollidable((long long)node);  // src: GUESS (low)
                if (hkObj != 0)
                    hkObj->collisionFilterInfo = groupId << 0x10 | (ownGroup & 0xffff);
                bhkWorldObject_UpdateCFilter((long long)node);
            }
        }

        if (bodyB != 0)
            bhkUtilFunctions_SetLayerAndGroup(bodyB, 0, groupId);
    }

    if (heldRef != 0) {
        BSHandleRefObject* refBlock = &static_cast<BSHandleRefObject&>(*heldRef);  // src: GUESS (medium)
        long oldCount = _InterlockedExchangeAdd((long*)&*(int*)&refBlock->_refCount, -1);  // src: GUESS (medium)
        if (((oldCount - 1) & 0x3ff) == 0) {
            void** vt = (void**)(*(void**)refBlock);
            ((void (*)(void*))(*(const NiRefObject_vtbl**)refBlock)->DeleteThis)(refBlock);
        }
    }
}

// sub_14018c530  name: ExtraGroupConstraint::ExtraGroupConstraint  // src: GUESS (confidence: high) (assigns the vftable and zeroes or defaults every field, returns self)
// ExtraGroupConstraint default constructor (sub_14018c530)
void* ExtraGroupConstraint::Construct_14018c530() {
    SKD_FN(14018c530);
    ExtraGroupConstraint_14018c530* self = (ExtraGroupConstraint_14018c530*)this;
    self->vftable = vtbl_1417ed610;
    self->next = 0;
    self->unk10 = 0;
    self->unk14 = BSUntypedPointerHandle_16_10_hNull;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28_x = NiPoint3_ZERO;
    self->unk28_y = g_HighProcessData_ctor_float;
    self->unk28_z = g_HighProcessData_ctor_float_2;
    self->unk34_x = NiPoint3_ZERO;
    self->unk34_y = g_HighProcessData_ctor_float;
    self->unk34_z = g_HighProcessData_ctor_float_2;
    self->unk40 = 0;
    self->unk44 = 1.0f;
    return self;
}
