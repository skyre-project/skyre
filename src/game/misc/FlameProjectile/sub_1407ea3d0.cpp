// name: FlameProjectile::UpdateImpl  // src: COMMONLIB (vtable slot 0xab: void UpdateImpl(float a_delta) override)
// sub_1407ea3d0: updates projectile/magic visual transform, orientation matrix, and fade state
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "types/NiNode.h"
#include "types/FlameProjectile.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407ea3d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ea3d0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407ea3d0_unk00) == 0x20, "Struct_1407ea3d0_unk00 layout");
}

namespace {
// Struct_1407ea3d0_proc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ea3d0_proc {
    unsigned char _pad_0[0x10A];
    unsigned char flags;  // 10A  src: GUESS (medium)
    unsigned char _pad_10B[0x5];
};
static_assert(sizeof(Struct_1407ea3d0_proc) == 0x110, "Struct_1407ea3d0_proc layout");
}

namespace {
// Struct_1407ea3d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ea3d0_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x40];
    unsigned char unk48[0x24];          // 48  src: SHAPE (embedded object: address only)
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
    unsigned char _pad_78[0x7C];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_1407ea3d0_node) == 0xF8, "Struct_1407ea3d0_node layout");
}

struct Obj;

namespace {

struct Mat3 {
    float m[9];
};

struct Vec3 {
    float x, y, z;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

}  // namespace

extern "C" {

bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);
float* NiMatrix3_times(const float* A, float* out, const float* B);
unsigned char TESObjectREFR_AddMasterParticleAddonNodes(NiNode* p1);
unsigned char TESObjectREFR_RemoveMasterParticleAddonNodes(NiNode* self);
void TESObjectREFR_SetLocationOnReference(Obj* self, const float* pos);
float Actor_GetAimHeading(char* self);
float Actor_GetAimLooking(char* self);
void TESObjectREFR_SetAngleOnReferenceZ_Thunk(char* self, float a2);
void Projectile_SetLooking(char* self, float a2);
Vec3* sub_1408fc120(char* self, Vec3* out);
void NiMatrix3_FromEulerAnglesZYX(unsigned int* param_1, float param_2, float param_3, float param_4);

extern const float DAT_141b5be04;
extern const float DAT_141b5be28;
extern const Mat3 DAT_1420ced98;
extern char* DAT_1431a5478;
extern char* DAT_1431df300;
extern PlayerCharacter* DAT_143230778;

// locals: src: GUESS (confidence: medium) (named from their use)
void sub_1407ea3d0(FlameProjectile* projectile /* src: GUESS (medium) */, float frameTime /* src: GUESS (medium) */) {
    if (((projectile->formFlags >> 5) & 1) != 0) {
        return;
    }

    unsigned handle = projectile->shooter;
    Actor* actor = nullptr;  // src: GUESS (confidence: medium) (read off the code: actor -> Actor)
    RefGuard guard;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &guard.p);
    TESObjectREFR* ref = (TESObjectREFR*)guard.p;
    NiAVObject* node = nullptr;

    if (ref) {
        node = projectile->Get3D2();  // src: GUESS (confidence: medium) (read off the code: vcall none)
        if (node) {
            NiNode* projNode = projectile->GetFireNode();
            if (projNode) {
                Mat3 mat = NiMatrix3_IDENTITY;
                projectile->GetRotation((char*)&mat, (char*)projNode);
                if (ref->formType == 0x3E) {
                    actor = (Actor*)ref;
                }
                if (actor) {
                    Struct_1407ea3d0_proc* proc = (Struct_1407ea3d0_proc*)actor->race;
                    if ((proc && (proc->flags & 1) != 0) ||
                        projectile->ShouldUseDesiredTarget()) {
                        projectile->SetProjectileOrientation((float*)&mat);
                    } else {
                        float aimHeading = Actor_GetAimHeading((char*)actor);  // src: GUESS (confidence: high)
                        TESObjectREFR_SetAngleOnReferenceZ_Thunk((char*)projectile, aimHeading);
                        float aimLooking = Actor_GetAimLooking((char*)actor);  // src: GUESS (confidence: high)
                        Projectile_SetLooking((char*)projectile, aimLooking);
                    }
                    Mat3 rotMat;
                    NiMatrix3_FromEulerAnglesZYX((unsigned int*)&rotMat, projectile->data.angle.z, 0.0f, projectile->data.angle.x);
                    (*(Mat3*)&(*(unsigned char(*)[36])(&node->local.rotate.entry[0]))) = rotMat;
                } else {
                    Mat3 tmp1;
                    float* orientedA = NiMatrix3_times((const float*)&projectile->followOffset, (float*)&tmp1, (const float*)&mat);
                    (*(Mat3*)&(*(unsigned char(*)[36])(&node->local.rotate.entry[0]))) = *(const Mat3*)orientedA;
                    Mat3 tmp2;
                    float* orientedB = NiMatrix3_times((const float*)&projectile->followOffset, (float*)&tmp2, (const float*)&mat);
                    projectile->SetProjectileOrientation(orientedB);
                }

                float px = projNode->world.translate.x;
                float py = projNode->world.translate.y;
                float pz = projNode->world.translate.z;
                if ((char*)actor == TESObjectREFR_pPlayerRefr) {
                    PlayerCharacter* cam = g_pPlayer;
                    if (!((bool (*)(char*))(*(PlayerCharacter_vtbl**)cam)->Is3rdPersonVisible)((char*)cam)) {
                        Vec3 offset;
                        Vec3* off = sub_1408fc120(PlayerCamera_pInstance, &offset);
                        px += off->x;
                        py += off->y;
                        pz += off->z;
                    }
                }
                node->local.translate.x = px;
                node->local.translate.y = py;
                node->local.translate.z = pz;
                TESObjectREFR_SetLocationOnReference((Obj*)projectile, &projNode->world.translate.x);
            }
        }
    }

    if (projectile->expirationTimer == 0.0f) {
        projectile->RunTargetPick();
        projectile->CheckExplosion(frameTime);
    }

    if (node) {
        float t = projectile->expirationTimer;
        if (t == 0.0f) {
            NiNode* p = (NiNode*)(char*)node->AsNode();  // src: GUESS (confidence: medium) (read off the code: p -> NiNode)
            TESObjectREFR_AddMasterParticleAddonNodes(p);
            node->flags &= ~1u;
        } else if (t > kFloat_0p3) {
            node->flags |= 1u;
            NiNode* p = (NiNode*)(char*)node->AsNode();
            TESObjectREFR_RemoveMasterParticleAddonNodes(p);
        }
    }

    float newTime = frameTime + projectile->expirationTimer;
    projectile->expirationTimer = newTime;
    if (newTime > kFloat_1_copy10 &&
        ((projectile->impacts.next == nullptr && projectile->impacts.item == nullptr) ||
         ((projectile->flags >> 22) & 1) != 0) &&
        !projectile->ShouldUseDesiredTarget()) {
        projectile->Kill();
    }
}

}  // extern "C"
