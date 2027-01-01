// CombatBehaviorFindWeapon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFindWeapon.h
#include "types/CombatBehaviorFindWeapon.h"
#include "types/CombatSearchLocation.h"
#include <intrin.h>
#include <float.h>
#include <stdint.h>
#include "array_functor.h"
#include "ref_handle.h"
#include "tls_block.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/CombatPath.h"
#include "types/MagicItem.h"
#include "types/CombatBlackboard.h"
#include "types/TESAmmo.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectWEAP.h"
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
using refhandle::ReferencePointer;
struct BaseExtraList;
struct IAllocatorFunctor;
namespace {

enum FormType : int { kWeapon = 0x29,
                      kAmmo = 0x2A };
enum WeaponType : int { kTwoHandAxe = 6,
                        kBow = 7,
                        kStaff = 8,
                        kCrossbow = 9 };  // TESObjectWEAP::weaponData.animationType
constexpr uint32_t kUnkReferenceFlag = 0x800000;  // TESForm::formFlags

// A position and where it is
struct Location {
    clib::NiPoint3 position;
    unsigned char world[0xC];
};

struct InventoryEntry {
    TESBoundObject* object;                          // 00
    clib::BSSimpleList<BaseExtraList*>* extraLists;  // 08
    int count;                                       // 10
};

struct FoundObject {
    unsigned handle = 0;                // 00  of its reference
    TESBoundObject* object = nullptr;   // 08
    float size = 0.0f;                  // 10

