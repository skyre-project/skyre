// name: hkbAttachmentModifier::attach  // src: FO4_PDB (hkbAttachmentModifier::attach, obj order: same position between paired neighbours, sim 0.94)
// sub_140b05850: activates an hkbConstraintModifier by preparing its rigid body, building its hkbHandle pair, and creating the constraint instance.
#include "types/hkbBehaviorGraph.h"
#include "types/hkbAttachmentModifier.h"
#include "types/hkbContext.h"
#include "types/hkpEntity.h"
#include "types/Struct_140afc150.h"
#include <stdint.h>

namespace {
// Struct_140b05850_unk90: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b05850_unk90 {
    unsigned char _pad_0[0x2C];
    unsigned char keepsMotionType;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b05850_unk90) == 0x2D, "Struct_140b05850_unk90 layout");
}

namespace {
// Struct_140b05850_unkB0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b05850_unkB0 {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b05850_unkB0) == 0x18, "Struct_140b05850_unkB0 layout");
}

namespace {
// Struct_140b05850_chB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b05850_chB {
    unsigned char _pad_0[0x30];
    char* driver;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140b05850_chB) == 0x38, "Struct_140b05850_chB layout");
}

namespace {
// Struct_140b05850_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b05850_data {
    unsigned char _pad_0[0x2C];
    unsigned char type;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b05850_data) == 0x2D, "Struct_140b05850_data layout");
}

namespace {
// Struct_140b05850_rbA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b05850_rbA {
    unsigned char _pad_0[0x10];
    long long world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b05850_rbA) == 0x18, "Struct_140b05850_rbA layout");
}

namespace {
// Struct_140b05850_rbB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b05850_rbB {
    unsigned char _pad_0[0x10];
    long long rbBInner;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140b05850_rbB) == 0x18, "Struct_140b05850_rbB layout");
}

namespace {
// Struct_140b05850_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbAttachmentModifier at the same offsets
}

extern "C" char vtbl_1419dd4b8[];

extern "C" void hkbRagdollDriver_addAttachedRigidBody(char* driver, unsigned long long rigidBody);  // 140ac8f70
extern "C" void* hkbContext_getWorld(void* self);  // 140acae70
extern "C" void* sub_140acaec0(void* self);
extern "C" void hkbSharedEventQueue_Enqueue(char* a1, int* event, char* sender, char* eventIdMap);  // 140acaf90
extern "C" Struct_140afc150* hkbAttachmentManager_attach(void* self, void* world, void* setup, char* targets);
extern "C" __int64 hkpRigidBody_setMotionType(char* entity, int newMotionType, int extraFlag, int a4);  // 140b4d3f0
extern "C" void hkpWorld_updateCollisionFilterOnEntity(char* self, char* obj, int p3, int flag);  // 140b56fd0
extern "C" __int64 hkpWorld_lock(__int64 self);  // 140b58b50
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80

namespace {

struct HkbHandle {
    void* vftable;
    uint32_t memSizeAndFlags;
    void* frame;
    void* rigidBody;
    Struct_140b05850_chB* character;
    int16_t animationBoneIndex;

    __forceinline HkbHandle()
        : vftable(vtbl_1419dd4b8),
          memSizeAndFlags(0x1FFFF),
          frame(nullptr),
          rigidBody(nullptr),
          character(nullptr),
          animationBoneIndex(-1) {}

