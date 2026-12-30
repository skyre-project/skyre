// WeaponEnchantmentController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WeaponEnchantmentController.h
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include "types/TESEffectShader.h"
#include "types/BGSArtObject.h"
#include "types/InventoryEntryData.h"
#include "types/EffectSetting.h"
#include "types/TESBoundObject.h"
#include "types/MagicItem.h"
#include "types/TESForm.h"
#include "types/WeaponEnchantmentController.h"
#include <intrin.h>
#include <windows.h>
#include "types/AIProcess.h"
#include "types/ActorMagicCaster.h"
#include "types/NiAVObject.h"
#include "types/Actor.h"
#include <math.h>
#include "types/NiNode.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405dcfd0_attachNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dcfd0_attachNode {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1405dcfd0_attachNode) == 0xC, "Struct_1405dcfd0_attachNode layout");
}

namespace {
// Struct_1405dcb90_enchantVisuals: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405dcb90_enchantVisuals {
    unsigned char _pad_0[0x20];
    void* enchantEffectArt;                        // 20  src: GUESS (medium)
    void* enchantShader;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405dcb90_enchantVisuals) == 0x30, "Struct_1405dcb90_enchantVisuals layout");
}

namespace {
// Struct_1405dcfd0_weapon: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405dcfd0_weapon {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectWEAP)
    unsigned char _pad_1B[0x182];
    unsigned char weaponType;  // 19D  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405dcfd0_weapon) == 0x19E, "Struct_1405dcfd0_weapon layout");
}

namespace {
// Struct_1405dcfd0_shader: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405dcfd0_shader {
    unsigned char _pad_0[0x1B3];
    unsigned char flags;  // 1B3  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405dcfd0_shader) == 0x1B4, "Struct_1405dcfd0_shader layout");
}

namespace {
// Struct_1405dcd00_weapon: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dcd00_weapon {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
static_assert(sizeof(Struct_1405dcd00_weapon) == 0x1B, "Struct_1405dcd00_weapon layout");
}

namespace {
// Struct_1405dcfd0_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dcfd0_ret {
    char* weapon;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x110];
    Struct_1405dcfd0_ret* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_1405dcfd0_ret) == 0x128, "Struct_1405dcfd0_ret layout");
}

// Opaque_1405dcb90_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405dcb90_owner;