    __forceinline FoundObject& operator=(const FoundObject& other) {
        handle = other.handle;
        object = other.object;
        size = other.size;
        return *this;
    }
};

// A weapon that the fighter could take, and the arrows for it
struct Candidate {
    FoundObject weapon;                 // 00
    FoundObject ammo;                   // 18
    float score;                        // 30
};
static_assert(sizeof(Candidate) == 0x38, "candidate layout");

struct WeaponSearch {
    Candidate* data;                    // 00  BSTArray<Candidate>
    unsigned capacity;                  // 08
    unsigned _pad_0C;
    unsigned size;  // 10
    unsigned _pad_14;
    CombatPath* path;  // 18
};
static_assert(offsetof(WeaponSearch, path) == 0x18, "search layout");

// The combat behavior that runs in this thread
struct BehaviorTree {
    unsigned char unk00[0x20];
    CombatController* controller;  // 20
};
struct BehaviorThread {
    unsigned char unk00[0x158];
    BehaviorTree* tree;  // 158
};

// Where the path's object has its flags
struct PathDescription {
    unsigned char unk00[0x104];
    uint32_t flags;  // 104
};

struct PathGoal {
    unsigned reference;  // a handle
    float radius;
};

// A place that the path keeps away from
struct AvoidedPlace {
    clib::NiPoint3 position;  // 00
    uint32_t unk0C[3];
    float radius;  // 18
    float unk1C;
    int unk20;
    int unk24;
};

struct BlackboardEntry {
    const void* key;                    // 00
    unsigned offset;                    // 08  of the value
    BlackboardEntry* next;              // 10
};
static_assert(sizeof(BlackboardEntry) == 0x18, "blackboard entry layout");

}
extern "C" unsigned _tls_index;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_1420a4000;
extern "C" float DAT_1420a4018;
extern "C" float DAT_1420a4030;
extern "C" float DAT_1420a4048;
extern "C" float DAT_1420a4060;
extern "C" float DAT_1420a4078;
extern "C" float DAT_1420a40c0;
extern "C" float DAT_1420a40d8;
extern "C" float DAT_1420a4120;
extern "C" float DAT_1420a4138;
extern "C" char DAT_1420b9ff0[];
extern "C" void* DAT_1431a5730;
extern "C" TESForm* TESEnchantableForm_GetFormEnchanting(TESBoundObject* object, void* extra);  // 1401e1fd0
extern "C" void InventoryEntryData_dtor(InventoryEntry* entry);  // 140228110
extern "C" float ItemChange_GetItemCurrentCharge(InventoryEntry* entry);  // 140228860
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, TESObjectREFR** reference);  // 1402676c0
extern "C" void sub_140295fb0(void* iterator, int formType, TESObjectREFR* searcher);
extern "C" bool TESObjectREFR_FindNextInventoryEntry(void* world, void* iterator, TESObjectREFR** reference, InventoryEntry** entry, int unk);  // 1402968d0
extern "C" float BGSWorldLocation_GetDistanceSquared(const Location* a, const Location* b);  // 1402a0ef0
extern "C" float sub_1402eebc0(TESObjectREFR* reference);
extern "C" float TESObjectREFR_GetCurrentCharge(TESObjectREFR* reference);  // 1402ffa90
extern "C" float Actor_GetBoundRadius(TESObjectREFR* actor);  // 140685900
extern "C" unsigned char Actor_CanUseWeapon(TESObjectREFR* actor, TESObjectWEAP* weapon, char unk);  // 14068ac70
extern "C" float sub_140824f60(CombatInventory* inventory, int index);
extern "C" float CombatInventory_CalculateItemScore(CombatInventory* inventory, TESObjectWEAP* weapon, TESAmmo* ammo);  // 140824f90
extern "C" void sub_140825150(CombatInventory* inventory);
extern "C" float BGSWorldLocation_GetDistanceSquared_Thunk(const Location* a, const Location* b);  // 14086a7a0
extern "C" bool CombatUtilities_IsOffensiveItem(TESObjectWEAP* staff);  // 14086b1b0
extern "C" void CombatBehaviorThread_Ascend(BehaviorThread* thread);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(BehaviorThread* thread, unsigned char hasFailed);  // 1408732d0
extern "C" void QuickSortByFloatKey(WeaponSearch* search, void* compare, unsigned first, unsigned last);  // 140878640
extern "C" void CombatPath_Queue(CombatPath* path);  // 1408d8fd0
extern "C" void* CombatPath_SetSearchRadius(CombatPath* path, float radius);  // 1408d9ca0
extern "C" CombatPath* CombatPathUtilities_CreatePath_ed2d0(TESObjectREFR* actor, void* goals, void* costs, int unk);  // 1408ed2d0
extern "C" void CombatAIFormulas_CalcAcquireWeaponRadius(TESObjectREFR* actor, float* minimum, float* maximum);  // 1408f3030
extern "C" void* BSTArrayBase_ctor(unsigned* size);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(unsigned* size, BSTArrayAllocatorFunctorImage* functor, unsigned capacity, unsigned elementSize);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, BSTArrayAllocatorFunctorImage* functor, unsigned capacity, unsigned elementSize);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* size);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* array);  // 140ce11f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* hash, const void* key);  // 140ce25f0
// 140ce25f0
namespace {

constexpr unsigned kNoIndex = 0xFFFFFFFF;

// BSScrapArray
template <class T>
struct ScrapArray {
    void* block = nullptr;              // 00
    T* data = nullptr;                  // 08
    unsigned capacity = 0;              // 10
    unsigned _pad_14;
    unsigned size;  // 18

    __forceinline explicit ScrapArray(unsigned count) {
        BSTArrayBase_ctor(&size);
        BSTArrayAllocatorFunctorImage functor = {vtbl_1417efb40, this};
        BSTArrayBase_InitialReserve(&size, &functor, count, sizeof(T));
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void Add(const T& value) {
        BSTArrayAllocatorFunctorImage functor = {vtbl_1417efb40, this};
        const unsigned index = BSTArrayBase_AddUninitialized(&size, &functor, capacity, sizeof(T));
        if (index != kNoIndex)
            data[index] = value;
    }
};

// Goes through the objects of one type near an actor. An object is a reference in the world, or an entry of one's inventory.
struct Objects {
    unsigned char unk00[0x50];
    InventoryEntry own;  // 50
    unsigned char unk68[0x28];
    TESObjectREFR* reference;
    InventoryEntry* entry;

