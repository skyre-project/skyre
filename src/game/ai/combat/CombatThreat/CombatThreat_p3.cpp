// CombatThreat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatThreat.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatThreat.cpp.
#include "types/CombatThreat.h"
#include "types/TESObjectREFR.h"
#include "types/bhkWorldObject.h"
#include "types/NiAVObject.h"
#include "types/Projectile.h"
#include "types/bhkNiCollisionObject.h"
#include "tag_ref28_spin_release.h"
#include "global_names.h"  // global names
namespace {
// Struct_140863f50_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140863f50_entry {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140863f50_entry) == 0x10, "Struct_140863f50_entry layout");
}
namespace {
// Struct_140863f50_cachedBasis: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140863f50_cachedBasis {
    unsigned char _pad_0[0x230];
    float linearVelocity;  // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_140863f50_cachedBasis) == 0x234, "Struct_140863f50_cachedBasis layout");
}
namespace {
// Struct_140863f50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140863f50_unk00 {
    unsigned char _pad_0[0x430];
    unsigned char unk430[0xF0];         // 430  src: SHAPE (embedded object: address only)
    unsigned char unk520[0x8];          // 520  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140863f50_unk00) == 0x528, "Struct_140863f50_unk00 layout");
}
namespace {
// Struct_140863f50_ctrlForm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140863f50_ctrlForm {
    Struct_140863f50_unk00* unk00;  // 00
    unsigned char _pad_8[0x120];
    int unk128;  // 128
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_140863f50_ctrlForm) == 0x130, "Struct_140863f50_ctrlForm layout");
}
namespace {
// Struct_140863f50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140863f50_self {
    unsigned char _pad_0[0x48];
    void* unk48;                        // 48
    void* unk50;                        // 50
    unsigned char _pad_58[0xC];
    float unk64;  // 64
};
static_assert(sizeof(Struct_140863f50_self) == 0x68, "Struct_140863f50_self layout");
}
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a3778;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1419ba670[3];
extern "C" char DAT_143337678[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);

// sub_140863f50  name: CombatThreat::UpdateThreatDirection  // src: GUESS (confidence: medium) (timer-gated refresh of the vector at +0x58 from owner's controlling form or cached node basis)
// sub_140863f50 -- periodically refresh the cached direction vector at +0x58 from the owner:
// either ask the controlling form for it, or rebuild the cached node (+0x48/+0x50) and scale
// its basis vector.
void CombatThreat::UpdateThreatDirection(Projectile* projectile /* src: GUESS (medium) */) {
    SKD_FN(140863f50);
    CombatThreat* self = (CombatThreat*)this;
    if (AITimer_fTimer - (*(float*)&self->cachedLinearVelocityTimer) > fCombatThreatCacheVelocityTime) {
        float* dir = &self->cachedLinearVelocity.x;  // src: GUESS (medium)
        dir[0] = NiPoint3_ZERO;
        dir[1] = g_HighProcessData_ctor_float;
        dir[2] = g_HighProcessData_ctor_float_2;
        Projectile* ctrlForm = (Projectile*)(char*)projectile->AsProjectile();  // src: GUESS (medium)
        if (ctrlForm) {
            if (ctrlForm->IsFlameProjectile()) {
                int handle = ctrlForm->shooter;  // src: GUESS (low)
                RefP28 smartPtr;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &smartPtr.p);
                if (smartPtr.p) ((TESObjectREFR*)smartPtr.p)->GetLinearVelocity(dir);
            } else {
                ((TESObjectREFR*)ctrlForm)->GetLinearVelocity(dir);
            }
        } else {
            NiAVObject* node = projectile->Get3D2();  // src: GUESS (medium)
            if (node) {
                if ((char*)self->cachedNode != (char*)node) {
                    self->cachedNode = node;
                    bhkNiCollisionObject* collisionObj = node->GetCollisionObject();  // src: GUESS (medium)
                    if (collisionObj) {
                        bhkWorldObject* worldObj = collisionObj->body;  // src: GUESS (medium)
                        if (worldObj) {
                            bool match = false;
                            Struct_140863f50_entry* entry = (Struct_140863f50_entry*)(char*)worldObj->GetRTTI();  // src: GUESS (low)
                            while (entry) {
                                if ((char*)entry == bhkRigidBody_ms_RTTI) {
                                    match = true;
                                    break;
                                }
                                entry = (Struct_140863f50_entry*)entry->next;
                            }
                            self->cachedRigidBody = match ? worldObj : 0;
                        }
                    }
                }
                bhkWorldObject* cachedNode = (bhkWorldObject*)self->cachedRigidBody;  // src: GUESS (medium)
                if (cachedNode) {
                    Struct_140863f50_cachedBasis* cachedBasis = (Struct_140863f50_cachedBasis*)cachedNode->referencedObject;  // src: GUESS (medium)
                    float* basisVec = cachedBasis ? (float*)&cachedBasis->linearVelocity : kVec4_Zero_copy2;  // src: GUESS (medium)
                    dir[0] = basisVec[0] * 69.991249f;
                    dir[1] = basisVec[1] * 69.991249f;
                    dir[2] = basisVec[2] * 69.991249f;
                }
            } else {
                self->cachedNode = 0;
                self->cachedRigidBody = 0;
            }
        }
    }
}
