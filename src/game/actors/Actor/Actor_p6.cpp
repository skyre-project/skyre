// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/TESModel.h"
#include "types/bhkWorld.h"
#include "types/bhkShapeCollection.h"
#include "types/bhkShape.h"
#include "types/_nested.h"
#include "types/Struct_1406cd850.h"
#include "types/TESActorBase.h"
#include "types/Struct_140300cc0.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiCollisionObject.h"
#include "types/BGSImpactDataSet.h"
#include "types/InventoryEntryData.h"
#include "types/bhkRigidBody.h"
#include "types/TESObjectREFR.h"
#include "types/hkpEntity.h"
#include "types/TESPackage.h"
#include "types/BGSTextureSet.h"
#include "types/BGSImpactData.h"
#include "types/AIProcess.h"
#include "types/TES.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "mem_tag_scope_field64.h"
#include "types/TESCombatStyle.h"
#include "types/TESObjectCELL.h"
#include "types/BGSMaterialType.h"
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <string.h>
#include "types/TESObjectWEAP.h"
#include "types/hkpMotion.h"
#include "types/hkpAllCdPointCollector.h"
#include "types/FixedStrings.h"
#include "global_names.h"  // global names
#include "types/BGSDecalManager.h"
#include "types/TESWeightForm.h"
namespace {
// Struct_Actor_p6_filter: the fields this code uses; src: SHAPE (class not known)
struct Struct_Actor_p6_filter {
    unsigned char _pad_0[0x2];
    unsigned short unk02;  // 02
};
}

namespace {
// Struct_ReleaseRef3FF_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef3FF_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1406cd850_v7: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406cd850_v7 {
    unsigned char _pad_0[0x28];
    unsigned int objectFlags;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_1406cd850_targetPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406cd850_targetPtr {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1406cd850_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406cd850_data_el {
    unsigned char _pad_0[0x10];
    char* cdBody;                        // 10  src: GUESS (medium)
    unsigned int shapeKey;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];         // 1C
};
}

namespace {
// Struct_1406cd850_rec: the fields this code uses; src: SHAPE (53 accesses, class not known)
struct Struct_1406cd850_rec {
    float posX;                        // 00  src: GUESS (medium)
    float posY;                        // 04  src: GUESS (medium)
    float posZ;                        // 08  src: GUESS (medium)
    float normalX;                        // 0C  src: GUESS (medium)
    float normalY;                        // 10  src: GUESS (medium)
    float normalZ;                        // 14  src: GUESS (medium)
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int ownerHandle;                 // 24  src: GUESS (low)
    unsigned long long targetNode;           // 28  src: GUESS (medium)
    unsigned long long unk30;           // 30
    unsigned long long textureSet;           // 38  src: GUESS (medium)
    unsigned long long secondTextureSet;           // 40  src: GUESS (medium)
    unsigned int unk48;                 // 48
    float decalWidth;                        // 4C  src: GUESS (low)
    float decalHeight;                        // 50  src: GUESS (low)
    unsigned int depth;                 // 54  src: GUESS (medium)
    unsigned char rotation[0x10];          // 58  src: GUESS (medium)
    unsigned char unk68[0x10];          // 68
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
    unsigned long long unk80;           // 80
    unsigned int parallaxScale;                 // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
    unsigned long long unk90;           // 90
    float shininess;                        // 98  src: GUESS (medium)
    float angleThreshold;                        // 9C  src: GUESS (medium)
    float placementRadius;                        // A0  src: GUESS (low)
    float colorRed;                        // A4  src: GUESS (medium)
    float colorGreen;                        // A8  src: GUESS (medium)
    float colorBlue;                        // AC  src: GUESS (medium)
    unsigned int unkB0;                 // B0
    unsigned char subtexIndex;                // B4  src: GUESS (medium)
    unsigned char _pad_B5[0x2];
    unsigned char unkB7;                // B7
    unsigned char unkB8;                // B8
    unsigned char unkB9;                // B9
    unsigned char parallaxPasses;                // BA  src: GUESS (medium)
    unsigned char _pad_BB[0x2];
    unsigned char unkBD[0x2];           // BD
    unsigned char unkBF;                // BF
    unsigned int unkC0;                 // C0
};
static_assert(sizeof(Struct_1406cd850_rec) == 0xC8, "Struct_1406cd850_rec layout");
}

namespace {
// Struct_1406cd850_aggrPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_aggrPtr {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cd850_aggrPtr) == 0x2C, "Struct_1406cd850_aggrPtr layout");
}

namespace {
// Struct_1406cd850_evtMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_evtMgr {
    unsigned char _pad_0[0x5D8];
    unsigned char hitEventSource[0x8];  // 5D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cd850_evtMgr) == 0x5E0, "Struct_1406cd850_evtMgr layout");
}

namespace {
// Struct_1406cd850_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_shape {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cd850_shape) == 0x28, "Struct_1406cd850_shape layout");
}

namespace {
// Struct_1406cd850_targetNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_targetNode {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cd850_targetNode) == 0xC, "Struct_1406cd850_targetNode layout");
}

namespace {
// Struct_1406cd850_pickRes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406cd850_pickRes {
    unsigned char _pad_0[0x38];
    unsigned int shapeKey;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1406cd850_pickRes) == 0x3C, "Struct_1406cd850_pickRes layout");
}

namespace {
// Struct_1406cd850_Wrapper: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406cd850_Wrapper {
    unsigned char _pad_0[0x10];
    char* hkpShape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406cd850_Wrapper) == 0x18, "Struct_1406cd850_Wrapper layout");
}

namespace {
// Struct_1406cd850_cdInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_cdInfo {
    unsigned char _pad_0[0x20];
    unsigned int cdMat;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1406cd850_cdInfo) == 0x24, "Struct_1406cd850_cdInfo layout");
}