    __forceinline Objects(FormType type, TESObjectREFR* searcher) {
        sub_140295fb0(this, type, searcher);
        reference = nullptr;
        entry = nullptr;
    }
    __forceinline ~Objects() {
        own.extraLists = nullptr;  // they belong to someone else
        InventoryEntryData_dtor(&own);
    }
    __forceinline bool Next() {
        constexpr int kUnk = 3;
        return TESObjectREFR_FindNextInventoryEntry(pLoadedReferenceCollection, this, &reference, &entry, kUnk);
    }
    __forceinline TESBoundObject* Object() const { return entry ? entry->object : (TESBoundObject*)reference->data.objectReference; }
    __forceinline void* Extra() const {
        if (!entry)
            return &reference->extraList;
        return entry->extraLists ? entry->extraLists->item : nullptr;
    }
};
static_assert(offsetof(Objects, reference) == 0x90, "iterator layout");

struct Fighter {
    TESObjectREFR* actor;
    CombatController* controller;
    Location position;
    Location targetPosition;
    bool wantsRanged;
    float minDistance;
    float maxDistance;
    float ownScore;
    bool hasLookedForAmmo;
};

__forceinline BehaviorThread* CurrentThread(const ModuleTlsBlock* tls) { return (BehaviorThread*)tls->currentThread; }

__forceinline float Square(float x) { return x * x; }

// One of the two that fight: from the controller's cache, or by its handle.
__forceinline TESObjectREFR* Find(uint32_t isCached, Actor* cached, unsigned handle, ReferencePointer* pointer) {
    if (isCached)
        return cached;
    if (!handle)
        return nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &pointer->object);
    return pointer->object;
}

__forceinline float ReadBlackboard(const CombatBlackboard* blackboard, const void* key) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, key);
    const auto* entries = (const BlackboardEntry*)blackboard->mapEntries;
    if (!entries)
        return 0.0f;
    const BlackboardEntry* entry = &entries[hash & (blackboard->mapCapacity - 1)];
    if (!entry->next)
        return 0.0f;
    do {
        if (entry->key == key)
            return *(const float*)((const char*)blackboard->stackBuffer + entry->offset);
        entry = entry->next;
    } while (entry != blackboard->mapSentinel);
    return 0.0f;
}

__forceinline bool IsMelee(const TESObjectWEAP* weapon) {
    return (unsigned)((signed char)weapon->weaponData.animationType + 1) <= kTwoHandAxe + 1;
}

// Staffs must have enough charge left.
__forceinline bool IsCharged(const Objects& weapons, TESObjectWEAP* staff, TESObjectREFR* actor) {
    if (!CombatUtilities_IsOffensiveItem(staff))
        return false;
    const float charge = weapons.entry ? ItemChange_GetItemCurrentCharge(weapons.entry) : TESObjectREFR_GetCurrentCharge(weapons.reference);
    auto* enchantment = (MagicItem*)TESEnchantableForm_GetFormEnchanting(staff, weapons.Extra());
    if (!enchantment)
        return false;
    const float uses = fCombatAcquireWeaponEnchantmentChargeMult;
    return !(charge < enchantment->CalculateTotalGoldValue(actor) * uses);
}

__forceinline bool IsSuitable(const Fighter& fighter, const Objects& weapons, TESObjectWEAP* weapon) {
    if (weapons.reference->formFlags & kUnkReferenceFlag)
        return false;
    const uint8_t type = weapon->weaponData.animationType;
    if (fighter.wantsRanged && (uint8_t)(type - kBow) > kCrossbow - kBow)
        return false;
    if (type == kStaff && !IsCharged(weapons, weapon, fighter.actor))
        return false;
    return Actor_CanUseWeapon(fighter.actor, weapon, 0) != 0;
}

// Is the weapon near enough, and not too near to the enemy?
__forceinline bool IsReachable(const Fighter& fighter, const Location& place, float distanceSquared) {
    if (distanceSquared >= Square(fighter.maxDistance))
        return false;
    const float nearTarget = fCombatAcquireWeaponTargetDistanceCheck;
    if (distanceSquared > Square(nearTarget) && BGSWorldLocation_GetDistanceSquared_Thunk(&fighter.targetPosition, &place) < Square(nearTarget))
        return false;
    return fighter.controller->CheckMovement((CombatSearchLocation*)&place, 0.0f) != 0;
}