namespace {
// Struct_1405dcb90_magicItem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405dcb90_magicItem {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
    unsigned char _pad_A8[0x70];
    void* unk118;  // 118
    unsigned char _pad_120[0x8];
    void* unk128;  // 128
};
static_assert(sizeof(Struct_1405dcb90_magicItem) == 0x130, "Struct_1405dcb90_magicItem layout");
}
extern "C" char vtbl_1418fa9a0[];
extern "C" long long* DAT_1431df300;
extern "C" char DAT_1418fa9a0[];
extern "C" char DAT_1418289e8[];
namespace {
struct RefRelease {
    void* p;
    ~RefRelease() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" float DAT_1417ed6a8;
extern "C" void* InventoryEntryData_GetWornExtra(char* s, char flag);  // 140228e10
extern "C" NiNode* AIProcess_GetWeaponBone_21400(AIProcess* self, long long* p);  // 140721400
extern "C" unsigned long long sub_140721460(AIProcess* self, long long* p2);
extern "C" void* BSShaderUtil_FindBloodDecalGeometry(char* s);  // 1415153b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1405dcb90  name: WeaponEnchantmentController::WeaponEnchantmentController  // src: FO4_PDB (WeaponEnchantmentController::WeaponEnchantmentController, vtref sim 0.74)
// sub_1405dcb90 -- WeaponEnchantmentController constructor: stores owner/target, caches two pointers from
// the form resolved by sub_140150aa0(c) (via +0x128 sub-object or direct fields), and a flag that is
// true only when `target` is the global singleton and its vtbl+0x388 predicate holds.
WeaponEnchantmentController* WeaponEnchantmentController::Construct(Opaque_1405dcb90_owner* owner, long long* target, MagicItem* c) {
    SKD_FN(1405dcb90);
    ((void**)this)[0] = vtbl_1418fa9a0;
    ((void**)this)[1] = owner;
    ((void**)this)[2] = target;
    ((void**)this)[5] = 0;
    ((void**)this)[6] = 0;
    EffectSetting* magicItem = (EffectSetting*)c->GetAVEffect();  // src: GUESS (medium) result of MagicItem::GetAVEffect
    TESEffectShader* cachedA;  // src: GUESS (low) first cached pointer, stored in this[3]
    if (magicItem == 0)
        cachedA = 0;
    else if (magicItem->data.enchantVisuals == nullptr)
        cachedA = magicItem->data.enchantShader;
    else
        cachedA = (TESEffectShader*)((Struct_1405dcb90_enchantVisuals*)magicItem->data.enchantVisuals)->enchantShader;
    ((void**)this)[3] = cachedA;
    BGSArtObject* cachedB = 0;  // src: GUESS (low) second cached pointer, stored in this[4]
    if (magicItem != 0) {
        if (magicItem->data.enchantVisuals == nullptr)
            cachedB = magicItem->data.enchantEffectArt;
        else
            cachedB = (BGSArtObject*)((Struct_1405dcb90_enchantVisuals*)magicItem->data.enchantVisuals)->enchantEffectArt;
    }
    ((void**)this)[4] = cachedB;
    unsigned char flag;  // src: GUESS (medium) true when target is the singleton and its predicate holds
    if (target != 0 && target == TESObjectREFR_pPlayerRefr && ((char (*)(void*))(*(void***)target)[0x388 / 8])(target) != 0)
        flag = 1;
    else
        flag = 0;
    *(unsigned char*)((void**)this + 7) = flag;
    return this;
}

// sub_1405dcc60  name: WeaponEnchantmentController::~WeaponEnchantmentController  // src: GUESS (confidence: medium) (swaps vtables around a refcount release at self+0x28, the dtor body pattern)
void** WeaponEnchantmentController::Destruct() {
    SKD_FN(1405dcc60);
    // swap in the derived vtable, release the held ref, then restore the base vtable
    *((void**)this) = WeaponEnchantmentController_vftable;
    {
        RefRelease releaser = {((void**)this)[5]};  // src: GUESS (medium) (scoped guard whose dtor drops the ref)
    }
    *((void**)this) = ReferenceEffectController_vftable;
    return (void**)ReferenceEffectController_vftable;
}

// sub_1405dcd00  name: WeaponEnchantmentController::GetAttachRoot  // src: COMMONLIB (vtable slot 0xf: RE::NiAVObject* GetAttachRoot() override)
// sub_1405dcd00: conditional release of a refcounted slot at +0x28, then conditional re-init via sub_1405dcfd0.
void* WeaponEnchantmentController::GetAttachRoot() {
    SKD_FN(1405dcd00);
    ActorMagicCaster* caster = this->caster;
    int castSource = ((int (*)(void*))(*(ActorMagicCaster_vtbl**)(caster))->GetCastingSource)(caster);  // src: GUESS (low)
    Actor* targetActor = this->target;  // src: GUESS (high)
    AIProcess* aiProcess = (AIProcess*)(*(void**)&targetActor->currentProcess);  // src: GUESS (high) (passed to AIProcess::GetCurrentWeapon)
    TESBoundObject* weapon;  // src: GUESS (medium)
    InventoryEntryData* weaponSlot = 0;  // src: GUESS (low)
    if (aiProcess && (weaponSlot = aiProcess->GetCurrentWeapon(castSource == 0)) != 0)
        weapon = weaponSlot->object;
    else
        weapon = 0;
    if (!weapon || (char)weapon->formType != 0x29 || (long long)weapon != (long long)this->lastWeapon) {
        NiAVObject* staleRoot = this->attachRoot;  // src: GUESS (medium)
        if (staleRoot) {
            this->attachRoot = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)staleRoot + 2, -1) == 1)
                staleRoot->DeleteThis();
        }
    }
    NiAVObject* root = this->attachRoot;  // src: GUESS (medium)
    if (root) {
        if (!root->parent) {
            this->attachRoot = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&root->_refCount, -1) == 1)
                root->DeleteThis();
        }
    }
    Actor* targetRef = this->target;  // src: GUESS (low)
    unsigned char isFirstPerson = (((char*)targetRef) == (char*)(*(void**)&TESObjectREFR_pPlayerRefr)) && !targetRef->Is3rdPersonVisible();  // src: GUESS (medium)
    NiAVObject* currentRoot = this->attachRoot;  // src: GUESS (medium)
    if (!currentRoot || isFirstPerson != *(unsigned char*)&this->firstPerson) {
        this->SetAttachRoot();
        return (void*)(*(long long*)&this->attachRoot);
    }
    return currentRoot;
}

