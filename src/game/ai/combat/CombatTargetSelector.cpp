// CombatTargetSelector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetSelector.h
#include <float.h>
#include "combat_fighters.h"
#include "types/BGSEncounterZone.h"
#include "types/CombatController.h"
#include "types/CombatTargetSelector.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/DetectionState.h"
#include <stddef.h>
#include "types/Actor.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// Opaque_140861d50_ownedObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140861d50_ownedObj;

extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141955910[];
extern "C" volatile long DAT_14331c620;
extern "C" void CombatController_AddTargetSelector(char* self, CombatTargetSelector* val);  // 140561900
extern "C" void CombatController_RemoveTargetSelector(void* obj, void* arg) throw(...);  // 140561970
extern "C" void** NiRefObject_dtor_54f30(NiRefObject* self) throw(...);  // 140854f30
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void CombatObject_SaveGame();  // 140854f80
namespace {
struct RefRelease {
    char* p;  // src: GUESS (low)
    __forceinline ~RefRelease() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e4b0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];
extern "C" unsigned int DAT_14219e55c;
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254b84;
extern "C" unsigned DAT_143254b80;
extern "C" char DAT_141955e38[];
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" float DAT_14324430c;
extern "C" float DAT_1420b9d90, DAT_1420b9d94, DAT_1420b9d98, DAT_1420b9d9c, DAT_1420b9da0, DAT_1420b9da4,
    DAT_1420b9da8, DAT_1420b9dac, DAT_1420b9db0, DAT_1420b9db4, DAT_1420b9db8, DAT_1420b9dbc, DAT_1420b9dc0;
extern "C" float DAT_143254ba8;
extern "C" float DAT_1420a1f48;
extern "C" char DAT_1420b9d80;
extern "C" char vtbl_1417f8c68[];
namespace {
struct Pos {  // position + its parent cell/worldspace (+0x10)
    float v[4];
    void* space;
};
static_assert(sizeof(Pos) == 0x18, "Pos");
struct Cand {  // fallback candidate {target entry, age}
    char* entry;
    float age;
    int pad;
};
struct CandArray {  // BSTSmallArray<Cand, 1024 bytes inline>
    unsigned hdr;  // capacity | 0x80000000 while inline
    unsigned pad;
    union {
        Cand inl[64];
        Cand* heap;
    };
    unsigned size;
};
static_assert(sizeof(Cand) == 0x10 && offsetof(CandArray, size) == 0x408, "CandArray");
struct Functor {
    void* vtbl;
    void* arr;
};
__forceinline Cand* Data(CandArray& a) {
    return (int)a.hdr < 0 ? a.inl : a.heap;
}
__forceinline void ReleaseRef(char* r) {
    if (r && (_InterlockedDecrement((volatile long*)(r + 0x28)) & 0x3ff) == 0)
        ((NiRefObject*)(r + 0x20))->DeleteThis();
}
}
extern "C" unsigned* TESObjectREFR_GetWorldLocation(char* self, Pos* out);  // 1402f0b70
extern "C" void* TESObjectREFR_GetLocationEncounterZone(char* self);  // 140300b20
extern "C" unsigned char CombatUtilities_IsActorUsingMelee(char* actor);  // 140868df0
extern "C" void BSTArrayBase_ctor(unsigned* size);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, Functor* f, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" bool CombatTargetSelectorStandard_IsValidTarget(char* a1, char* self, char* target, void* group);  // 1408629a0
extern "C" float BGSWorldLocation_GetDistance(Pos* a, Pos* b);  // 1402a0f40
extern "C" bool CombatController_CheckMovement(char* controller, Pos* pos, float range);  // 140563180
extern "C" bool CombatUtilities_CanActorExistInSpace(char* actor, Pos* pos);  // 140868f80
extern "C" bool Actor_IsFleeing(char* actor);  // 140691aa0
extern "C" void QuickSortCombatTargets(CandArray* arr, void* cmp, unsigned lo, unsigned hi);  // 140863060
extern "C" bool CombatUtilities_CheckEncounterZoneBoundary(void* a, void* b);  // 14086ac60
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(CandArray* arr);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* size);  // 140ce0ca0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