// The strongest ammunition near the weapon; of two that are as strong, the nearer one.
__forceinline bool FindAmmo(Fighter* fighter, const Location& weapon, FoundObject* best) {
    if (!fighter->hasLookedForAmmo) {
        sub_140825150(fighter->controller->inventory);
        fighter->hasLookedForAmmo = true;
    }
    float bestDamage = 0.0f;
    float bestDistance = 0.0f;
    Objects ammunition(kAmmo, fighter->actor);
    while (ammunition.Next()) {
        auto* ammo = (TESAmmo*)ammunition.Object();
        if (!(ammo->data_110.damage >= bestDamage))
            continue;
        Location place;
        ammunition.reference->GetWorldLocation(&place);
        const float distance = BGSWorldLocation_GetDistanceSquared(&weapon, &place);
        if (!(distance <= Square(fCombatAcquireWeaponFindAmmoDistance)) || !(ammo->data_110.damage != bestDamage || bestDistance >= distance))
            continue;
        if (!fighter->controller->CheckMovement((CombatSearchLocation*)&place, 0.0f))
            continue;
        best->size = sub_1402eebc0(ammunition.reference);
        unsigned handle;
        best->handle = *ammunition.reference->GetHandle(&handle);
        best->object = ammo;
        bestDistance = distance;
        bestDamage = ammo->data_110.damage;
    }
    return best->object != nullptr;
}

// The better the weapon is compared with the fighter's own, the farther the fighter goes for it.
__forceinline float DistanceWorthIt(const Fighter& fighter, float score) {
    const float maxRatio = fCombatAcquireWeaponScoreRatioMax;
    if (!(fighter.ownScore > 0.0f) || !(score / fighter.ownScore < maxRatio))
        return fighter.maxDistance;
    const float part = (score / fighter.ownScore - 1.0f) / (maxRatio - 1.0f);
    return Square((fighter.maxDistance - fighter.minDistance) * part + fighter.minDistance);  // retail squares it here and again later
}

__forceinline void AddCandidate(WeaponSearch* self, const FoundObject& weapon, const FoundObject& ammo, float score) {
    BSTArrayAllocatorFunctorImage functor = {vtbl_1417e16e8, self};
    const unsigned index = BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, sizeof(Candidate));
    if (index == kNoIndex)
        return;
    Candidate& entry = self->data[index];
    entry.weapon = weapon;
    entry.ammo = ammo;
    entry.score = score;
}

// Looks at one weapon; returns its score if it is a candidate now, else 0.
__forceinline float Judge(WeaponSearch* self, Fighter* fighter, const Objects& weapons) {
    auto* weapon = (TESObjectWEAP*)weapons.Object();
    if (!IsSuitable(*fighter, weapons, weapon))
        return 0.0f;
    Location place;
    weapons.reference->GetWorldLocation(&place);
    const float distanceSquared = BGSWorldLocation_GetDistanceSquared(&place, &fighter->position);
    if (!IsReachable(*fighter, place, distanceSquared))
        return 0.0f;
    FoundObject ammo;
    if (weapon->weaponData.animationType == kBow && !FindAmmo(fighter, place, &ammo))
        return 0.0f;
    float score = CombatInventory_CalculateItemScore(fighter->controller->inventory, weapon, (TESAmmo*)ammo.object);
    if (IsMelee(weapon))
        score *= fCombatAcquireWeaponMeleeScoreMult;
    if (!(score > fCombatAcquireWeaponMinimumScoreMult * fighter->ownScore) || !(distanceSquared < Square(DistanceWorthIt(*fighter, score))))
        return 0.0f;

    FoundObject found;
    found.size = sub_1402eebc0(weapons.reference);
    unsigned handle;
    found.handle = *weapons.reference->GetHandle(&handle);
    found.object = weapon;
    AddCandidate(self, found, ammo, score);
    return score;
}

__forceinline void SetPath(WeaponSearch* self, CombatPath* path) {
    NiRefObject* old = self->path;
    if (old == path)
        return;
    if (path)
        _InterlockedIncrement((volatile long*)&path->_refCount);
    self->path = path;
    if (old)
        refs::Release(old);
}