    __forceinline void copyFrom(const HkbHandle* src) {
        frame = src->frame;
        rigidBody = src->rigidBody;
        character = src->character;
        animationBoneIndex = src->animationBoneIndex;
    }
};

struct EventInfo {
    int id;
    void* payload;
    void* sender;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b05850(hkbAttachmentModifier* modifier /* src: GUESS (medium) */, hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    HkbHandle* hA = (HkbHandle*)modifier->attacherHandle;
    if (!hA)
        return;

    HkbHandle* hB = (HkbHandle*)modifier->attacheeHandle;
    if (!hB)
        return;

    if (!hA->rigidBody && !hA->character)
        return;

    if (!hB->rigidBody && !hB->character)
        return;

    Struct_140b05850_data* data = (Struct_140b05850_data*)modifier->attachmentSetup;
    uint8_t type = data->type;
    if ((uint8_t)(type - 1) <= 1u) {
        if (!hA->rigidBody || !hB->rigidBody)
            return;
    }
    if (type == 3) {
        if (!hA->character || !hB->character)
            return;
    }

    Struct_140b05850_rbB* rbB = (Struct_140b05850_rbB*)hB->rigidBody;
    modifier->attacheeRB = rbB;
    if (rbB) {
        __int64 rbBInner = rbB->rbBInner;
        if (!rbBInner) {
            modifier->attacheeRB = nullptr;
            return;
        }
        Struct_140b05850_rbA* rbA = (Struct_140b05850_rbA*)hA->rigidBody;
        if (rbA && !rbA->world)
            return;

        hkpWorld_lock(rbBInner);

        if (((Struct_140b05850_unk90*)modifier->attachmentSetup)->keepsMotionType == 0) {
            hkpEntity* body = (hkpEntity*)modifier->attacheeRB;
            char motionType = body->motion.type;
            if (motionType != 4 || body->collidable.broadPhaseHandle.objectQualityType != 1) {
                modifier->oldMotionType = motionType;
                hkpRigidBody_setMotionType((char*)body, 4, 1, 0);
                body->collidable.broadPhaseHandle.objectQualityType = 1;
            }
        }

        HkbHandle* hB2 = (HkbHandle*)modifier->attacheeHandle;
        hkpEntity* body = (hkpEntity*)modifier->attacheeRB;
        Struct_140b05850_chB* chB = hB2->character;
        if (chB) {
            char* driver = chB->driver;
            if (driver)
                hkbRagdollDriver_addAttachedRigidBody(driver, (unsigned long long)body);
        }

        uint32_t filterInfo = modifier->attacheeLayer;
        uint32_t oldFilter = body->collidable.broadPhaseHandle.collisionFilterInfo;
        modifier->oldFilterInfo = oldFilter;
        if (filterInfo == 0xFFFFFFFF) {
            HkbHandle* hA2 = (HkbHandle*)modifier->attacherHandle;
            hkpEntity* rbA2 = (hkpEntity*)hA2->rigidBody;
            if (rbA2) {
                uint32_t aFilter = rbA2->collidable.broadPhaseHandle.collisionFilterInfo;
                uint32_t grp = (aFilter >> 5) & 0x1F;
                body->collidable.broadPhaseHandle.collisionFilterInfo =
                    (oldFilter & 0x1F) | ((grp | ((grp | ((aFilter >> 16) << 6)) << 5)) << 5);
            }
        } else {
            body->collidable.broadPhaseHandle.collisionFilterInfo =
                filterInfo | ((((oldFilter >> 5) & 0x1F) | ((((oldFilter >> 10) & 0x1F) | ((oldFilter >> 16) << 6)) << 5)) << 5);
        }

        char* world = (char*)hkbContext_getWorld(context);
        hkpWorld_updateCollisionFilterOnEntity(world, (char*)body, 0, 1);
        hkpWorld_unlock(((Struct_140b05850_unkB0*)modifier->attacheeRB)->world);
    }

    HkbHandle* srcA = (HkbHandle*)modifier->attacherHandle;
    void* cData = modifier->attachmentSetup;
    HkbHandle handles[2];
    handles[0].copyFrom(srcA);
    HkbHandle* srcB = (HkbHandle*)modifier->attacheeHandle;
    handles[1].copyFrom(srcB);

    void* worldPtr = hkbContext_getWorld(context);
    void* attachMgr = sub_140acaec0(context);
    Struct_140afc150* inst = hkbAttachmentManager_attach(attachMgr, worldPtr, cData, (char*)handles);
    modifier->attachment = inst;

    hkbBehaviorGraph* ctxSub = context->behavior;
    char* ptr58 = (char*)inst->attacheeCharacter;
    char* symTab = (char*)ctxSub->eventIDMap.unk00;

    int evId1 = modifier->sendToAttacheeOnAttach.id;
    if (evId1 != -1 && ptr58) {
        void* payload1 = modifier->sendToAttacheeOnAttach.payload;
        EventInfo ev;
        ev.id = evId1;
        ev.payload = payload1;
        ev.sender = nullptr;
        hkbSharedEventQueue_Enqueue((char*)context, &ev.id, ptr58, symTab);
    }

    int evId2 = modifier->sendToAttacherOnAttach.id;
    char* ptr28 = (char*)inst->attacherCharacter;
    if (evId2 != -1 && ptr28) {
        void* payload2 = modifier->sendToAttacherOnAttach.payload;
        EventInfo ev;
        ev.id = evId2;
        ev.payload = payload2;
        ev.sender = nullptr;
        hkbSharedEventQueue_Enqueue((char*)context, &ev.id, ptr28, symTab);
    }
}
