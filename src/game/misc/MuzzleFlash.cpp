// MuzzleFlash: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MuzzleFlash.h
#include "types/MuzzleFlash.h"
#include "types/NiObject.h"
#include "types/ShadowSceneNode.h"
#include "types/NiNode.h"
#include "types/ReferenceEffectLightAttachment.h"
#include "types/LightAttachParentNode.h"
#include "types/BSLight.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/PlayerCharacter.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include <math.h>
#include "skd_ints.h"
struct NiNode;
namespace {
// Struct_1407f5c70_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f5c70_unk20 {
    unsigned char _pad_0[0x134];
    float fade;  // 134  src: GUESS (low) (field of NiPointLight)
};
static_assert(sizeof(Struct_1407f5c70_unk20) == 0x138, "Struct_1407f5c70_unk20 layout");
}
namespace {
// Struct_1407f5c70_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f5c70_DAT_1431a5720 {
    unsigned char _pad_0[0x20];
    int mode;  // 20  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_1407f5c70_DAT_1431a5720) == 0x24, "Struct_1407f5c70_DAT_1431a5720 layout");
}
namespace {
// Struct_1407f5c70_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f5c70_unk28 {
    unsigned char _pad_0[0xC0];
    unsigned int flashDuration;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f5c70_unk28) == 0xC4, "Struct_1407f5c70_unk28 layout");
}
struct ShadowSceneNode;
namespace {
// Struct_1407f5c70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f5c70_self {
    char unk00;                         // 00
    char unk01;                         // 01
    char unk02;                         // 02
    unsigned char _pad_3[0x1];
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_1407f5c70_self) == 0x30, "Struct_1407f5c70_self layout");
}
extern "C" unsigned char TESObjectREFR_AddMasterParticleAddonNodes(NiNode* p1);  // 1402e5e10
extern "C" unsigned char TESObjectREFR_RemoveMasterParticleAddonNodes(NiNode* self);  // 1402e5f10
extern "C" void MuzzleFlash_Position3D(ReferenceEffectLightAttachment* self, TESObjectREFR* obj);  // 1407f5dd0
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" char* DAT_1431a5720;
extern "C" float DAT_1420ccac8;
extern "C" float DAT_141b5be28;
struct NiAVObject;
struct NiUpdateData;
struct TESObjectCELL;
namespace {
// Struct_1407f5dd0_newParent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f5dd0_newParent {
    unsigned char _pad_0[0x7C];
    float worldRotation;  // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f5dd0_newParent) == 0x80, "Struct_1407f5dd0_newParent layout");
}
namespace {
// Struct_1407f5dd0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f5dd0_unk18 {
    unsigned char _pad_0[0x7C];
    unsigned char world[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1407f5dd0_unk18) == 0x80, "Struct_1407f5dd0_unk18 layout");
}
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL*);  // 1402be360
extern "C" float* NiTransform_times(void*, void*, void*);  // 1403059a0
extern "C" void TaskQueueInterface_QueueNodeAttach(void*, NiAVObject*, NiNode*, unsigned char, unsigned char);  // 140667a80
extern "C" void NiAVObject_Update(NiAVObject*, NiUpdateData*);  // 140ee0930
extern "C" void* DAT_143242650;
extern "C" char* DAT_143230778;
namespace {
struct XF {
    float m[9];
    float t[3];
    float s;
};
}

