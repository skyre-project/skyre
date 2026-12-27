// ArrowProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArrowProjectile.h
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "ref_handle.h"
#include "types/EnchantmentItem.h"
#include "types/bhkRigidBody.h"
#include "types/bhkShape.h"
#include "types/hkpWorldObject.h"
#include "types/hkpShape.h"
#include "types/TESObjectWEAP.h"
#include "types/AlchemyItem.h"
#include "types/NiObject.h"
#include "types/Projectile__ImpactData.h"
#include "types/bhkWorldObject.h"
#include "types/ArrowProjectile.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/TESObjectREFR.h"
#include "types/Projectile.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include "types/MagicItem.h"
#include "types/BGSMaterialType.h"
#include "types/_enums.h"
#include "types/bhkNiCollisionObject.h"
#include <stdint.h>
#include "types/BGSSaveLoadGame.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1407ddd60_src: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407ddd60_src {
    unsigned char _pad_0[0x80];
    void* unk80;                        // 80
    void* unk88;                        // 88
};
static_assert(sizeof(Struct_1407ddd60_src) == 0x90, "Struct_1407ddd60_src layout");
}

namespace {
// Struct_1407de750_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407de750_self_2 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
    unsigned char _pad_28[0x8];
    char* unk30;                        // 30
    char* unk38;                        // 38
};
static_assert(sizeof(Struct_1407de750_self_2) == 0x40, "Struct_1407de750_self_2 layout");
}

namespace {
// Struct_1407de340_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407de340_v19 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407de340_v19) == 0x28, "Struct_1407de340_v19 layout");
}

namespace {
// Struct_1407de340_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407de340_v23 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407de340_v23) == 0x28, "Struct_1407de340_v23 layout");
}

namespace {
// Struct_1407de340_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407de340_v26 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407de340_v26) == 0x28, "Struct_1407de340_v26 layout");
}

namespace {
// Struct_1407ddd00_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ddd00_obj {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_1407ddd00_obj) == 0x40, "Struct_1407ddd00_obj layout");
}

namespace {
// Struct_1407ddec0_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ddec0_DAT_143254a78 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_1407ddec0_DAT_143254a78) == 0x30, "Struct_1407ddec0_DAT_143254a78 layout");
}

namespace {
// Struct_1407de340_v31: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407de340_v31 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1407de340_v31) == 0x1B, "Struct_1407de340_v31 layout");
}

namespace {
// Struct_1407de270_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407de270_found {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_1407de270_found) == 0xF8, "Struct_1407de270_found layout");
}

namespace {
// Struct_1407de340_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407de340_v24 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_1407de340_v24) == 0x30, "Struct_1407de340_v24 layout");
}

namespace {
// Struct_1407de340_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407de340_v27 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_1407de340_v27) == 0x30, "Struct_1407de340_v27 layout");
}

namespace {
// Struct_1407de750_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407de750_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x18];
    char* unk20;  // 20
    unsigned char _pad_28[0x8];
    char* unk30;                        // 30
    char* unk38;                        // 38
    unsigned char _pad_40[0x1B0];
    void* unk1F0;  // 1F0
};
static_assert(sizeof(Struct_1407de750_self) == 0x1F8, "Struct_1407de750_self layout");
}

namespace {
struct Struct_1407de340_v16;
}

// Opaque_1407ddd60_shooter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407ddd60_shooter;

// Opaque_1407de190_alchemy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407de190_alchemy;

// Opaque_1407de340_targetLoc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407de340_targetLoc;

// Opaque_1407de340_v32: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407de340_v32;

namespace {
// Struct_1407de340_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407de340_v16 {
    unsigned char _pad_0[0x8];
    Struct_1407de340_v16* unk08;  // 08
};
static_assert(sizeof(Struct_1407de340_v16) == 0x10, "Struct_1407de340_v16 layout");
}