// sub_140861ce0  name: CombatTargetSelector::CombatTargetSelector  // src: FO4_PDB (CombatTargetSelector::CombatTargetSelector, vtref sim 0.84)
// CombatTargetSelector ctor: sets NiRefObject/CombatTargetSelector vtables, fields, calls sub_140561900(target, this).
CombatTargetSelector* CombatTargetSelector::Construct(long long target /* src: GUESS (medium) */, int aePriority /* name src: FO4_PDB */) {
    SKD_FN(140861ce0);
    try {
        // first vtable is the base NiRefObject one, replaced below by the derived one
        *(void**)this = NiRefObject_vftable;
        this->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)this = CombatTargetSelector_vftable;
        *(long long*)&this->combatController = target;
        this->target = 0;
        this->priority = aePriority;
        this->flags = 1;
        // registers this selector with the target
        CombatController_AddTargetSelector((char*)target, this);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140861d50  name: CombatTargetSelector::~CombatTargetSelector  // src: FO4_PDB (order: between 140861ce0 and 140861db0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 49, here 59)
// Dtor thunk: sets CombatTargetSelector vtable, releases member at +0x10, tail-calls base dtor.
void** CombatTargetSelector::Destruct() {
    SKD_FN(140861d50);
    try {
        (*(void**)(this)) = CombatTargetSelector_vftable;
        Opaque_140861d50_ownedObj* ownedObj = (Opaque_140861d50_ownedObj*)this->combatController;  // src: GUESS (medium)
        if (ownedObj)
            CombatController_RemoveTargetSelector(ownedObj, this);
    } catch (...) {
        throw;
    }
    return NiRefObject_dtor_54f30(this);
}

// sub_140861db0  name: CombatTargetSelector::SaveGame  // src: LE_MAP (?SaveGame@CombatTargetSelector@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatTargetSelector +1 more)
// sub_140861db0: resolve handle a1[6] into a2 via sub_14018ff80, release old ref, copy a1[7]/a1[8] (4 bytes each).
void CombatTargetSelector::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140861db0);
    CombatObject_SaveGame();
    unsigned handle = this->target;  // src: GUESS (medium)
    unsigned long long smartRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, (char**)&smartRef);
    {
        RefRelease g;  // src: GUESS (low)
        g.p = (char*)smartRef;
        apSaveGameBuffer->WriteTag3(smartRef);
    }
    apSaveGameBuffer->SaveDataEndian(&this->priority, 4);
    apSaveGameBuffer->SaveDataEndian(&this->flags, 4);
}

// sub_140861e80  name: CombatTargetSelector::LoadGame  // src: LE_MAP (?LoadGame@CombatTargetSelector@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatTargetSelector +1 more)
// Reconstructed sub_140861e80: resolves a form id (Actor-cast check), stores it at +0x18, fills +0x1C/+0x20 via sub_140637e70.
void CombatTargetSelector::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140861e80);
    CombatObject_LoadGame();
    this->combatController = nullptr;
    unsigned int formId = 0;  // src: GUESS (medium)
    apLoadGameBuffer->ReadTag3((int*)&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    Actor* ref = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (low)
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        unsigned int resolved;  // src: GUESS (low)
        BSPointerHandleManager_GetHandle(&resolved, ref);
        value = resolved;
    } else {
        value = BSUntypedPointerHandle_16_10_hNull;
    }
    this->target = value;
    apLoadGameBuffer->LoadDataEndian(&this->priority, 4);
    apLoadGameBuffer->LoadDataEndian(&this->flags, 4);
}

// sub_140861f40  name: CombatTargetSelector::GetObjectType  // src: LE_MAP (?GetObjectType@CombatTargetSelector@@UBEIXZ, matched by vtable slot 0x2 of CombatTargetSelector)
// sub_140861f40: magic-static init of a per-TLS-slot guarded unsigned (CombatTargetSelector id)
unsigned CombatTargetSelector::GetTypeId() {
    SKD_FN(140861f40);
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) TLS slot index for this module
        // Per-thread block indexed by the slot; guard value lives at +0x2a08.
        ModuleTlsBlock* threadLocal = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlot * 8);  // src: GUESS (medium) per-thread storage block
        if (CombatTargetSelector_GetObjectType_guard <= threadLocal->initThreadEpoch)
            return CombatTargetSelector_GetObjectType_static_int;
        crt_Init_thread_header(&CombatTargetSelector_GetObjectType_guard);
        if (CombatTargetSelector_GetObjectType_guard != -1)
            return CombatTargetSelector_GetObjectType_static_int;
        CombatTargetSelector_GetObjectType_static_int = BSCRC32_Hash(str_CombatTargetSelector);
        crt_Init_thread_footer(&CombatTargetSelector_GetObjectType_guard);
        return CombatTargetSelector_GetObjectType_static_int;
    } catch (...) {
        throw;
    }
}