// A path to all candidates; a lower score costs as much as a longer way. The path keeps away from the enemy.
__forceinline void MakePath(WeaponSearch* self, const Fighter& fighter, TESObjectREFR* target, float bestScore) {
    const float actorSize = Actor_GetBoundRadius(fighter.actor);
    unsigned count = self->size;
    if (count > 1) {
        char compare;
        QuickSortByFloatKey(self, &compare, 0, count - 1);
        count = self->size;
    }
    ScrapArray<PathGoal> goals(count);
    ScrapArray<float> costs(self->size);
    float cost = 0.0f;
    float lastScore = bestScore;
    for (unsigned i = 0; i < self->size; ++i) {
        const Candidate& candidate = self->data[i];
        cost += (1.0f - candidate.score / lastScore) * fCombatAcquireWeaponScoreCostMult;
        lastScore = candidate.score;
        goals.Add({candidate.weapon.handle, candidate.weapon.size + actorSize + fCombatAcquireWeaponReachDistance});
        costs.Add(cost);
    }
    constexpr int kUnkPath = 3;
    constexpr uint32_t kUnkFlag = 0x20;
    SetPath(self, CombatPathUtilities_CreatePath_ed2d0(fighter.actor, &goals, &costs, kUnkPath));
    ((PathDescription*)self->path->GetRequest())->flags |= kUnkFlag;
    CombatPath_SetSearchRadius(self->path, fCombatAcquireWeaponSearchRadiusBuffer + fighter.maxDistance);

    const float distance = fCombatAcquireWeaponAvoidTargetRadius;
    AvoidedPlace place = {};
    place.radius = Actor_GetBoundRadius(target) + distance;
    place.position = target->data.location;
    place.unk1C = FLT_MAX;
    self->path->AddPathRecord((unsigned*)&place);
    CombatPath_Queue(self->path);
}

}
struct CombatPathT;
namespace {
// Struct_140876dd0_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140876dd0_unk6A0 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140876dd0_unk6A0) == 0x130, "Struct_140876dd0_unk6A0 layout");
}
// Opaque_140876dd0_slotA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140876dd0_slotA;
namespace {
// Struct_140876dd0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140876dd0_refObj {
    unsigned char _pad_0[0x14];
    unsigned int pathState;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140876dd0_refObj) == 0x18, "Struct_140876dd0_refObj layout");
}
namespace {
// Struct_140876dd0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140876dd0_slot {
    unsigned char _pad_0[0x6A0];
    Struct_140876dd0_unk6A0* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_140876dd0_slot) == 0x6A8, "Struct_140876dd0_slot layout");
}
namespace {
// Struct_140876dd0_dest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140876dd0_dest {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    void* ref;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140876dd0_dest) == 0x38, "Struct_140876dd0_dest layout");
}
namespace {
// Struct_140876dd0_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140876dd0_req {
    long long goals;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    Struct_140876dd0_refObj* ref;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140876dd0_req) == 0x20, "Struct_140876dd0_req layout");
}
extern "C" void CombatPath_Update(void* s);  // 1408d8da0
extern "C" int CombatPathUtilities_GetGoalIndex(CombatPathT* s);  // 1408eddc0
extern "C" unsigned int DAT_14369a278;

