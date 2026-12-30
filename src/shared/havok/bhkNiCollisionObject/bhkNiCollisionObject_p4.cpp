// bhkNiCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkNiCollisionObject.h
#include "types/Struct_1402e2230.h"
#include "types/bhkRigidBody.h"
#include "types/NiAVObject.h"
#include "types/hkReferencedObject.h"
#include "types/bhkWorldObject.h"
#include "types/bhkNiCollisionObject.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_IsKindOf_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_IsKindOf_a0 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_1402e2230_ent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e2230_ent {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e2230_ent) == 0x161, "Struct_1402e2230_ent layout");
}

// Opaque_1402e2230_rtti: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402e2230_rtti;
namespace {
// Struct_1402e2230_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e2230_ctx {
    char saveFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x1F];
    void* excludedObject;                        // 20  src: GUESS (medium)
    void* buffer;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e2230_ctx) == 0x30, "Struct_1402e2230_ctx layout");
}
extern "C" void NiQuaternion_FromRotation(void* q, const void* m);  // 140ef9250
extern "C" const uint8_t* hkpEntity_isActive(void* obj, void* scratch);  // 140b4b240
extern "C" float DAT_1417f423c;
extern "C" float DAT_1419ba670[4];
extern "C" char DAT_143337678[];
namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

__forceinline bool IsKindOf(const void* rtti, const void* target) {
    while (rtti) {
        if (rtti == target) {
            return true;
        }
        rtti = ((Struct_IsKindOf_a0*)rtti)->unk08;
    }
    return false;
}

}

// sub_1402e2230  name: TESObjectREFR::SaveHavokDataForCollisionObject  // src: LE_MAP (?SaveHavokDataForCollisionObject@TESObjectREFR@@SAXPAVbhkNiCollisionObject@@AAUObjectRecData@bhkWorldNS@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 7.8)
// sub_1402e2230: serialize rigid body transform, flags, and velocities to save buffer
void bhkNiCollisionObject::SaveGame(Struct_1402e2230* saveCtx /* src: GUESS (low) */) {
    SKD_FN(1402e2230);
    Struct_1402e2230_ctx* ctx = (Struct_1402e2230_ctx*)saveCtx->unk10;  // src: GUESS (medium) (save context block)
    bhkWorldObject* obj = this->body;  // src: GUESS (medium) (body object of this collision object)
    BGSSaveGameBuffer* buf = (BGSSaveGameBuffer*)ctx->buffer;  // src: GUESS (medium) (passed to SaveDataEndian)
    if (!obj) {
        return;
    }

    const Opaque_1402e2230_rtti* rtti = (Opaque_1402e2230_rtti*)obj->GetRTTI();  // src: GUESS (high) (RTTI compare)
    bhkWorldObject* body = (bhkWorldObject*)(IsKindOf(rtti, bhkRigidBody_ms_RTTI) ? ((char*)obj) : nullptr);  // src: GUESS (medium) (byte-offset access to body)
    if (!body) {
        return;
    }

    uint16_t rawFlags = *(uint16_t*)&this->flags;  // src: GUESS (medium) (flags word)
    bool useBodyTransform = (((rawFlags >> 10) ^ 1) & 1) != 0;  // src: GUESS (medium) (bit 10 selects transform source)
    float scale = kFloat_69p99125;  // src: GUESS (low) (unit scale)

    Vec3 pos;  // src: GUESS (medium) (position output)
    float rot[4];  // src: GUESS (medium) (rotation quaternion output)
    char tmp[16];  // src: GUESS (low) (scratch for vtable call)
    float scratch;  // src: GUESS (low) (scratch float)

    if (((char*)this) != (char*)ctx->excludedObject) {
        if (useBodyTransform) {
            const float* p = (const float*)((bhkRigidBody*)body)->GetPosition(tmp);  // src: GUESS (medium) (translation array)
            scratch = p[0];
            pos.x = scratch * scale;
            scratch = p[1];
            pos.y = scratch * scale;
            scratch = p[2];
            pos.z = scratch * scale;

            const float* q = (const float*)((bhkRigidBody*)body)->GetRotation(tmp);  // src: GUESS (medium) (rotation array)
            rot[1] = q[0];
            rot[2] = q[1];
            rot[3] = q[2];
            rot[0] = q[3];
        } else {
            const float* m = (const float*)&this->sceneObject->local;  // src: GUESS (medium) (scene transform matrix)
            pos.x = m[9];
            pos.y = m[10];
            pos.z = m[11];
            NiQuaternion_FromRotation(rot, m);
        }
        buf->SaveDataEndian(&pos, 0xC);
        buf->SaveDataEndian(rot, 0x10);
    }

    hkReferencedObject* hkpEntity = body->referencedObject;  // src: GUESS (medium) (havok entity pointer)
    uint8_t stateFlags = 0;  // src: GUESS (medium) (serialized state byte)
    bool hasVelocity = false;  // src: GUESS (medium) (entity reports motion)
    if (hkpEntity) {
        const uint8_t* res = hkpEntity_isActive(hkpEntity, &scratch);  // src: GUESS (low) (motion query result)
        stateFlags = *(volatile uint8_t*)&stateFlags;
        hasVelocity = (*res != 0);
    }

    if ((ctx->saveFlags & 4) != 0) {
        if (hasVelocity) {
            stateFlags |= 1;
        }
        Struct_1402e2230_ent* ent = (Struct_1402e2230_ent*)body->referencedObject;  // src: GUESS (medium) (havok entity)
        if (ent && ent->motionType == 4 && (((*(uint16_t*)&body->world) >> 9) & 1) == 0) {
            stateFlags |= 2;
        }
        if (!useBodyTransform) {
            stateFlags |= 4;
        }
        buf->SaveDataEndian(&stateFlags, 1);
    }

    if (hasVelocity) {
        char* ent = (char*)body->referencedObject;  // src: GUESS (medium) (havok entity)
        pos.x = 0.0f;
        pos.y = 0.0f;
        pos.z = 0.0f;
        const float* linVel = ent ? (const float*)(ent + 0x230) : kVec4_Zero_copy2;  // src: GUESS (medium) (linear velocity)
        rot[0] = linVel[0] * scale;
        rot[1] = linVel[1] * scale;
        rot[2] = linVel[2] * scale;
        const float* angVel = ent ? (const float*)(ent + 0x240) : kVec4_Zero_copy2;  // src: GUESS (medium) (angular velocity)
        pos.x = angVel[0];
        pos.y = angVel[1];
        pos.z = angVel[2];
        buf->SaveDataEndian(rot, 0xC);
        buf->SaveDataEndian(&pos, 0xC);
    }
}