namespace {
// Struct_1406cd850_coll: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_coll {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilter;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cd850_coll) == 0x30, "Struct_1406cd850_coll layout");
}

namespace {
// Struct_1406cd850_collPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_collPtr {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilter;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cd850_collPtr) == 0x30, "Struct_1406cd850_collPtr layout");
}

namespace {
// Struct_1406cd850_collPtr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_collPtr2 {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilter;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cd850_collPtr2) == 0x30, "Struct_1406cd850_collPtr2 layout");
}

namespace {
// Struct_1406cd850_hitColl2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_hitColl2 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char broadPhaseType;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1406cd850_hitColl2) == 0x29, "Struct_1406cd850_hitColl2 layout");
}

namespace {
// Struct_1406cd850_hkpBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_hkpBody {
    unsigned char _pad_0[0x10];
    char* shape;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406cd850_hkpBody) == 0x18, "Struct_1406cd850_hkpBody layout");
}

namespace {
// Struct_1406cd850_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_s1 {
    unsigned char _pad_0[0x20];
    unsigned int materialID;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1406cd850_s1) == 0x24, "Struct_1406cd850_s1 layout");
}
struct BGSImpactManager;

namespace {
struct Struct_1406cd850_cdShape;
}

// Opaque_1406cd850_pickInfo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406cd850_pickInfo;

namespace {
// Struct_1406cd850_cdBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_cdBody {
    Struct_1406cd850_cdShape* cdShape;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x24];
    unsigned int collisionFilter;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cd850_cdBody) == 0x30, "Struct_1406cd850_cdBody layout");
}

namespace {
// Struct_1406cd850_cdShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_cdShape {
    unsigned char _pad_0[0x10];
    void* shapeInfo;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cd850_cdShape) == 0x18, "Struct_1406cd850_cdShape layout");
}

namespace {
// Struct_1406cd850_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_d {
    unsigned char _pad_0[0x8];
    void* impactSetHolder;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406cd850_d) == 0x10, "Struct_1406cd850_d layout");
}

namespace {
// Struct_1406cd850_worldLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_worldLock {
    unsigned char _pad_0[0x430];
    void* lockObj;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1406cd850_worldLock) == 0x438, "Struct_1406cd850_worldLock layout");
}

namespace {
// Struct_1406cd850_pickData_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1406cd850_pickData::unk10; class not known)
struct Struct_1406cd850_pickData_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0x18];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_1406cd850_pickData_unk10) == 0x38, "Struct_1406cd850_pickData_unk10 layout");
}

namespace {
// Struct_1406cd850_pickData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406cd850_pickData {
    unsigned char _pad_0[0x10];
    Struct_1406cd850_pickData_unk10* hitResult;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x214];
    unsigned int collisionGroup;  // 22C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406cd850_pickData) == 0x230, "Struct_1406cd850_pickData layout");
}
extern "C" void* ExtraDataList_GetCombatStyle(void*);  // 140171550
namespace {
struct Source;
struct hkpRigidBody;
struct Obj;
typedef char* P;
}
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void* TESForm_GetMaterialObject(char* self);  // 1401d2390
extern "C" float BSRandom_Float(float a, float b);  // 1401d6e40
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" void* TESHavokUtilities_FindCollidableObject(NiAVObject* p);  // 1402236d0
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" void TESObjectCELL_AddDecal(void* self, void* data, int force);  // 1402c3980
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" void* HitCaster_GetInstance(int a1, bool a2);  // 1403ff300
extern "C" char sub_1403ff900(char* self, char* world, float* from, float* direction, float length);
extern "C" void sub_1403ffb10(char* self, unsigned v);
extern "C" void BSTempEffectParticle_Spawn_ae870(void* self, float a2, void* a3, void* src, void* a5, float a6, int a7, void* a8);  // 1404ae870
extern "C" char BGSImpactManager_PlayImpactDataSounds(void* param_1, long long* param_2, void* param_3);  // 140642610
extern "C" unsigned Actor_CalcRestrictions(long long* self, float v);  // 1406a5f80
extern "C" void* Actor_GetWeaponPosition(Actor* self, bool b);  // 1406c9fa0
extern "C" void BSTEventSource_Event_SendEvent_d1330(Source* src, void* evt);  // 1406d1330
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" void* sub_1406f66f0(char* self, bool b);
extern "C" void* AIProcess_GetAttackData(char* self);  // 140700c60
extern "C" void PlayerCharacter_AddPlayerAction(char* self, int idx, char* obj);  // 140756d20
extern "C" void HitData_ctor_ef7d0(char* self);  // 1407ef7d0
extern "C" void HitData_ctor_ef9e0(char* self);  // 1407ef9e0
extern "C" void HitData_InitializeHitData_efca0(char* hd, char* aggr, char* tgt, char** weapon, bool dual);  // 1407efca0
extern "C" float bhkRigidBody_GetInverseMass(hkpMotion* self);  // 140b4f4b0
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" void BSUtilities_GetRotationZToVector(const float* dir, float* out);  // 140fddc20
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" void* bhkUtilFunctions_GetNiAVObject(char* p);  // 141051de0
extern "C" bool IsDynamicMotionType(int* a1);  // 14105a590
extern "C" void SetDecalSprayCollisionMask(void* self, int a2);  // 14105df00
extern "C" void DecalCaster_GetPenetrations(char* self, char* obj, float* v, void** p4);  // 14105e0a0
extern "C" hkpAllCdPointCollector* DecalCaster_GetInstance(float r, char create);  // 14105e1d0
extern "C" void bhkCollisionFilter_SetLayerCollision(char* self, int a, int b, char set);  // 14107cae0
extern "C" void bhkFilteredCdBodyCollector_dtor(void** a);  // 14109f070
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float DAT_1417f423c;
extern "C" float DAT_1417fde58;
extern "C" float DAT_1417fde5c;
extern "C" void* vtbl_14191d450[];
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5bdc8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5be68;
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_1420a6650;
extern "C" float DAT_1420a6668;
extern "C" float DAT_1420a6680;
extern "C" float DAT_1420a6698;
extern "C" int DAT_1420a9b18;
extern "C" float DAT_1420a9b30;
extern "C" float DAT_1420a9b48;
extern "C" float DAT_1420a9b60;
extern "C" char DAT_1420b6a18;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" uint32_t DAT_1420cedb8;
extern "C" uint32_t DAT_14219e55c;
extern "C" char* DAT_1421a3e00;
extern "C" TESObjectWEAP* DAT_1431df2c0;  // class: TESObjectWEAP (te: heap scan)
extern "C" void* DAT_1431df300;
extern "C" BGSImpactManager* DAT_1431dfd70;
extern "C" void* DAT_1431e7950;
extern "C" TES* DAT_1432303b8;
extern "C" char* DAT_143230778;
extern "C" float DAT_143275608;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct HitDataGuard {
    union {
        char raw[0x90];
        struct {
            char pad0[0x30];
            char* weapon;
            char pad1[0x18];
            float unk50;
            char pad2[0x2C];
            uint32_t flags;
        };
    };
    __forceinline HitDataGuard() { HitData_ctor_ef7d0(raw); }
    __forceinline ~HitDataGuard() { HitData_ctor_ef9e0(raw); }
};