// sub_1407f5c70  name: MuzzleFlash::Update  // src: LE_MAP (matched by hand, confidence: medium: body, callers; MuzzleFlash::Update: called on the result of GetMuzzleFlash with the seconds and the reference: places it, adds or removes its particle nodes and its light, and counts its time; the update of the actor and the player call it)
// sub_1407f5c70: per-frame timer/state update for object at a1 (owner at +0x10, timers at +4/+8).
void MuzzleFlash::Update(float dt /* src: GUESS (high) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(1407f5c70);
    ReferenceEffectLightAttachment* self /* src: GUESS (high) */ = (ReferenceEffectLightAttachment*)this;
    float step = dt;  // src: GUESS (medium)
    if (self->attachNode) {
        MuzzleFlash_Position3D(self, obj);
        LightAttachParentNode* owner = self->attachNode;  // src: GUESS (medium)
        unsigned flags = owner->flags;  // src: GUESS (medium)
        unsigned newFlags = self->flags ? (flags & 0xFFFFFFFEu) : (flags | 1u);  // src: GUESS (medium)
        owner->flags = newFlags;
        char state = self->flags;  // src: GUESS (medium)
        if (!state)
            goto LABEL_27;
        if (!self->hasAddedParticles) {
            NiNode* ownerObj = (NiNode*)((NiObject*)self->attachNode)->AsNode();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
            TESObjectREFR_AddMasterParticleAddonNodes(ownerObj);
            state = self->flags;
            self->hasAddedParticles = 1;
        }
        if (!state) {
        LABEL_27:
            if (self->hasAddedParticles) {
                TESObjectREFR* ownerObj2 = (TESObjectREFR*)(((NiObject*)self->attachNode)->AsNode());  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                TESObjectREFR_RemoveMasterParticleAddonNodes((NiNode*)ownerObj2);
                self->hasAddedParticles = 0;
            }
        }
        if (self->unk02 && self->pointLight) {
            if (!self->flags)
                goto LABEL_17;
            if (!g_pMainShadowSceneNode->FindLightRecord((NiPointLight*)self->pointLight)) {  // retail rdx = self->+0x20
                g_pMainShadowSceneNode->AddLight((NiPointLight*)self->pointLight, 1);
            }
            {
                float lightIntensity;  // src: GUESS (low)
                if (self->flags)
                    lightIntensity = kFloat_1_copy10;
                else
                    lightIntensity = 0.0f;
                ((Struct_1407f5c70_unk20*)self->pointLight)->fade = lightIntensity;
            }
            goto AFTER;
        LABEL_17:
            ((Struct_1407f5c70_unk20*)self->pointLight)->fade = 0.0f;
        }
    AFTER:
        if (((Struct_1407f5c70_DAT_1431a5720*)VATS_pInstance)->mode == 4 && g_BSTimer_SetGlobalTimeMultiplier_float > 0.0f)
            step = dt / g_BSTimer_SetGlobalTimeMultiplier_float;
        bool stateWasOff = (self->flags == 0);  // src: GUESS (low)
        self->timeRemaining = self->timeRemaining - step;
        if (!stateWasOff) {
            float t = self->duration - step;  // src: GUESS (low)
            self->duration = t;
            if (t <= 0.0f) {
                *(unsigned int*)&self->duration = ((Struct_1407f5c70_unk28*)self->unk28)->flashDuration;
                *(unsigned int*)&self->timeRemaining = 0x3DCCCCCDu;
                self->flags = 0;
                self->unk02 = 1;
            }
        }
    }
}