namespace {
// Struct_1407de340_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407de340_v21 {
    unsigned char _pad_0[0x20];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1407de340_v21) == 0x28, "Struct_1407de340_v21 layout");
}
extern "C" char DAT_14193c248[];
extern "C" char DAT_14193c870[];
extern "C" char DAT_14193c888[];
extern "C" char DAT_14193c8a0[];
extern "C" char vtbl_14193c248[];
extern "C" char vtbl_14193c870[];
extern "C" char vtbl_14193c888[];
extern "C" char vtbl_14193c8a0[];
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" void* DAT_14219e588;
extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
extern "C" void BGSCreatedObjectManager_IncrementRef(void*, void*);  // 14063f540
struct MissileProjectile;
extern "C" void BGSCreatedObjectManager_DecrementRef(long long param_1, long long* param_2);  // 14063f650
extern "C" void Projectile_TurnOffParticles(char* self, bool b);  // 1407fc2c0
extern "C" void Projectile_AddImpactEntry(char* impactTable /* src: GUESS (low) */, char* self);  // 1407f8670
extern "C" void CombatThreatMap_RemoveThreat(char* self, char* projectile /* src: GUESS (medium) */);  // 140864490
extern "C" char* DAT_1421a36d0;
extern "C" char* DAT_143254a78;
extern "C" float Projectile_GetGravity(TESObjectREFR*);  // 1407fc640
extern "C" const float DAT_1420a7478;
extern "C" float Projectile_GetPowerSpeedMult(void*);  // 1407fc000
extern "C" float CombatFormulas_GetArrowPowerSpeedMult(float);  // 14041fb60
extern "C" void TESObjectREFR_CullAddonNodes(BSFadeNode* self, unsigned char value);  // 1402e6480
extern "C" float DAT_1420a7490;
extern "C" void MissileProjectile_UpdateImpl(void* self, float delta);  // 1407f2310
extern "C" float DAT_1420a74a8;
extern "C" void MissileProjectile_LoadGame(char* a, BGSLoadGameBuffer*);  // 1407f4dc0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* p, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc380[];
extern "C" char DAT_1420dba38[];
struct Obj;
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void MissileProjectile_Handle3DLoaded(Obj* obj);  // 1407f5090
extern "C" void FixedStrings_ctor(void* p);  // 140224be0
extern "C" void AtExit_FixedStrings(void);  // 14173cf60
extern "C" int DAT_14219e520;
extern "C" char DAT_14219e048[];
extern "C" char DAT_14219df30[];
extern "C" unsigned int DAT_14369a278;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void BGSEntryPoint_HandleEntryPoint(int id_, Actor* perkOwner, ...);  // 14038cff0
extern "C" void MagicCaster_ProcessQuickRelease(void* caster, MagicItem* spell, TESObjectREFR* target, void* param_4, unsigned char param_5);  // 1405cab50
extern "C" void Actor_ApplySpell(Actor* self, TESForm* spell, Actor* caster, TESObjectWEAP* weapon);  // 1406d6c50
extern "C" char Projectile_ImpactData_FindClosestBone(char* a1);  // 1407f70a0
extern "C" void Projectile_SetSpell(ArrowProjectile* self, MagicItem* spell);  // 1407fe1a0
extern "C" void Projectile_CastSpell(ArrowProjectile* self, TESObjectREFR* target, const void* targetLocation, float a4, float a5);  // 1408010c0
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" float DAT_1417e2820;
extern "C" float DAT_1418d2638;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bf14;
extern "C" unsigned DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" int DAT_14323042c;
extern "C" char DAT_143337678[];
extern "C" unsigned _tls_index;
namespace {

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

enum PerkEntryPoint { kModShieldDeflectArrowChance = 0x28,
                      kApplyCombatHitSpell = 0x33 };  // src: COMMONLIB (BGSEntryPoint::ENTRY_POINT)

__forceinline float Min(float a, float b) { return a < b ? a : b; }

__forceinline Actor* AsActor(TESObjectREFR* reference) {
    return reference && reference->formType == FormType::kActorCharacter ? (Actor*)reference : nullptr;
}

__forceinline void* CasterOf(TESObjectREFR* reference, unsigned int source) {
    typedef void* (*Function)(TESObjectREFR*, unsigned int);
    return ((Function)(*(const TESObjectREFR_vtbl**)reference)->GetMagicCaster)(reference, source);
}

struct RuntimeTypeInfo {  // NiRTTI
    const char* name;
    const RuntimeTypeInfo* base;
};

// The rigid body of a node's collision object, null if it has none or another kind of body.
__forceinline bhkRigidBody* GetRigidBody(NiAVObject* node) {
    if (!node)
        return nullptr;
    const bhkNiCollisionObject* const collision = node->GetCollisionObject();
    if (!collision || !collision->body)
        return nullptr;
    for (const RuntimeTypeInfo* type = (const RuntimeTypeInfo*)collision->body->GetRTTI(); type; type = type->base) {
        if (type == (const RuntimeTypeInfo*)bhkRigidBody_ms_RTTI)
            return (bhkRigidBody*)collision->body;
    }
    return nullptr;
}

__forceinline unsigned int GetCollisionFilter(const bhkRigidBody* body) {
    const hkpWorldObject* const object = (const hkpWorldObject*)body->referencedObject;
    return object ? object->collidable.broadPhaseHandle.collisionFilterInfo : 0;
}

__forceinline BGSMaterialType* GetMaterial(const bhkRigidBody* body) {
    const hkpWorldObject* const object = (const hkpWorldObject*)body->referencedObject;
    if (!object || !object->collidable.shape)
        return nullptr;
    const bhkShape* const shape = (const bhkShape*)object->collidable.shape->userData;
    return shape ? BGSMaterialType::GetMaterialType(shape->materialID) : nullptr;
}

// A random number from 0 to 100, from the generator that the whole game shares (made at its first use).
__forceinline float RandomPercent() {
    const ModuleTlsBlock* const tls = ((ModuleTlsBlock**)__readgsqword(0x58))[_tls_index];
    if (ImageSpaceEffectTemporalAA_Render_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor((char*)g_MersenneTwister);
            crt_atexit(AtExit_SharedRandomGenerator);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    return (float)BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFF) * (100.0f / 4294967296.0f);
}

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float sub_14041fba0(float x);

// sub_1407ddd00  name: ArrowProjectile::ArrowProjectile  // src: LE_MAP (??0ArrowProjectile@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407ddd00: ArrowProjectile ctor (calls base ctor sub_1407f1fc0, sets vtables, zeroes +0x1E8/+0x1F0, returns this)
void* ArrowProjectile::Construct_1407ddd00() {
    SKD_FN(1407ddd00);
    ArrowProjectile* obj = this;  // src: GUESS (high) (same pointer as self, byte-offset view) [retyped obj -> MissileProjectile: GUESS (confidence: medium), read off the code]
    obj->Construct_1407f1fc0();  // base ctor MissileProjectile::MissileProjectile (known name from call list)
    this->formType = 0x40;
    *(void**)obj = ArrowProjectile_vftable;
    ((Struct_1407ddd00_obj*)obj)->unk20 = ArrowProjectile_vftable_BSHandleRefObject;
    ((Struct_1407ddd00_obj*)obj)->unk30 = ArrowProjectile_vftable_BSTEventSink;
    ((Struct_1407ddd00_obj*)obj)->unk38 = ArrowProjectile_vftable_IAnimationGraphManagerHolder;
    this->enchantItem = nullptr;
    this->poison = nullptr;
    return obj;  // src: GUESS (low)
}

// sub_1407ddd60  name: ArrowProjectile::ArrowProjectile  // src: LE_MAP (??0ArrowProjectile@@QAE@ABVLaunchData@Projectile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407ddd60 -- ArrowProjectile ctor from its create-info `src`: base ctor sub_1407f2020, install the four vtables
// (+0, +0x20, +0x30, +0x38), form type byte 0x40, copy the launch data (src+0x80 -> +0x1e8, src+0x88 -> +0x1f0) and, if
// the shooter handle is valid and the game is not paused/in the frozen mode, register it (sub_14063f540(DAT_14219e588,
// shooter)).
ArrowProjectile* ArrowProjectile::Construct_1407ddd60(char* src /* src: GUESS (medium) */) {
    SKD_FN(1407ddd60);
    ArrowProjectile* self = this;  // src: GUESS (confidence: medium) (read off the code: self -> MissileProjectile)
    GUARD(self->Construct_1407f2020((Struct_1407dfe20*)src));
    ((void**)self)[0] = vtbl_14193c248;
    self->__vftable_BSHandleRefObject_ = vtbl_14193c870;
    self->__vftable_BSTEventSink_ = vtbl_14193c888;
    self->__vftable_IAnimationGraphManagerHolder_ = vtbl_14193c8a0;
    self->formType = 0x40;
    *(void**)&self->enchantItem = ((Struct_1407ddd60_src*)src)->unk80;
    Opaque_1407ddd60_shooter* shooter = (Opaque_1407ddd60_shooter*)(((Struct_1407ddd60_src*)src)->unk88);  // src: GUESS (medium) shooter handle copied from create-info
    *(void**)&self->poison = shooter;
    if (shooter != 0) {
        if (TESForm_IsCreated((char*)shooter) != 0) {
            // skip registration while paused / in frozen mode
            if (pSaveLoadGame == 0 || !Bit_(((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags, 1)) {
                // BGSCreatedObjectManager::IncrementRef
                GUARD(BGSCreatedObjectManager_IncrementRef(BGSCreatedObjectManager_pInstance, self->poison));
            }
        }
    }
    return self;
}

// sub_1407dde20  name: ArrowProjectile::~ArrowProjectile  // src: LE_MAP (order: between 1407dd0c0 and 1407ddec0, callees or strings agree)
// sub_1407dde20: ArrowProjectile ctor-style vtable setup, conditional notify, tail-call base dtor
long long ArrowProjectile::Destruct() {
    SKD_FN(1407dde20);
    ((void**)this)[0] = ArrowProjectile_vftable;
    ((void**)this)[4] = ArrowProjectile_vftable_BSHandleRefObject;
    ((void**)this)[6] = ArrowProjectile_vftable_BSTEventSink;
    ((void**)this)[7] = ArrowProjectile_vftable_IAnimationGraphManagerHolder;
    AlchemyItem* target = (AlchemyItem*)((void**)this)[0x3E];  // src: GUESS (low) held pointer at +0xF8
    // Notify only when the held object is valid and the global flag bit allows it.
    if (target && TESForm_IsCreated((char*)target) &&
        (!pSaveLoadGame || (unsigned char)(pSaveLoadGame->globalFlags >> 1) == 0)) {
        BGSCreatedObjectManager_DecrementRef(((long long)BGSCreatedObjectManager_pInstance), (long long*)((void**)this)[0x3E]);
    }
    return this->MissileProjectile::Destruct();
}

// sub_1407ddec0  name: ArrowProjectile::ProcessImpacts  // src: COMMONLIB (vtable slot 0xac: bool ProcessImpacts() override)
// sub_1407ddec0: flag-gated init/notify sequence on this, then tail-call sub_1407f2ab0
void ArrowProjectile::ProcessImpacts_1407ddec0() {
    SKD_FN(1407ddec0);
    // Skip when flag 0x400000 is set or either pointer at +0xa8 / +0xa0 is null.
    if (!(this->flags & 0x400000) &&
        (this->impacts.next || this->impacts.item)) {
        Projectile_TurnOffParticles((char*)this, true);
        // State 4 with flag 0x2000000 clear triggers the extra impact entry.
        if ((int)this->impactResult == 4 && !(this->flags & 0x2000000))
            Projectile_AddImpactEntry(Projectile_Manager_pInstance, (char*)this);
        CombatThreatMap_RemoveThreat(((Struct_1407ddec0_DAT_143254a78*)pCombatManager)->unk28, (char*)this);
    }
    this->MissileProjectile::ProcessImpacts();
}

// sub_1407ddf40  name: ArrowProjectile::GetGravity  // src: COMMONLIB (vtable slot 0xb5: float GetGravity() override)
// computes c - (c - sub_1407fc640((TESObjectREFR*)this)) * this->field_190
float ArrowProjectile::GetGravity() {
    SKD_FN(1407ddf40);
    Projectile* self = (Projectile*)this;
    float r = Projectile_GetGravity(self);
    float c = fArrowWeakGravity;
    return c - (c - r) * self->power;
}

// sub_1407ddf80  name: ArrowProjectile::GetPowerSpeedMult  // src: COMMONLIB (vtable slot 0xaf: float GetPowerSpeedMult() const override)
// sub_1407ddf80: float thunk, returns sub_14041fb60(sub_1407fc000()) as a tail call.
float ArrowProjectile::GetPowerSpeedMult() {
    SKD_FN(1407ddf80);
    Projectile* self /* src: GUESS (high) */ = (Projectile*)this;
    return CombatFormulas_GetArrowPowerSpeedMult(Projectile_GetPowerSpeedMult(self));
}

// sub_1407de000  name: ArrowProjectile::PostLoad3D  // src: COMMONLIB (vtable slot 0xaa: void PostLoad3D(NiAVObject* a_root) override)
// sub_1407de000: call sub_1407fa510(self_); if a2, vcall a2 vtbl+0x18, notify, set flag 0x40000 on a1+0x1d4 when score >= DAT_1420a7490 and bit 22 is clear.
void ArrowProjectile::PostLoad3D(NiAVObject* ap3D /* name src: FO4_PDB */) {
    SKD_FN(1407de000);
    Projectile* self /* src: GUESS (high) */ = (Projectile*)this;
    self->Projectile::PostLoad3D(ap3D);
    if (ap3D) {
        NiNode* node = ap3D->AsNode();  // src: GUESS (medium) (root viewed as its NiNode)
        TESObjectREFR_CullAddonNodes((BSFadeNode*)node, 1);
        if (!((self->flags >> 22) & 1)) {
            float threshold = fArrowMinSpeedForTrails;  // src: GUESS (low) (global compared against the score)
            if (self->GetSpeed() >= threshold)
                self->flags |= 0x40000u;
        }
    }
}

// sub_1407de080  name: ArrowProjectile::UpdateImpl  // src: COMMONLIB (vtable slot 0xab: void UpdateImpl(float a_delta) override)
// Conditional flag-clear: if bit18 of +0x1d4 set and float at +0x1c8 >= global, run vcall chain and clear bit18.
long long ArrowProjectile::UpdateImpl_1407de080(float delta /* src: GUESS (high) */) {
    SKD_FN(1407de080);
    Projectile* self /* src: GUESS (high) */ = (Projectile*)this;
    MissileProjectile_UpdateImpl(self, delta);
    unsigned int flags = self->flags;  // src: GUESS (medium)
    long long retval = flags >> 18;  // src: GUESS (low)
    if ((unsigned char)(flags >> 18) & 1) {
        if (fArrowMinDistanceForTrails <= self->distanceMoved) {
            retval = (long long)self->Get3D2();
            if (retval) {
                BSFadeNode* subResult = (BSFadeNode*)((NiObject*)retval)->AsNode();  // src: GUESS (low)
                TESObjectREFR_CullAddonNodes(subResult, 0);
            }
            // clears bit 18 (0x40000) once the check has run
            self->flags &= 0xfffbffffu;
        }
    }
    return retval;  // src: GUESS (low)
}

// sub_1407de120  name: ArrowProjectile::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1407de120: calls sub_1407f4d70, then sub_140639b00 with a1+0x1e8, then tail-calls sub_140639b00 with a1+0x1f0 (nulled if sub_1401e6010 returns true).
void ArrowProjectile::SaveGame_1407de120(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407de120);
    this->MissileProjectile::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->WriteTag3((unsigned long long)this->enchantItem);
    AlchemyItem* pending = this->poison;  // src: GUESS (low) - pointer at +0x1f0, only shape known
    if (pending && TESForm_IsCreated((char*)pending))
        pending = 0;
    apSaveGameBuffer->WriteTag3((unsigned long long)pending);
}

// sub_1407de190  name: ArrowProjectile::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// Resolves EnchantmentItem/AlchemyItem casts of the form pointed to by a2 into a1+0x1e8 / a1+0x1f0.
void ArrowProjectile::LoadGame(BGSLoadGameBuffer* buf /* src: COMMONLIB (a_buf) */) {
    SKD_FN(1407de190);
    char* self /* src: GUESS (medium) (ArrowProjectile instance) */ = (char*)this;
    char ret;  // src: GUESS (low) (return value reused as flag)
    MissileProjectile_LoadGame(self, buf);
    ret = buf->GetVersion();
    if ((unsigned char)ret >= 1) {
        unsigned formKey = 0;  // src: GUESS (low) (key passed to form lookup)
        buf->ReadTag3((int*)&formKey);
        TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) (form looked up from buffer key)
        *(void**)&this->enchantItem = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, EnchantmentItem_TypeDescriptor, 0);
        formKey = 0;
        buf->ReadTag3((int*)&formKey);
        TESForm* form2 = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) (second form from buffer)
        Opaque_1407de190_alchemy* alchemy = (Opaque_1407de190_alchemy*)RTDynamicCast_a97da(form2, 0, TESForm_TypeDescriptor, AlchemyItem_TypeDescriptor, 0);  // src: GUESS (medium) (AlchemyItem cast result)
        *(void**)&this->poison = alchemy;
        ret = (char)(unsigned long long)alchemy;
        if (alchemy) {
            ret = TESForm_IsCreated((char*)alchemy);
            if (ret)
                this->poison = nullptr;
        }
    }
    return;  // src: GUESS (low)
}