struct Collector {
    void** vftable;
    char flag;
    char pad[7];
    char* data;
    int count;
    unsigned int capacity;
    char storage[0x300];
};

struct ImpactData {
    void* impactSet;
    float* pos;
    uint64_t unk10;
    uint64_t unk18;
    uint64_t unk20;
    uint16_t flags28;
    uint8_t flag2a;
    uint8_t pad2b[5];
    uint64_t unk30;
};

struct HitEvent {
    char* target;
    char* aggressor;
    uint32_t sourceFormID;
    uint32_t projFormID;
    uint8_t flags;
    uint8_t pad[7];
};

__forceinline void ReleaseRef3FF(char* p) {
    if (p) {
        if (((_InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseRef3FF_a0*)p)->unk28[0], -1) - 1) & 0x3FF) == 0) {
            char* base = (char*)&((Struct_ReleaseRef3FF_a0*)p)->unk20[0];
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}

}

// sub_140687c20  name: Actor::ShouldBeRagdolled  // src: FO4_PDB (?ShouldBeRagdolled@Actor@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Actor::IsInRagdollState)
// sub_140687c20 -- predicate over the object's flag words (+0xe8 bit31, virtual 0x4c8, +0xcc bit4,
// +0xc8 mask fields); true unless the clear-bit combination selects the "no" outcome.
char Actor::ShouldBeRagdolled() {
    SKD_FN(140687c20);
    if (!((this->boolBits) >> 0x1f)) {
        char c = this->IsDead(true);
        if (!c || ((this->actorState2.weaponState >> 4) & 1)) {
            unsigned f = this->actorState1.lifeState;
            unsigned k = f & 0xe000000;
            if (k == 0 || k == 0xc000000) {
                if ((f & 0x1e00000) != 0x600000) return 0;
            }
        }
    }
    return 1;
}

// sub_1406c8000  name: Actor::GetCombatStyle  // src: FO4_PDB (Actor::GetCombatStyle, name bridge: our GUESS name, sim 0.77, call graph consistent)
// sub_1406c8000 -- if nothing is queued (sub_140171550(self+0x70) == 0) and the linked owner chain
// (+0xf8 -> +0x20 -> +0x68) is empty, tail-call the owner object's vslot 0x2a0.
TESCombatStyle* Actor::GetCombatStyle() {
    SKD_FN(1406c8000);
    TESCombatStyle* queued = (TESCombatStyle*)ExtraDataList_GetCombatStyle(&this->extraList);  // src: GUESS (medium)
    if (queued == 0) {
        AIProcess* link1 = (AIProcess*)this->currentProcess;  // src: GUESS (medium)
        if (link1) {
            TESPackage* link2 = link1->currentPackage.package;  // src: GUESS (medium)
            if (link2) {
                TESCombatStyle* chained = link2->combatStyle;  // src: GUESS (medium)
                if (chained) return chained;
            }
        }
        TESActorBase* owner = (TESActorBase*)this->data.objectReference;  // src: GUESS (medium) the base object (data.objectReference)
        return (*(TESActorBase_vtbl**)owner)->GetCombatStyle(owner);  // src: COMMONLIB (TESActorBase::GetCombatStyle, slot 0x54)
    }
    return queued;
}