// sub_1407f5dd0  name: MuzzleFlash::Position3D  // src: LE_MAP (matched by hand, confidence: medium: body, callers; MuzzleFlash::Position3D: puts the flash's node at the projectile node of the weapon with its transform; called when it is made and by MuzzleFlash::Update)
// sub_1407f5dd0 -- recompute and store a node's local transform (3x3 rotation, translation, scale) relative to a new parent, then reparent.
void MuzzleFlash::Position3D(TESObjectREFR* obj) {
    SKD_FN(1407f5dd0);
    ReferenceEffectLightAttachment* self = (ReferenceEffectLightAttachment*)this;
    if (self->attachNode == nullptr) return;
    if (obj == 0) return;
    if (obj->parentCell == nullptr) return;
    if (obj->Get3D2() == 0) return;
    if (self->projectileNode == 0) return;
    XF res;  // src: GUESS (medium) computed local transform to store on self's node
    Struct_1407f5dd0_newParent* newParent;  // src: GUESS (medium) new parent AV object
    if (((char*)obj) == g_pPlayer && ((PlayerCharacter*)g_pPlayer)->Is3rdPersonVisible() == 0) {  // class: GUESS (confidence: medium) (read, not recorded)
        newParent = (Struct_1407f5dd0_newParent*)(char*)((PlayerCharacter*)g_pPlayer)->Get3D1(true);  // class: GUESS (confidence: medium) (read, not recorded)
        XF inv;  // src: GUESS (medium) inverse of the parent's world transform
        inv.t[0] = 0.0f;
        inv.t[1] = 0.0f;
        inv.t[2] = 0.0f;
        XF cp;  // src: GUESS (low) parent transform copy used as first operand
        if (newParent != 0) {
            float* src = &newParent->worldRotation;  // src: GUESS (medium) world transform of the parent
            inv.m[0] = src[0];
            inv.m[1] = src[3];
            inv.m[2] = src[6];
            inv.m[3] = src[1];
            inv.m[4] = src[4];
            inv.m[5] = src[7];
            inv.m[6] = src[2];
            inv.m[7] = src[5];
            inv.m[8] = src[8];
            float tx = src[9], ty = src[10], tz = src[11];  // src: GUESS (low) translation components
            inv.s = 1.0f / src[12];
            inv.t[2] = -((inv.m[7] * ty + inv.m[6] * tx + inv.m[8] * tz) * inv.s);
            inv.t[1] = -((inv.m[4] * ty + inv.m[3] * tx + inv.m[5] * tz) * inv.s);
            inv.t[0] = -((inv.m[1] * ty + inv.m[0] * tx + inv.m[2] * tz) * inv.s);
            cp = inv;
        }
        res = *(XF*)NiTransform_times(&cp, &inv, ((Struct_1407f5dd0_unk18*)self->projectileNode)->world);
    } else {
        res = *(XF*)((Struct_1407f5dd0_unk18*)self->projectileNode)->world;
        NiNode* objNode = TESObjectCELL_Get3D(obj->parentCell);  // src: GUESS (medium) node of obj's 3D
        if (objNode == 0 || objNode->children.size < 5) goto store;
        newParent = (Struct_1407f5dd0_newParent*)((void**)objNode->children.data)[4];
    }
    if (newParent != 0 && (char*)newParent != ((char*)self->attachNode->parent)) {
        if (TaskQueueInterface_ShouldUseTaskQueue() == 0) {
            ((void (*)(void*, void*, char))(*(const NiNode_vtbl**)newParent)->AttachChild)(newParent, self->attachNode, 1);  // class: GUESS (confidence: medium) (read, not recorded)
        } else {
            TaskQueueInterface_QueueNodeAttach(TaskQueueInterface_pInstance, (NiAVObject*)self->attachNode, (NiNode*)newParent, 1, 0);
        }
    }
store: {
    LightAttachParentNode* target = self->attachNode;  // src: GUESS (medium) node receiving the transform
    target->localTranslate.x = res.t[0];
    target->localTranslate.y = res.t[1];
    target->localTranslate.z = res.t[2];
    float* localRot = (float*)&target->localRotation;  // src: GUESS (medium) local rotation block
    localRot[0] = res.m[0];
    localRot[1] = res.m[1];
    localRot[2] = res.m[2];
    localRot[3] = res.m[3];
    localRot[4] = res.m[4];
    localRot[5] = res.m[5];
    localRot[6] = res.m[6];
    localRot[7] = res.m[7];
    localRot[8] = res.m[8];
    self->attachNode->localScale = fabsf(res.s);
}
    if (TaskQueueInterface_ShouldUseTaskQueue() == 0) {
        s64 zeroArg = 0;  // src: GUESS (low) zeroed out-param for the update call
        NiAVObject_Update((NiAVObject*)self->attachNode, (NiUpdateData*)&zeroArg);
    }
}