namespace {

using combat::Controller;

struct KnownTarget {  // CombatTarget; src: FO4_PDB
    unsigned actor;                     // 00  a handle
    int detectionLevel;                 // 04
    float stealthPoints;                // 08
    unsigned char _pad_C[0x84];
    float lastKnownTime;  // 90
    unsigned char _pad_94[0x10];
    unsigned short attackers;           // A4
    unsigned char flags;                // A6
    unsigned char _pad_A7;
};
static_assert(sizeof(KnownTarget) == 0xA8 && offsetof(KnownTarget, flags) == 0xA6, "CombatTarget layout");
enum TargetFlags : unsigned char { kUnk0 = 1 << 0,
                                   kUnk1 = 1 << 1 };

struct Group {  // CombatGroup
    unsigned char _pad_0[8];
    KnownTarget* targets;  // 08
    unsigned char _pad_10[8];
    unsigned targetCount;  // 18
};

struct Chooser {
    CombatTargetSelector* selector;
    Actor* self;
    TESObjectREFR* current;  // the target until now
    Pos location;
    float range;
    unsigned char side;  // which side of a fight; src: GUESS (low)
};

// What the actor has seen or heard of the other one, as long as it isn't too long ago.
__forceinline float ScoreOfDetection(const DetectionState* state, bool isCurrent) {
    const float now = AITimer_fTimer;
    if (!state || now - state->detectionRunTimeStamp > g_CombatTargetSelectorStandard_FindBestTarget_float) return 0.0f;
    float score = 0.0f;
    if (state->has360LOS)
        score = g_CombatTargetSelectorStandard_FindBestTarget_float_2;
    else if (isCurrent && now - state->last360LOSTimeStamp < g_CombatTargetSelectorStandard_FindBestTarget_float_8)
        score = g_CombatTargetSelectorStandard_FindBestTarget_float_3;
    return score + (state->hasLOS ? g_CombatTargetSelectorStandard_FindBestTarget_float_4 : 0.0f);
}

// How good a target somebody is: the one until now, somebody near and somebody whom nobody else attacks is better, somebody out of reach, dead or on the
// run is worse. (The weights are constants of the game, DAT_1420b9d90 and after.)
__forceinline float ScoreOf(const Chooser& chooser, TESObjectREFR* target, const KnownTarget& known) {
    const bool isCurrent = chooser.current == target;
    float score = ScoreOfDetection(chooser.self->GetDetectionState((Actor*)target), isCurrent);
    if (isCurrent) score += g_CombatTargetSelectorStandard_FindBestTarget_float_5;
    if (chooser.side == CombatUtilities_IsActorUsingMelee((char*)target)) score += g_CombatTargetSelectorStandard_FindBestTarget_float_6;

    Pos location;
    TESObjectREFR_GetWorldLocation((char*)target, &location);
    const bool isElsewhere = location.space != chooser.location.space;  // in another cell or world
    const float kFar = 2048.0f;
    const float elsewhere = isCurrent ? 0.0f : g_CombatTargetSelectorStandard_FindBestTarget_float_9;
    const float distance = isElsewhere ? elsewhere : BGSWorldLocation_GetDistance((Pos*)&chooser.location, &location);
    score += (1.0f - (distance < kFar ? distance : kFar) * (1.0f / kFar)) * g_CombatTargetSelectorStandard_FindBestTarget_float_7;

    if (known.attackers > (isCurrent ? 1u : 0u)) score += g_CombatTargetSelectorStandard_FindBestTarget_float_14;
    if (chooser.range < fCombatRangedDistance || isElsewhere) {
        if (!CombatController_CheckMovement((char*)chooser.selector->combatController, &location, chooser.range)) score -= g_CombatTargetSelectorStandard_FindBestTarget_float_10;
        if (isElsewhere && !CombatUtilities_CanActorExistInSpace((char*)chooser.self, &location)) score -= g_CombatTargetSelectorStandard_FindBestTarget_float_11;
    }
    if (target->IsDead(false)) score -= g_CombatTargetSelectorStandard_FindBestTarget_float_12;
    if (Actor_IsFleeing((char*)target)) score -= g_CombatTargetSelectorStandard_FindBestTarget_float_13;
    return score;
}

// Targets that nobody knows the place of, with how long ago it was known.
struct LostTargets : CandArray {
    __forceinline LostTargets() {
        const unsigned kIsLocal = 0x80000000;
        hdr = kIsLocal;
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~LostTargets() {
        if ((int)hdr < 0 || heap) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void Add(KnownTarget* target, float age) {
        Functor allocator = {vtbl_1417f8c68, (CandArray*)this};
        const unsigned index = BSTArrayBase_AddUninitialized(&size, &allocator, hdr & 0x7FFFFFFF, sizeof(Cand));
        if (index == 0xFFFFFFFF) return;
        Data(*this)[index].entry = (char*)target;
        Data(*this)[index].age = age;
    }
    __forceinline void Sort() {
        char unused;
        if (size > 1) QuickSortCombatTargets(this, &unused, 0, size - 1);
    }
    __forceinline unsigned HandleAt(unsigned i) { return ((const KnownTarget*)Data(*this)[i].entry)->actor; }
};

struct FoundActor : refhandle::ReferencePointer {
    __forceinline explicit FoundActor(unsigned handle) { BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&object); }
};

__forceinline bool MayFollow(Actor* self, void* zone, TESObjectREFR* target) {
    const unsigned kSparesChildren = 1 << 26;  // Actor::boolBits; src: GUESS (medium)
    if (!target) return false;
    const auto isInZone = [&] { return CombatUtilities_CheckEncounterZoneBoundary(zone, TESObjectREFR_GetLocationEncounterZone((char*)target)); };
    if (bEncounterZoneTargetRestrict_Combat && !isInZone()) return false;
    return !(self->boolBits & kSparesChildren) || !((Actor*)target)->IsChild();
}

}  // namespace

// sub_1408622e0  name: CombatTargetSelectorStandard::FindBestTarget  // src: LE_MAP (?FindBestTarget@CombatTargetSelectorStandard@@IBE?AV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 15.1)
// Whom a fighter attacks next: the best of those the fighter knows to be there. If there are none, one of the others, whose place was known last.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned* CombatTargetSelector::SelectTarget(unsigned* chosen /* src: GUESS (high) */) {
    SKD_FN(1408622e0);
    const Controller* const& controller = *(const Controller* const*)&this->combatController;
    const combat::Attacker self(controller);
    *chosen = BSUntypedPointerHandle_16_10_hNull;  // nobody
    Chooser chooser;
    chooser.selector = this;
    chooser.self = (Actor*)self.actor;
    chooser.self->GetWorldLocation(&chooser.location);
    const combat::Target current(controller);
    chooser.current = current.actor;
    const unsigned currentHandle = controller->target;
    const Group* const group = (const Group*)controller->group;
    void* const zone = chooser.self->GetLocationEncounterZone();
    chooser.range = controller->inventory->unk1B8;
    chooser.side = CombatUtilities_IsActorUsingMelee((char*)self.actor);