// sub_1407de270  name: ArrowProjectile::Handle3DLoaded  // src: COMMONLIB (vtable slot 0xc0: void Handle3DLoaded() override)
// sub_1407de270: vtable-dispatched lookup with TLS-guarded one-time init; sets flag bits on result and self+0x1d4.
unsigned long long ArrowProjectile::Handle3DLoaded_1407de270() {
    SKD_FN(1407de270);
    Obj* obj /* src: GUESS (high) */ = (Obj*)this;
    ArrowProjectile* self = (ArrowProjectile*)obj;  // src: GUESS (high) [retyped self -> ArrowProjectile: GUESS (confidence: medium), read off the code]
    try {
        MissileProjectile_Handle3DLoaded(obj);  // MissileProjectile::Handle3DLoaded (base call)
        NiAVObject* loaded = this->Get3D2();  // src: GUESS (low) [retyped vcall ArrowProjectile: GUESS (confidence: medium), read off the code]
        Struct_1407de270_found* found = 0;  // src: GUESS (medium)
        if (loaded) {
            unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
            char* tlsBlock = ((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
            unsigned long tlsOffset = 0x2a08;  // src: GUESS (medium)
            int initState = *(int*)(tlsBlock + tlsOffset);  // src: GUESS (medium)
            if (StatsMenu_InitSkills_guard > initState)
                goto init;
        back:
            // lookup on the loaded node; flag 1 set on a non-null result
            found = (Struct_1407de270_found*)BSUtilities_GetObjectByName((Obj*)loaded, g_strArrowQuiver, true);  // src: GUESS (low)
            if (found)
                found->unkF4 |= 1u;
        }
        // mark self as processed by this handler
        self->flags |= 0x4000000u;
        return (unsigned long long)found;  // src: GUESS (low)
    init:
        // one-time init guarded by DAT_14219e520 (-1 means initialised)
        crt_Init_thread_header(&StatsMenu_InitSkills_guard);
        if (StatsMenu_InitSkills_guard == -1) {
            FixedStrings_ctor(g_FixedStrings);
            crt_atexit(AtExit_FixedStrings);
            crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
        }
        goto back;
    } catch (...) {
        throw;
    }
}

// sub_1407de340  name: ArrowProjectile::AddImpact  // src: COMMONLIB (vtable slot 0xbd: void AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, std::uint32_t a_arg7) override)
// What happens when an arrow hits something: a shield may deflect it, enchantment and poison take effect, and the material decides
// whether the arrow sticks, bounces off or breaks. Returns the record of the hit.
// locals: src: GUESS (confidence: high) (named from their use)
char* ArrowProjectile::AddImpact(TESObjectREFR* ref, long long targetLoc /* src: COMMONLIB (AddImpact a_targetLoc) */,
                                 long long velocity /* src: COMMONLIB (AddImpact a_velocity) */, char* collidable /* src: COMMONLIB */, int arg6, char arg7) {
    SKD_FN(1407de340);
    enum { kDestroy = 1,
           kBounce = 2,
           kStick = 4 };  // src: COMMONLIB (ImpactResult)
    enum { kOtherCasting = 2,
           kInstantCasting = 3 };  // src: COMMONLIB (MagicSystem::CastingSource)
    Projectile__ImpactData* const impact = (Projectile__ImpactData*)this->MissileProjectile::AddImpact(ref, targetLoc, velocity, collidable, arg6, arg7);
    if (!impact) return nullptr;

    Actor* const target = AsActor(ref);
    if (target) {
        Projectile_ImpactData_FindClosestBone((char*)impact);  // finds the part of the body that was hit
        if (const bhkRigidBody* const body = GetRigidBody((NiAVObject*)impact->closestBone)) {
            const unsigned int hitFilter = GetCollisionFilter(body);
            impact->materialType = GetMaterial(body);
            impact->collisionLayer = hitFilter & 0x7F;
            const unsigned int kPartMask = 0x1F00, kShield = 0x1200;  // src: GUESS (medium)
            if ((hitFilter & kPartMask) == kShield) {
                this->flags |= 0x8000000;
                float deflectChance = 0.0f;  // percent
                BGSEntryPoint_HandleEntryPoint(kModShieldDeflectArrowChance, target, &deflectChance);
                if (RandomPercent() < Min(deflectChance, 100.0f)) {
                    this->impactResult = kBounce;
                    impact->resultOverride = kBounce;
                }
            }
        }
    }

    if (this->enchantItem) {
        Projectile_SetSpell(this, this->enchantItem);
        this->castingSource = kInstantCasting;
        Projectile_CastSpell(this, ref, (const void*)targetLoc, 1.0f, -1.0f);
        Projectile_SetSpell(this, nullptr);
    }

    unsigned int shooterHandle = this->shooter;
    refhandle::ReferencePointer shooter;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, (char**)&shooter.object);
    if (shooter.object && target) {
        if (this->poison) {
            if (void* const caster = CasterOf(shooter.object, kInstantCasting)) MagicCaster_ProcessQuickRelease(caster, this->poison, ref, nullptr, 0);
        }
        Actor* const shootingActor = AsActor(shooter.object);
        if (shootingActor && this->weaponSource) {
            TESForm* hitSpell = nullptr;
            BGSEntryPoint_HandleEntryPoint(kApplyCombatHitSpell, shootingActor, this->weaponSource, target, &hitSpell);
            if (hitSpell) Actor_ApplySpell(target, hitSpell, shootingActor, this->weaponSource);
        }
    }

    if (!impact->resultOverride) {
        const BGSMaterialType* const material = (const BGSMaterialType*)impact->materialType;
        const unsigned int kArrowsStick = 2;  // src: COMMONLIB (BGSMaterialType::FLAG)
        if (!material)
            this->impactResult = kDestroy;
        else
            this->impactResult = material->flags & kArrowsStick ? kStick : kBounce;
    }
    if (!target && Main_iSceneIsComplex != 0) this->impactResult = kDestroy;
    return (char*)impact;
}

// sub_1407de750  name: ArrowProjectile::~ArrowProjectile  // src: COMMONLIB (vtable slot 0x0: ~ArrowProjectile() override)
// ArrowProjectile ctor (deleting variant when a2&1): sets vtables, releases 0x1F0 handle, optional sized delete.
void* ArrowProjectile::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(1407de750);
    ArrowProjectile* objPtr /* src: GUESS (medium) */ = this;
    ArrowProjectile* self = objPtr;  // src: GUESS (low)
    // Reset the vtable pointers to the ArrowProjectile base and its secondary interfaces.
    (*(char**)self) = ArrowProjectile_vftable;
    (((Struct_1407de750_self_2*)self)->unk20) = ArrowProjectile_vftable_BSHandleRefObject;
    (((Struct_1407de750_self_2*)self)->unk30) = ArrowProjectile_vftable_BSTEventSink;
    (((Struct_1407de750_self_2*)self)->unk38) = ArrowProjectile_vftable_IAnimationGraphManagerHolder;
    AlchemyItem* handle = self->poison;  // src: GUESS (medium)
    // Release the handle through the manager only when it is valid and the guard flag is clear.
    if (handle && TESForm_IsCreated((char*)handle) &&
        (!pSaveLoadGame || (((BGSSaveLoadGame*)(*(void**)&pSaveLoadGame))->globalFlags & 2) == 0))
        BGSCreatedObjectManager_DecrementRef((long long)BGSCreatedObjectManager_pInstance, (long long*)self->poison);
    self->MissileProjectile::Destruct();
    // Bit 0 of deleteFlag requests the sized delete of the 0x1F8-byte object.
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(self, 0x1f8);
    return objPtr;  // src: GUESS (low)
}

// sub_1407ddfa0  name: ArrowProjectile::GetWeaponSpeedMult  // src: COMMONLIB (vtable slot 0xb0: float GetWeaponSpeedMult() const override)
// sub_1407ddfa0: returns transformed float at *(this + 0x1B8) + 0x170 or 1.0f if null
float ArrowProjectile::GetWeaponSpeedMult_1407ddfa0() {
    SKD_FN(1407ddfa0);
    Projectile* self = (Projectile*)this;
    TESObjectWEAP* p = self->weaponSource;
    if (p)
        return sub_14041fba0(p->weaponData.speed);
    return 1.0f;
}

// sub_1407ddfe0  name: ArrowProjectile::ShouldBeLimited  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xb9 of Projectile; 1 of 1 other sourced functions in this slot have the name)
bool ArrowProjectile::ShouldBeLimited_1407ddfe0() {
    SKD_FN(1407ddfe0);
    Projectile* self = (Projectile*)this;
    return ((self->flags >> 22) & 1) != 0;
}
