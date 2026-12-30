// name: hkbAttachmentModifier::detach  // src: LE_MAP (?detach@hkbAttachmentModifier@@AAEXABVhkbContext@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b05bb0: release pending object at a1+0xB0, notify, then finalize a1+0xC0 via sub_140afc2a0.
#include "types/hkpEntity.h"
#include "types/hkbAttachmentModifier.h"
#include "types/hkbAttachmentSetup.h"

namespace {
// Struct_140b05bb0_unk08: the part of an object this function uses; src: SHAPE (a view, used as hkbBehaviorGraph by the code it comes from or goes to, field names from there)
struct Struct_140b05bb0_unk08 {
    unsigned char _pad_0[0xB8];
    char* eventIDMap;  // B8
};
static_assert(sizeof(Struct_140b05bb0_unk08) == 0xC0, "Struct_140b05bb0_unk08 layout");
}

namespace {
struct Struct_140b05bb0_v7;
}
namespace {
// Struct_140b05bb0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b05bb0_result {
    unsigned char _pad_0[0x58];
    Struct_140b05bb0_v7* attacheeContext;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b05bb0_result) == 0x60, "Struct_140b05bb0_result layout");
}

namespace {
// Struct_140b05bb0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkbContext, field names from there)
struct Struct_140b05bb0_a2 {
    unsigned char _pad_0[0x8];
    Struct_140b05bb0_unk08* behavior;  // 08
};
static_assert(sizeof(Struct_140b05bb0_a2) == 0x10, "Struct_140b05bb0_a2 layout");
}

namespace {
// Struct_140b05bb0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b05bb0_v7 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_140b05bb0_v7) == 0x38, "Struct_140b05bb0_v7 layout");
}

namespace {
// Struct_140b05bb0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b05bb0_v13 {
    unsigned char _pad_0[0x28];
    void* attacherContext;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x28];
    void* attacheeContext;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140b05bb0_v13) == 0x60, "Struct_140b05bb0_v13 layout");
}
extern "C" void sub_140ac8fc0(char* a, char* b);  // retail passes rdx = v6 (2026-11-12)
extern "C" void hkpWorld_updateCollisionFilterOnEntity(char* self, hkpEntity* obj, int p3, int flag);  // 140b56fd0
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80
extern "C" void hkpWorld_lock(char* a);  // 140b58b50
extern "C" void hkbSharedEventQueue_Enqueue(char* self, void* k, char* p, char* q);  // 140acaf90
extern "C" char* hkbContext_getWorld(char* a);  // 140acae70
extern "C" char* sub_140acaec0(char* a);
extern "C" long long hkbAttachmentManager_detach(char* a, char* b, char* c);  // 140afc2a0
extern "C" void hkpRigidBody_setMotionType(char* a, int b, int c, unsigned);  // 140b4d3f0

namespace {
struct NotifyKey {
    int id;
    char* p;
    char* q;
};
}

extern "C" long long sub_140b05bb0(hkbAttachmentModifier* self, Struct_140b05bb0_a2* hostCtx /* src: GUESS (medium) */, long long context) {
    Struct_140b05bb0_result* result = (Struct_140b05bb0_result*)self->attachment;
    if (result) {
        hkpEntity* entity = (hkpEntity*)self->attacheeRB;
        if (entity) {
            Struct_140b05bb0_v7* unk58 = result->attacheeContext;
            if (unk58) {
                char* unk30 = unk58->unk30;
                if (unk30)
                    sub_140ac8fc0(unk30, (char*)entity);
            }
            char* world = (char*)entity->world;
            if (world) {
                hkpWorld_lock(world);
                if (!self->attachmentSetup->attachmentType) {
                    unsigned char newState = self->oldMotionType;
                    if (newState) {
                        if (entity->motion.type == 4 || (unsigned char)entity->collidable.broadPhaseHandle.objectQualityType != 4) {
                            hkpRigidBody_setMotionType((char*)entity, newState, 1, 0);
                            entity->collidable.broadPhaseHandle.objectQualityType = 4;
                        }
                    }
                }
                char* reloadedWorld = (char*)entity->world;
                entity->collidable.broadPhaseHandle.collisionFilterInfo = self->oldFilterInfo;
                if (reloadedWorld == hkbContext_getWorld((char*)hostCtx)) {
                    char* attacheeWorld = hkbContext_getWorld((char*)hostCtx);
                    hkpWorld_updateCollisionFilterOnEntity(attacheeWorld, entity, 0, 1);
                }
                hkpWorld_unlock((char*)entity->world);
            }
            self->attacheeRB = 0;
        }
        Struct_140b05bb0_v13* attachment = (Struct_140b05bb0_v13*)self->attachment;
        char* unkB8 = hostCtx->behavior->eventIDMap;
        char* attacheeContext = (char*)attachment->attacheeContext;
        if (self->sendToAttacheeOnDetach.id != -1 && attacheeContext) {
            NotifyKey k;
            k.id = self->sendToAttacheeOnDetach.id;
            k.p = (char*)self->sendToAttacheeOnDetach.payload;
            k.q = 0;
            hkbSharedEventQueue_Enqueue((char*)hostCtx, &k, attacheeContext, unkB8);
        }
        char* unk28 = (char*)attachment->attacherContext;
        if (self->sendToAttacherOnDetach.id != -1) {
            if (unk28) {
                NotifyKey k;
                k.id = self->sendToAttacherOnDetach.id;
                k.p = (char*)self->sendToAttacherOnDetach.payload;
                k.q = 0;
                hkbSharedEventQueue_Enqueue((char*)hostCtx, &k, unk28, unkB8);
            }
        }
        char* attacherNode = hkbContext_getWorld((char*)hostCtx);
        char* attacherContext = sub_140acaec0((char*)hostCtx);
        result = (Struct_140b05bb0_result*)hkbAttachmentManager_detach(attacherContext, attacherNode, (char*)self->attachment);
        self->attachment = 0;
    }
    return (long long)result;
}