// sub_1405dce00  name: WeaponEnchantmentController::GetParticleAttachExtent  // src: COMMONLIB (vtable slot 0x10: float GetParticleAttachExtent() override)
float WeaponEnchantmentController::GetParticleAttachExtent() {
    SKD_FN(1405dce00);
    float big = kFloat_Max;  // src: GUESS (low) fallback float returned on failure
    int casterResult = ((int (*)(void*))(*(ActorMagicCaster_vtbl**)(this->caster))->GetCastingSource)(this->caster);  // src: GUESS (low)
    Actor* target = this->target;
    AIProcess* process = (AIProcess*)(*(void**)&target->currentProcess);  // src: GUESS (low)
    if (!process)
        return big;
    bool b = (casterResult == 0);  // src: GUESS (low)
    InventoryEntryData* currentWeaponRef = process->GetCurrentWeapon(b);  // src: GUESS (medium) AIProcess::GetCurrentWeapon result
    if (!currentWeaponRef)
        return big;
    TESBoundObject* weapon = currentWeaponRef->object;  // src: GUESS (medium) weapon object behind the ref
    if (!weapon)
        return big;
    if (weapon->formType != 0x29)
        return big;
    NiAVObject* node = (NiAVObject*)(this->GetAttachRoot());  // src: GUESS (medium) vtable 0x78 result
    if (!node)
        return big;
    NiAVObject* nodeFloats = node;  // src: GUESS (low) raw float view of node
    float radius = node->worldBound.radius;  // src: GUESS (medium) bound radius, falls back to slot 0x3C
    if (!(radius > 0.0f)) {
        u64 bound = 0;  // src: GUESS (low) out-param for NiAVObject::Update
        NiAVObject_Update(node, &bound);
        radius = nodeFloats->worldBound.radius;
    }
    float dx = nodeFloats->worldBound.center.z - nodeFloats->world.translate.z;  // src: GUESS (high) axis delta
    float dy = nodeFloats->worldBound.center.y - nodeFloats->world.translate.y;  // src: GUESS (high) axis delta
    float dz = nodeFloats->worldBound.center.x - nodeFloats->world.translate.x;  // src: GUESS (high) axis delta
    float distSq = dy * dy + dz * dz + dx * dx;  // src: GUESS (high) squared length
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))) + radius;
}

// sub_1405dcf90  name: WeaponEnchantmentController::IsReadyForAttach  // src: COMMONLIB (vtable slot 0x1d: bool IsReadyForAttach() override)
// sub_1405dcf90: returns true if this->+0x28 object's slot-3 virtual result has a nonzero word at +0x124.
bool WeaponEnchantmentController::IsReadyForAttach() {
    SKD_FN(1405dcf90);
    NiAVObject* attachRoot = this->attachRoot;
    if (attachRoot) {
        NiNode* attachNode = attachRoot->AsNode();  // src: GUESS (medium)
        if (attachNode) {
            // +0x124 is past the NiNode members in the header, so it stays a raw read.
            if (attachNode->children.size)
                return true;
        }
    }
    return false;
}