    LostTargets lost;
    float best = -FLT_MAX;
    const unsigned count = group->targetCount;
    for (unsigned i = 0; i < count; ++i) {
        KnownTarget& known = group->targets[i];
        const bool isDetected = known.detectionLevel > 0 && known.stealthPoints <= 0.0f && !(known.flags & kUnk1);
        if (isDetected || (known.actor == currentHandle && known.flags & kUnk0)) {
            const FoundActor target(known.actor);
            if (!CombatTargetSelectorStandard_IsValidTarget((char*)this, (char*)self.actor, (char*)target.object, zone)) continue;
            const float score = count > 1 ? ScoreOf(chooser, target.object, known) : 0.0f;
            if (score > best) {
                best = score;
                *chosen = known.actor;
            }
        } else if (!*chosen) {
            lost.Add(&known, AITimer_fTimer - known.lastKnownTime);
        }
    }
    if (*chosen) return chosen;
    lost.Sort();
    for (unsigned i = 0; i < lost.size; ++i) {
        const FoundActor target(lost.HandleAt(i));
        if (!MayFollow(chooser.self, zone, target.object)) continue;
        *chosen = lost.HandleAt(i);
        break;
    }
    return chosen;
}

namespace {
struct TargetSelectorBase_140862b70 {
    void* vtbl;
    unsigned char rest[0x8];
    __forceinline ~TargetSelectorBase_140862b70() { NiRefObject_dtor_54f30((NiRefObject*)this); }
};
struct TargetSelector_140862b70 : TargetSelectorBase_140862b70 {
    Opaque_140861d50_ownedObj* owner;  // 10
    // sub_140561970 is Actor::RemoveCombatTarget; the selector leaves its owner before the base dtor runs
    __forceinline ~TargetSelector_140862b70() {
        vtbl = CombatTargetSelector_vftable;
        if (owner)
            CombatController_RemoveTargetSelector(owner, this);
    }
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, 0x28); }
};
}

// body: MUDCRAB (skyrim/ai/combat/CombatTargetSelector_862b70.cpp)
// sub_140862b70  name: CombatTargetSelector::`scalar deleting destructor'  // src: LE_MAP (??_GCombatTargetSelector@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatTargetSelector)
// CombatTargetSelector scalar deleting destructor: set vptr, release member at +0x10, base dtor, optional free(0x28).
CombatTargetSelector* CombatTargetSelector::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140862b70);
    ((TargetSelector_140862b70*)this)->~TargetSelector_140862b70();
    if ((deleteFlags & 1) != 0)
        TargetSelector_140862b70::operator delete(this);
    return this;
}