// sub_1408762f0  name: CombatBehaviorFindWeapon::Enter  // src: LE_MAP (?Enter@CombatBehaviorFindWeapon@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 6.6)
// A fighter looks for a better weapon that lies around: scores the weapons nearby, and for a bow the arrows near it, and makes a
// path that visits the best ones first. If there is nothing worth it, the behavior fails. The limits are the settings
// fCombatAcquireWeapon...
void CombatBehaviorFindWeapon::Enter() {
    SKD_FN(1408762f0);
    WeaponSearch* self = (WeaponSearch*)this;
    const auto* tls = (const ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    const CombatController* controller = CurrentThread(tls)->tree->controller;
    ReferencePointer actorPointer;
    ReferencePointer targetPointer;
    Fighter fighter;
    fighter.actor = Find(controller->cacheCount, controller->cachedAttacker, controller->attackerHandle, &actorPointer);
    controller = CurrentThread(tls)->tree->controller;
    TESObjectREFR* target = Find(controller->cacheCount, controller->cachedTarget, controller->targetHandle, &targetPointer);
    fighter.controller = CurrentThread(tls)->tree->controller;
    fighter.actor->GetWorldLocation(&fighter.position);
    target->GetWorldLocation(&fighter.targetPosition);
    fighter.wantsRanged = ReadBlackboard(fighter.controller->blackboard, TargetUnreachableDistanceKey) > 0.0f;
    fighter.minDistance = 0.0f;
    fighter.maxDistance = 0.0f;
    CombatAIFormulas_CalcAcquireWeaponRadius(fighter.actor, &fighter.minDistance, &fighter.maxDistance);
    fighter.ownScore = sub_140824f60(fighter.controller->inventory, 0);
    fighter.hasLookedForAmmo = false;

    Objects weapons(kWeapon, fighter.actor);
    float bestScore = 0.0f;
    while (weapons.Next()) {
        const float score = Judge(self, &fighter, weapons);
        if (bestScore <= score)
            bestScore = score;
    }
    if (self->size) {
        MakePath(self, fighter, target, bestScore);
    } else {
        BehaviorThread* thread = CurrentThread(tls);
        CombatBehaviorThread_SetStatus(thread, true);
        CombatBehaviorThread_Ascend(thread);
    }
}

// sub_140876dd0  name: CombatBehaviorFindWeapon::Update  // src: LE_MAP (?Update@CombatBehaviorFindWeapon@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 3.9)
// sub_140876dd0: TLS-slot dispatch; copies a 0x38-byte record into the thread's slot and swaps a refcounted ref
void CombatBehaviorFindWeapon::Update() {
    SKD_FN(140876dd0);
    Struct_140876dd0_req* req /* src: GUESS (medium) */ = (Struct_140876dd0_req*)this;
    CombatPath_Update(req->ref);  // CombatBehaviorTreeNodeObjectBase::Update
    Struct_140876dd0_refObj* refObj = req->ref;  // src: GUESS (medium)
    unsigned int kind = refObj->pathState;  // src: GUESS (medium)
    unsigned int kindIdx = kind - 4;  // src: GUESS (low)
    if (kindIdx <= 1) {
        ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        if (kind == 5) {
            Opaque_140876dd0_slotA* slotA = (Opaque_140876dd0_slotA*)*(char**)&tlsBlock[g_tls_index]->currentThread;  // src: GUESS (low)
            ((void (*)(void* a, void* b))CombatBehaviorThread_SetStatus)(slotA, (char*)1);
            ((void (*)(void* a))CombatBehaviorThread_Ascend)(slotA);  // CombatBehaviorThread::Ascend
            return;
        } else {
            Struct_140876dd0_slot* slot = (Struct_140876dd0_slot*)tlsBlock[g_tls_index];  // src: GUESS (low)
            __m128i slotPair = _mm_loadu_si128((__m128i*)(slot->currentThread)->unk128);  // src: GUESS (low)
            Struct_140876dd0_dest* dest;  // src: GUESS (low)
            if (_mm_cvtsi128_si64(slotPair))
                dest = (Struct_140876dd0_dest*)(*(unsigned long long*)_mm_cvtsi128_si64(slotPair) +
                                                (unsigned long long)*((unsigned int*)&slotPair + 2));
            else
                dest = 0;
            unsigned int index = CombatPathUtilities_GetGoalIndex((CombatPathT*)req->ref);  // CombatController::GetMultiGoalPathingRequest
            unsigned long long recOffset = 0x38ULL * index;  // src: GUESS (medium)
            // copy the 0x38-byte record into the slot
            dest->unk00 = *(unsigned int*)(recOffset + req->goals);
            dest->unk08 = *(unsigned long long*)(recOffset + req->goals + 8);
            dest->unk10 = *(unsigned int*)(recOffset + req->goals + 0x10);
            dest->unk18 = *(unsigned int*)(recOffset + req->goals + 0x18);
            dest->unk20 = *(unsigned long long*)(recOffset + req->goals + 0x20);
            dest->unk28 = *(unsigned int*)(recOffset + req->goals + 0x28);
            // swap the refcounted ref held at +0x30
            NiRefObject* oldRef = (NiRefObject*)dest->ref;  // src: GUESS (medium)
            volatile long* newRef = (volatile long*)req->ref;  // src: GUESS (medium)
            if ((volatile long*)oldRef != newRef) {
                if (newRef)
                    _InterlockedIncrement(newRef + 2);
                *(volatile long**)&dest->ref = newRef;
                if (oldRef) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                        oldRef->DeleteThis();
                }
            }
            ((void (*)(void* a))CombatBehaviorThread_Ascend)(slot->currentThread);  // CombatBehaviorThread::Ascend
            return;
        }
    }
}