// sub_1405dcfd0  name: WeaponEnchantmentController::SetAttachRoot  // src: COMMONLIB (CommonLibSSE-po3)
long long WeaponEnchantmentController::SetAttachRoot() {
    SKD_FN(1405dcfd0);
    ActorMagicCaster* obj = this->caster;
    int castingSource = ((int (*)(void*))(*(const ActorMagicCaster_vtbl**)(obj))->GetCastingSource)(obj);  // src: GUESS (medium)
    Actor* targetActor = this->target;  // src: GUESS (medium)
    Struct_1405dcfd0_weapon* weapon = 0;  // src: GUESS (low)
    InventoryEntryData* weaponRef;  // src: GUESS (low)
    Struct_1405dcfd0_ret* ret = (Struct_1405dcfd0_ret*)(unsigned int)castingSource;  // src: GUESS (low)
    AIProcess* process = (AIProcess*)(*(char**)&targetActor->currentProcess);  // src: GUESS (medium)
    if (process) {
        char flag = (castingSource == 0);  // src: GUESS (medium)
        ret = (Struct_1405dcfd0_ret*)process->GetCurrentWeapon(flag);
        weaponRef = (InventoryEntryData*)ret;
        if (ret)
            weapon = (Struct_1405dcfd0_weapon*)ret->weapon;
    } else {
        weaponRef = 0;
    }
    if (weapon && weapon->formType == 0x29) {
        Actor* actor = this->target;  // src: GUESS (medium)
        AIProcess* targetProcess = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
        bool isFirstPerson = (((char*)actor) == ((char*)TESObjectREFR_pPlayerRefr)) && !actor->Is3rdPersonVisible();  // src: GUESS (medium)
        *(unsigned char*)&this->firstPerson = isFirstPerson;
        if (weapon->weaponType == 7 || InventoryEntryData_GetWornExtra((char*)weaponRef, 1)) {
            Actor* targetPtr = this->target;  // src: GUESS (low)
            long long nodeSrc = ((long long (*)(void*, unsigned int))(*(const Actor_vtbl**)targetPtr)->GetBiped1)(targetPtr, *(unsigned char*)&this->firstPerson);  // src: GUESS (low)
            ret = (Struct_1405dcfd0_ret*)sub_140721460(targetProcess, (long long*)nodeSrc);
        } else {
            Actor* targetPtr = this->target;  // src: GUESS (low)
            long long nodeSrc = ((long long (*)(void*, unsigned int))(*(const Actor_vtbl**)targetPtr)->GetBiped1)(targetPtr, *(unsigned char*)&this->firstPerson);  // src: GUESS (low)
            ret = (Struct_1405dcfd0_ret*)AIProcess_GetWeaponBone_21400(targetProcess, (long long*)nodeSrc);
        }
        Struct_1405dcfd0_attachNode* attachNode = (Struct_1405dcfd0_attachNode*)ret;  // src: GUESS (medium)
        if (ret) {
            ret = (Struct_1405dcfd0_ret*)((NiObject*)attachNode)->AsNode();
            if (ret) {
                if (ret->childCount) {
                    if ((((Struct_1405dcfd0_shader*)this->shader)->flags & 1) != 0) {
                        ret = (Struct_1405dcfd0_ret*)BSShaderUtil_FindBloodDecalGeometry((char*)attachNode);
                        if (ret)
                            attachNode = (Struct_1405dcfd0_attachNode*)ret;
                    } else {
                        ret = ret->children;
                        attachNode = (Struct_1405dcfd0_attachNode*)ret->weapon;
                    }
                    NiAVObject* oldAttachRoot = this->attachRoot;  // src: GUESS (medium)
                    if (((char*)oldAttachRoot) != (char*)attachNode) {
                        if (attachNode)
                            _InterlockedIncrement((volatile long*)&attachNode->_refCount);
                        *(char**)&this->attachRoot = (char*)attachNode;
                        if (oldAttachRoot) {
                            ret = (Struct_1405dcfd0_ret*)(unsigned int)_InterlockedExchangeAdd((volatile long*)&oldAttachRoot->_refCount, -1);
                            if ((int)(unsigned long long)ret == 1)
                                ret = (Struct_1405dcfd0_ret*)((unsigned long long (*)(void*))(*(const NiAVObject_vtbl**)(oldAttachRoot))->DeleteThis)(oldAttachRoot);
                        }
                    }
                    *(char**)&this->lastWeapon = (char*)weapon;
                }
            }
        }
    }
    return (long long)ret;
}

// sub_1405dd250  name: WeaponEnchantmentController::~WeaponEnchantmentController  // src: COMMONLIB (vtable slot 0x0: virtual ~WeaponEnchantmentController() = default)
WeaponEnchantmentController* WeaponEnchantmentController::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1405dd250);
    try {
        *((void**)this) = WeaponEnchantmentController_vftable;
        NiAVObject* sharedRef = this->attachRoot;  // src: GUESS (medium) attachRoot (NiPointer) at +0x28
        if (sharedRef && _InterlockedExchangeAdd((volatile long*)sharedRef + 2, -1) == 1)
            sharedRef->DeleteThis();
        *((void**)this) = ReferenceEffectController_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x40);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1405dccc0  name: WeaponEnchantmentController::GetTargetReference  // src: COMMONLIB (vtable slot 0xb)
Actor* WeaponEnchantmentController::GetTargetReference_1405dccc0() {
    SKD_FN(1405dccc0);
    return this->target;
}

// sub_1405dccd0  name: WeaponEnchantmentController::GetHitEffectArt  // src: COMMONLIB (vtable slot 0xc)
BGSArtObject* WeaponEnchantmentController::GetHitEffectArt() {
    SKD_FN(1405dccd0);
    return this->art;
}

// sub_1405dcce0  name: WeaponEnchantmentController::GetHitEffectShader  // src: COMMONLIB (vtable slot 0xd)
TESEffectShader* WeaponEnchantmentController::GetHitEffectShader() {
    SKD_FN(1405dcce0);
    return this->shader;
}