// sub_1406cd850  name: Actor::ObjectHit  // src: FO4_PDB (order: between 1406cc8f0 and 1406cf420; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 4899, here 4838)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406cd850: Actor melee swing hit pick -- sweep along the weapon reach (sub_1403ff900); an actor hit is returned
// at once; anything else gets the physics impulse, the hit event, the impact decal (random spin about the hit
// normal), the impact effect / sound and the object's hit notification, and the function returns null.
// From kit draft fk06, reviewed against Hex-Rays + asm: decal request rebuilt by offset (the draft's struct had
// aligned __m128 rows), spin matrix rows fixed (draft swapped elements 0 and 3), unsigned random -> float,
// the two virtual calls that take the collidable in rdx.
char* Actor::ObjectHit() {
    SKD_FN(1406cd850);
    char* result = nullptr;

    TESObjectCELL* cell = this->parentCell;
    char* bhkWorld = cell ? (char*)cell->GetbhkWorld() : nullptr;
    Struct_1406cd850_pickData* pickData = (Struct_1406cd850_pickData*)HitCaster_GetInstance(0, true);

    AIProcess* proc = this->currentProcess;
    void** objectSlot;  // src: GUESS (confidence: low)
    AIProcess* r8_proc;
    if (proc) {
        objectSlot = (void**)AIProcess_GetAttackData((char*)proc);
        r8_proc = this->currentProcess;
    } else {
        objectSlot = &g_Actor_pNiRefObject;
        r8_proc = nullptr;
    }

    bool r14_flag = false;
    if (*objectSlot) {
        r14_flag = ((((Struct_1406cd850_v7*)(*objectSlot))->objectFlags >> 3) & 1) != 0;
    }

    InventoryEntryData* equippedWeapon = r8_proc->GetCurrentWeapon(r14_flag);

    HitDataGuard hitData;
    HitData_InitializeHitData_efca0(hitData.raw, (char*)this, nullptr, (char**)equippedWeapon, false);

    TESObjectWEAP* weapon = (TESObjectWEAP*)hitData.weapon;
    TESObjectWEAP* rsi_weap = weapon;
    if (!weapon) {
        if ((hitData.flags & 0x4000) != 0) {
            rsi_weap = (TESObjectWEAP*)AIProcess_GetEquippedLeftHand((char*)this->currentProcess);
            if (!rsi_weap) {
                rsi_weap = (TESObjectWEAP*)AIProcess_GetEquippedRightHand((char*)this->currentProcess);
            }
            weapon = (TESObjectWEAP*)hitData.weapon;
            if (!rsi_weap) {
                rsi_weap = pUnarmed;
            }
        } else {
            rsi_weap = pUnarmed;
        }
    }

    float reach = (float)iActivatePickLength;
    if (weapon) {
        uint8_t wt = weapon->weaponData.animationType;
        if (wt == 0) {
            reach = fObjectHitH2HReach;
        } else if ((uint8_t)(wt - 5) <= 1) {
            reach = fObjectHitTwoHandReach;
        } else {
            reach = fObjectHitWeaponReach;
        }
    }

    if (bhkWorld && pickData) {
        float startPos[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        float rayDir[4] = {0.0f, 0.0f, 0.0f, 0.0f};

        ((void (*)(char*, float*, float*, unsigned long long))(*(const Actor_vtbl**)this)->GetEyeVector)((char*)this, startPos, rayDir, 0);

        uint32_t colFilter = 0;
        if (Actor_IsOnHorse(this) && ((char*)this) == (char*)TESObjectREFR_pPlayerRefr) {
            FixedStrings* strHolder = FixedStrings_GetSingleton();
            NiAVObject* rootNode = this->Get3D2();
            NiAVObject* foundNode = (NiAVObject*)BSUtilities_GetObjectByName((Obj*)rootNode, &strHolder->npcCOM, true);
            if (foundNode) {
                NiCollisionObject* co = foundNode->collisionObject;
                if (co) {
                    bhkNiCollisionObject* body = co->AsBhkNiCollisionObject();
                    if (body) {
                        Struct_1406cd850_hkpBody* hkpBody = (Struct_1406cd850_hkpBody*)*(char**)&body->body;
                        if (hkpBody) {
                            Struct_1406cd850_shape* shape = (Struct_1406cd850_shape*)hkpBody->shape;
                            Struct_1406cd850_coll* coll = (Struct_1406cd850_coll*)(shape ? (char*)&shape->collidable : nullptr);
                            if (shape && coll) {
                                colFilter = coll->collisionFilter >> 16;
                            }
                        }
                    }
                }
            }
        }
        if (!colFilter) {
            unsigned int dummyFilter;
            colFilter = ((Struct_Actor_p6_filter*)this->GetCollisionFilter(&dummyFilter))->unk02;
        }

        if (pickData->collisionGroup != colFilter) {
            sub_1403ffb10((char*)pickData, colFilter);
        }

        if (sub_1403ff900((char*)pickData, bhkWorld, startPos, rayDir, reach)) {
            NiAVObject* hitColl = (NiAVObject*)(pickData->hitResult->unk30);
            NiAVObject* avObj = (NiAVObject*)TESHavokUtilities_FindCollidableObject(hitColl);
            TESObjectREFR* hitRef = nullptr;
            if (avObj) {
                TESObjectREFR* ref = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((char*)avObj);
                if (ref) {
                    _InterlockedIncrement((volatile long*)&ref->_refCount);
                    hitRef = ref;
                }
            }

            Struct_1406cd850_hitColl2* hitColl2 = (Struct_1406cd850_hitColl2*)pickData->hitResult->unk30;
            hkpEntity* rigidBody = nullptr;
            if (hitColl2->broadPhaseType == 1) {
                rigidBody = (hkpEntity*)((char*)hitColl2 + (int8_t)hitColl2->ownerOffset);
            }

            char* actorHit = nullptr;
            if (hitRef) {
                if (hitRef->formType == 0x3E) {
                    actorHit = (char*)hitRef;
                }
                if (actorHit) {
                    ReleaseRef3FF((char*)hitRef);
                    return actorHit;
                }
            }

            float hitDamage = hitData.unk50;
            unsigned int soundFlags = Actor_CalcRestrictions((long long*)this, appTimer_2);

            if (!rigidBody) {
                ReleaseRef3FF((char*)hitRef);
                return actorHit;
            }

            Struct_1406cd850_Wrapper* Wrapper = (Struct_1406cd850_Wrapper*)rigidBody->userData;
            bool doImpact = true;
            float dirX = NiPoint3_ZERO;
            float dirY = g_HighProcessData_ctor_float;
            float dirZ = g_HighProcessData_ctor_float_2;

            if (this->Get3D1(0)) {
                AIProcess* proc2 = this->currentProcess;
                if (proc2) {
                    float* fromPos = (float*)sub_1406f66f0((char*)proc2, r14_flag);
                    float* toPos = (float*)Actor_GetWeaponPosition(this, r14_flag);
                    float dz = toPos[2] - fromPos[2];
                    float dy = toPos[1] - fromPos[1];
                    dirX = toPos[0] - fromPos[0];
                    float lenSq = (dy * dy + dirX * dirX) + dz * dz;
                    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));
                    if (len > kFloat_1em6_copy2) {
                        float invLen = kFloat_1_copy10 / len;
                        dirX *= invLen;
                        dirY = invLen * dy;
                        dirZ = invLen * dz;
                    } else {
                        dirX = 0.0f;
                        dirY = 0.0f;
                        dirZ = 0.0f;
                    }
                }
            }

            Struct_1406cd850_pickRes* pickRes = (Struct_1406cd850_pickRes*)pickData->hitResult;
            float scale = kFloat_69p99125;
            float hitPos[3];
            hitPos[0] = ((float*)pickRes)[0] * scale;
            hitPos[1] = ((clib::NiPoint3*)pickRes)->y * scale;
            hitPos[2] = ((clib::NiPoint3*)pickRes)->z * scale;

            float weapWeight = 0.0f;
            if ((char*)rsi_weap == (char*)pUnarmed) {
                doImpact = false;
            } else {
                weapWeight = TESWeightForm::GetFormWeight(rsi_weap);
                pickRes = (Struct_1406cd850_pickRes*)pickData->hitResult;
            }
            weapWeight += kFloat_3_copy2;

            uint32_t shapeKey = pickRes->shapeKey;
            uint32_t materialID = 0;

            Struct_1406cd850* hkpShape = (Struct_1406cd850*)Wrapper->hkpShape;
            Struct_1406cd850_collPtr* collPtr = (Struct_1406cd850_collPtr*)(hkpShape ? (char*)&hkpShape->unk20 : nullptr);
            uint32_t layer = 0;
            if (hkpShape && collPtr) {
                layer = collPtr->collisionFilter & 0x7F;
            }

            if (layer == 0x11) {
                materialID = g_tes->GetLandMaterialType(hitPos);
            } else if (hkpShape && (&hkpShape->unk20)) {
                Struct_1406cd850_cdShape* collShape = (Struct_1406cd850_cdShape*)hkpShape->unk20;
                if (collShape) {
                    Struct_1406cd850_s1* shapeInfo = (Struct_1406cd850_s1*)collShape->shapeInfo;
                    if (shapeInfo) {
                        materialID = shapeInfo->materialID;
                        if (shapeKey != 0xFFFFFFFF) {
                            char* shapeCollection = (char*)((bhkRigidBody*)shapeInfo)->GetRotation(collPtr);  // rdx = collidable, left live
                            if (shapeCollection) {
                                materialID = ((unsigned int (*)(char*, unsigned int))(*(const bhkShapeCollection_vtbl**)shapeCollection)->QSubMaterial)(shapeCollection, shapeKey);  // class: GUESS (confidence: medium) (read, not recorded)
                            }
                        }
                    }
                }
            }

            float clampedWeight = (fWeaponClutterKnockMaxWeaponMass < weapWeight) ? fWeaponClutterKnockMaxWeaponMass : weapWeight;
            float impBase = fWeaponClutterKnockMult;
            float impZ = (dirZ * impBase) * clampedWeight;
            float impY = (dirY * impBase) * clampedWeight;
            float impX = (dirX * impBase) * clampedWeight;

            float mass = bhkRigidBody_GetInverseMass(&rigidBody->motion);
            if (mass < fWeaponClutterKnockMinClutterMass) {
                float ratio = mass / fWeaponClutterKnockMinClutterMass;
                impY *= ratio;
                impZ *= ratio;
                impX *= ratio;
            }

            Struct_1406cd850* hkpShape2 = (Struct_1406cd850*)Wrapper->hkpShape;
            Struct_1406cd850_collPtr2* collPtr2 = (Struct_1406cd850_collPtr2*)(hkpShape2 ? (char*)&hkpShape2->unk20 : nullptr);
            uint32_t layer2 = 0;
            if (hkpShape2 && collPtr2) {
                layer2 = collPtr2->collisionFilter & 0x7F;
            }
            if (layer2 == 8 || (uint32_t)(layer2 - 0x20) <= 1) {
                float mult = fWeaponClutterKnockBipedScale;
                impY *= mult;
                impZ *= mult;
                impX = mult * impX;
            }

            float invScale = kFloat_0p0142875;
            float impulse[4];
            impulse[0] = impX * invScale;
            impulse[1] = impY * invScale;
            impulse[2] = impZ * invScale;
            impulse[3] = 0.0f;

            Struct_1406cd850_worldLock* worldLock = (Struct_1406cd850_worldLock*)((char* (*)(char*, char*))(*(const bhkWorld_vtbl**)bhkWorld)->GetWorld2)(bhkWorld, (char*)collPtr2);  // rdx = collidable, left live; class: GUESS (confidence: medium) (read, not recorded)
            if (worldLock) {
                char* lockObj = (char*)worldLock->lockObj;
                if (lockObj) bhkWorld_LockForWrite(lockObj);
            }

            Opaque_1406cd850_pickInfo* pickInfo = (Opaque_1406cd850_pickInfo*)pickData->hitResult;
            rigidBody->Activate();
            hkpMotion* bodyMotion = &rigidBody->motion;
            bodyMotion->applyPointImpulse(impulse, pickInfo);

            if (worldLock) {
                char* lockObj = (char*)worldLock->lockObj;
                if (lockObj) bhkWorld_UnlockForWrite(lockObj);
            }

            if (hitRef) {
                uint32_t weapFormID = rsi_weap ? rsi_weap->formID : 0;
                unsigned int hitHandle;
                unsigned* pH1 = hitRef->GetHandle(&hitHandle);
                char* targetPtr = nullptr;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(pH1, &targetPtr);

                unsigned int selfHandle;
                unsigned* pH2 = this->GetHandle(&selfHandle);
                Struct_1406cd850_aggrPtr* aggrPtr = nullptr;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(pH2, (char**)&aggrPtr);

                Struct_1406cd850_evtMgr* evtMgr = (Struct_1406cd850_evtMgr*)ScriptEventSourceHolder::GetSingleton();
                HitEvent evt;
                evt.target = targetPtr;
                if (targetPtr) _InterlockedIncrement((volatile long*)&((Struct_1406cd850_targetPtr*)targetPtr)->refCount[0]);
                evt.aggressor = (char*)aggrPtr;
                if (aggrPtr) _InterlockedIncrement((volatile long*)&aggrPtr->refCount);
                evt.sourceFormID = weapFormID;
                evt.projFormID = 0;
                evt.flags &= 0xF0;

                BSTEventSource_Event_SendEvent_d1330((Source*)&evtMgr->hitEventSource, &evt);

                ReleaseRef3FF(evt.aggressor);
                ReleaseRef3FF(evt.target);
                ReleaseRef3FF((char*)aggrPtr);
                ReleaseRef3FF(targetPtr);
            }

            BGSMaterialType* matType = BGSMaterialType::GetMaterialType(materialID);
            BGSImpactDataSet* impactSetHolder = nullptr;
            if ((hitData.flags & 0x4000) != 0) {
                Struct_1406cd850_d* d = (Struct_1406cd850_d*)TESForm_GetMaterialObject((char*)rsi_weap);
                if (d) {
                    impactSetHolder = (BGSImpactDataSet*)d->impactSetHolder;
                } else {
                    impactSetHolder = pUnarmed->impactDataSet;
                }
            } else if (rsi_weap->formType == 0x29) {
                impactSetHolder = rsi_weap->impactDataSet;
            }

            BGSImpactData* impactEffect = nullptr;
            BGSTextureSet* decalTexSet = nullptr;
            if (impactSetHolder) {
                impactEffect = impactSetHolder->GetImpactData(matType);
                if (impactEffect) {
                    decalTexSet = impactEffect->decalTextureSet;
                }
            }

            if (decalTexSet) {
                __m128 normVec = _mm_loadu_ps((const float*)&pickData->hitResult->unk10);
                float hitNorm[3];
                hitNorm[0] = _mm_cvtss_f32(normVec) * scale;
                hitNorm[1] = _mm_cvtss_f32(_mm_shuffle_ps(normVec, normVec, 0x55)) * scale;
                hitNorm[2] = _mm_cvtss_f32(_mm_shuffle_ps(normVec, normVec, 0xAA)) * scale;
                NiPoint3_Unitize(hitNorm);

                float savedHitPos[3] = {hitPos[0], hitPos[1], hitPos[2]};
                float decalSize = BSRandom_Float(impactEffect->dData.data.decalMinWidth, impactEffect->dData.data.decalMaxWidth);

                hkpAllCdPointCollector* sphereShape = DecalCaster_GetInstance(decalSize, 1);
                SetDecalSprayCollisionMask(sphereShape, 0);
                bhkCollisionFilter_SetLayerCollision(bhkCollisionFilter_pInstance, 0x2B, 8, 0);
                bhkCollisionFilter_SetLayerCollision(bhkCollisionFilter_pInstance, 0x2B, 0x20, 0);
                bhkCollisionFilter_SetLayerCollision(bhkCollisionFilter_pInstance, 0x2B, 0x21, 0);

                Collector collector;
                collector.data = collector.storage;
                collector.capacity = 0x80000010;
                collector.count = 0;
                collector.flag = 0;
                collector.vftable = vtbl_14191d450;

                DecalCaster_GetPenetrations((char*)sphereShape, bhkWorld, hitPos, (void**)&collector.vftable);
                int numHits = collector.count;

                // 3x3 basis from the hit normal ([rbp-0x38], 9 floats), then a random spin about its third row
                float m[9];
                BSUtilities_GetRotationZToVector(hitNorm, m);

                unsigned* rng = (unsigned*)GetSharedRandomGenerator();
                unsigned rndVal = BSRandom_UnsignedInt(rng, 0xFFFFFFFF);
                // retail +0xa2b: mov ecx,eax; cvtsi2ss xmm0,rcx  (unsigned 32 -> float)
                float angle = (float)(unsigned long long)rndVal * kFloat_1p462918em9;
                __m128 sc = sincosf_a8050(angle);
                float A = _mm_cvtss_f32(sc);
                float B = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
                float nA = _mm_cvtss_f32(_mm_xor_ps(sc, _mm_loadu_ps((const float*)&kMask_AllS_copy3)));
                {
                    // retail shuffles: new[0..3] = (m3*A + m0*B, m4*A + m1*B, m5*A + m2*B, m3*B - A*m0),
                    //                  new[4..7] = (m4*B - A*m1, m5*B - A*m2, m6, m7), m8 unchanged
                    float spinAx = m[3] * A + m[0] * B;
                    float spinAy = m[4] * A + m[1] * B;
                    float spinAz = m[5] * A + m[2] * B;
                    float spinBx = m[3] * B + nA * m[0];
                    float spinBy = m[4] * B + nA * m[1];
                    float spinBz = m[5] * B + nA * m[2];
                    m[0] = spinAx;
                    m[1] = spinAy;
                    m[2] = spinAz;
                    m[3] = spinBx;
                    m[4] = spinBy;
                    m[5] = spinBz;
                }

                float rndSub = BSRandom_Float(0.0f, kFloat_4);
                {
                    int t = rndSub;
                    if (t != (int)0x80000000 && (float)t != rndSub)
                        rndSub = t - (_mm_movemask_ps(_mm_set_ss(rndSub)) & 1);
                }
                int subIdx = rndSub;

                for (int i = 0; i < numHits; ++i) {
                    Struct_1406cd850_cdBody* cdBody = (Struct_1406cd850_cdBody*)((Struct_1406cd850_data_el*)collector.data)[(long long)i].cdBody;
                    if (!cdBody) continue;
                    uint32_t cdKey = *(uint32_t*)&((Struct_1406cd850_data_el*)collector.data)[(long long)i].shapeKey;
                    uint32_t cdMat = 0;
                    Struct_1406cd850_cdShape* cdShape = cdBody->cdShape;
                    if (!cdShape) continue;
                    Struct_1406cd850_cdInfo* cdInfo = (Struct_1406cd850_cdInfo*)cdShape->shapeInfo;
                    if (!cdInfo) continue;

                    if (cdKey == 0xFFFFFFFF) {
                        cdMat = cdInfo->cdMat;
                    } else {
                        char* container = ((char* (*)(char*))(*(const bhkShape_vtbl**)cdInfo)->FindShapeCollection)((char*)cdInfo);  // class: GUESS (confidence: medium) (read, not recorded)
                        if (container) {
                            cdMat = ((unsigned int (*)(char*, unsigned int))(*(const bhkShapeCollection_vtbl**)container)->QSubMaterial)(container, cdKey);  // class: GUESS (confidence: medium) (read, not recorded)
                        }
                    }

                    if (cdMat == materialID) {
                        uint32_t cdLayer = cdBody->collisionFilter >> 16;
                        Struct_1406cd850_targetNode* targetNode = nullptr;
                        if (cdLayer == 1) {
                            NiAVObject* land = g_tes->GetLandGeometry(hitPos);
                            targetNode = (Struct_1406cd850_targetNode*)land;
                            if (land && land->parent) {
                                targetNode = (Struct_1406cd850_targetNode*)*(char**)&land->parent;
                            }
                        } else {
                            targetNode = (Struct_1406cd850_targetNode*)bhkUtilFunctions_GetNiAVObject((char*)cdBody);
                        }

                        TESObjectREFR* nodeRef = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((char*)targetNode);
                        if (nodeRef) {
                            _InterlockedIncrement((volatile long*)&nodeRef->_refCount);
                        }

                        if (cdLayer == 1 || (nodeRef && BGSDecalManager::IsValidDecalImpact(nodeRef))) {
                            float queryPos[4] = {hitPos[0], hitPos[1], hitPos[2], 0.0f};
                            TESObjectCELL* bgCell = g_tes->GetCellForPoint(queryPos);

                            // decal request, retail [rbp+0x60 .. +0x128): written by offset (unaligned members)
                            alignas(8) char rec[0xC8];
                            ((Struct_1406cd850_rec*)rec)->targetNode = 0;
                            ((Struct_1406cd850_rec*)rec)->unk18 = NiPoint3_ZERO;
                            ((Struct_1406cd850_rec*)rec)->unk1C = g_HighProcessData_ctor_float;
                            ((Struct_1406cd850_rec*)rec)->unk20 = g_HighProcessData_ctor_float_2;
                            ((Struct_1406cd850_rec*)rec)->ownerHandle = BSUntypedPointerHandle_16_10_hNull;
                            ((Struct_1406cd850_rec*)rec)->unk30 = 0;
                            ((Struct_1406cd850_rec*)rec)->textureSet = 0;
                            ((Struct_1406cd850_rec*)rec)->secondTextureSet = 0;
                            ((Struct_1406cd850_rec*)rec)->unk48 = 0xFFFFFFFF;
                            memcpy(((Struct_1406cd850_rec*)rec)->rotation, NiMatrix3_IDENTITY, 16);
                            memcpy(((Struct_1406cd850_rec*)rec)->unk68, g_Sun_Update_float, 16);
                            ((Struct_1406cd850_rec*)rec)->unk78 = g_Sun_Update_float_2;
                            *(uint32_t*)&((Struct_1406cd850_rec*)rec)->subtexIndex = 0x10000;
                            ((Struct_1406cd850_rec*)rec)->unk80 = 0;
                            ((Struct_1406cd850_rec*)rec)->parallaxScale = 0;
                            memset(&((Struct_1406cd850_rec*)rec)->unkB9, 0, 4);
                            ((Struct_1406cd850_rec*)rec)->unk90 = 0;
                            ((Struct_1406cd850_rec*)rec)->unkB8 = 1;
                            ((Struct_1406cd850_rec*)rec)->shininess = 4.0f;
                            ((Struct_1406cd850_rec*)rec)->angleThreshold = 15.0f;
                            ((Struct_1406cd850_rec*)rec)->placementRadius = 16.0f;
                            ((Struct_1406cd850_rec*)rec)->colorRed = 1.0f;
                            ((Struct_1406cd850_rec*)rec)->colorGreen = 1.0f;
                            ((Struct_1406cd850_rec*)rec)->colorBlue = 1.0f;
                            memset(((Struct_1406cd850_rec*)rec)->unkBD, 0, 2);
                            ((Struct_1406cd850_rec*)rec)->unkB0 = 0;
                            ((Struct_1406cd850_rec*)rec)->unkBF = 0;
                            ((Struct_1406cd850_rec*)rec)->unkC0 = 0;

                            ((Struct_1406cd850_rec*)rec)->posX = savedHitPos[0];
                            ((Struct_1406cd850_rec*)rec)->posY = savedHitPos[1];
                            ((Struct_1406cd850_rec*)rec)->posZ = savedHitPos[2];
                            ((Struct_1406cd850_rec*)rec)->normalX = hitNorm[0];
                            ((Struct_1406cd850_rec*)rec)->normalY = hitNorm[1];
                            ((Struct_1406cd850_rec*)rec)->normalZ = hitNorm[2];
                            ((Struct_1406cd850_rec*)rec)->decalWidth = decalSize;
                            ((Struct_1406cd850_rec*)rec)->decalHeight = decalSize;
                            ((Struct_1406cd850_rec*)rec)->depth = *(uint32_t*)&impactEffect->dData.data.depth;

                            if (targetNode) {
                                _InterlockedIncrement((volatile long*)&targetNode->refCount);
                                ((Struct_1406cd850_rec*)rec)->targetNode = (uint64_t)targetNode;
                            }
                            ((Struct_1406cd850_rec*)rec)->textureSet = (uint64_t)decalTexSet;
                            ((Struct_1406cd850_rec*)rec)->secondTextureSet = (uint64_t)impactEffect->decalTextureSet2;
                            memcpy(((Struct_1406cd850_rec*)rec)->rotation, m, 0x24);

                            uint8_t impFlags = impactEffect->dData.data.flags;
                            ((Struct_1406cd850_rec*)rec)->subtexIndex = (impFlags & 8) ? 0xFF : (uint8_t)subIdx;
                            ((Struct_1406cd850_rec*)rec)->unkB9 = (impFlags & 2) != 0;
                            ((Struct_1406cd850_rec*)rec)->unkB8 = (impFlags & 4) != 0;
                            ((Struct_1406cd850_rec*)rec)->unkB7 = impFlags & 1;
                            ((Struct_1406cd850_rec*)rec)->parallaxScale = *(uint32_t*)&impactEffect->dData.data.parallaxScale;
                            ((Struct_1406cd850_rec*)rec)->parallaxPasses = impactEffect->dData.data.parallaxPasses;
                            *(uint32_t*)&((Struct_1406cd850_rec*)rec)->shininess = *(uint32_t*)&impactEffect->dData.data.shininess;
                            *(uint32_t*)&((Struct_1406cd850_rec*)rec)->angleThreshold = *(uint32_t*)&impactEffect->data.angleThreshold;

                            uint32_t rgb = *(uint32_t*)&impactEffect->dData.data.color.red;
                            float colScale = kFloat_0p003921569;
                            ((Struct_1406cd850_rec*)rec)->colorRed = (float)(rgb & 0xFF) * colScale;
                            ((Struct_1406cd850_rec*)rec)->colorGreen = (float)((rgb >> 8) & 0xFF) * colScale;
                            ((Struct_1406cd850_rec*)rec)->colorBlue = (float)((rgb >> 16) & 0xFF) * colScale;

                            TESObjectCELL_AddDecal(bgCell, rec, 0);

                            NiRefObject* held = (NiRefObject*)((Struct_1406cd850_rec*)rec)->targetNode;
                            if (held) {
                                if (_InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1) {
                                    held->DeleteThis();
                                }
                            }
                        }

                        ReleaseRef3FF((char*)nodeRef);
                    }
                }

                bhkFilteredCdBodyCollector_dtor((void**)&collector);
            }

            if ((soundFlags & 0xE) == 0 && doImpact) {
                bool allowVisual = true;
                if (hitRef && hitRef->formType == 0x3E) {
                    allowVisual = (bDisableAllGore_General == 0);
                }
                if (allowVisual && impactEffect) {
                    char* model = (char*)static_cast<TESModel&>(*impactEffect).GetModel();
                    if (model && *model != 0) {
                        float dot = dirY * rayDir[1] + dirX * rayDir[0] + dirZ * rayDir[2];
                        float refl[4];
                        refl[0] = dirX - rayDir[0] * dot;
                        refl[1] = dirY - rayDir[1] * dot;
                        refl[2] = dirZ - rayDir[2] * dot;
                        refl[3] = 0.0f;
                        NiPoint3_Unitize(refl);

                        float duration = impactEffect->data.effectDuration;
                        TESObjectCELL* parentCell = this->parentCell;
                        char* modelName = (char*)static_cast<TESModel&>(*impactEffect).GetModel();
                        BSTempEffectParticle_Spawn_ae870(parentCell, duration, modelName, refl, hitPos, kFloat_1_copy10, 7, nullptr);
                    }
                }
            }

            if (impactEffect && (soundFlags & 9) == 0) {
                ImpactData impSound;
                impSound.impactSet = impactEffect;
                impSound.pos = hitPos;
                impSound.unk10 = 0;
                impSound.unk18 = 0;
                impSound.unk20 = 0;
                impSound.flags28 = 0x101;
                impSound.flag2a = 0;
                impSound.unk30 = 0;
                char dummyOut[8];
                BGSImpactManager_PlayImpactDataSounds(BGSImpactManager_pInstance, (long long*)&impSound, dummyOut);
            }

            if (hitRef) {
                int motionType = rigidBody->motion.type;
                if (IsDynamicMotionType(&motionType)) {
                    Struct_140300cc0* actorCause = (Struct_140300cc0*)this->GetActorCause();
                    hitRef->SetActorCause(actorCause);
                }
                hitRef->DamageObject(hitDamage, 0);
                if (((hitRef->formFlags >> 23) & 1) != 0 && ((char*)this) == g_pPlayer) {
                    PlayerCharacter_AddPlayerAction(g_pPlayer, 9, (char*)hitRef);
                }
            }

            ReleaseRef3FF((char*)hitRef);
            result = actorHit;
        }
    }

    return result;
}

// sub_14068c110  name: Actor::IsHostileToActorWithThreshold  // src: GUESS (confidence: medium) (queries +0xb8 sub-object for a float, forwards truncated int to Actor::IsHostile; callers are hostil)
// sub_14068c110 -- query the sub-object at +0xb8 (vslot 1, arg 0) for a float and forward it,
// truncated to int, to sub_14068c170 together with the pass-through args.
unsigned char Actor::IsHostileToActorWithThreshold(Actor* target /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(14068c110);
    float threshold = static_cast<ActorValueOwner&>(*this).GetActorValue(0);  // src: COMMONLIB (ActorValueOwner::GetActorValue, slot 1)
    return this->GetShouldAttackActor(target, threshold, flag);
}
