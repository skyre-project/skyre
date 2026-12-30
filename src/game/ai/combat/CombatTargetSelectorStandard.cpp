// CombatTargetSelectorStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetSelectorStandard.h
#include "types/CombatTargetSelector.h"
#include "types/CombatTargetSelectorStandard.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
#include "types/Character.h"
#include "types/BGSEncounterZone.h"

namespace {
// Struct_140861fc0_RefGuard_refObj: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140861fc0_RefGuard_refObj {
    unsigned char _pad_0[0x20];
    void** unk20;                       // 20
    unsigned char unk28[0x8];           // 28
};
static_assert(sizeof(Struct_140861fc0_RefGuard_refObj) == 0x30, "Struct_140861fc0_RefGuard_refObj layout");
}

// Opaque_140861d50_ownedObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140861d50_ownedObj;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141955910[];
extern "C" char vtbl_141955950[];
extern "C" volatile long DAT_14331c620;
extern "C" void CombatController_AddTargetSelector(void* owner, CombatTargetSelector* self);  // 140561900
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool CombatGroup_CheckTargetValid(void* a, void* b);  // 14081cce0
extern "C" void CombatTargetSelectorStandard_FindBestTarget(char* self, unsigned* out);  // 1408622e0
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a16d8;
extern "C" float DAT_1420a16f0;
namespace {
// Releases the smart-pointer reference taken by the handle lookup when scope ends.
struct RefGuard {
    char* refObj;  // src: GUESS (medium)
    ~RefGuard() {
        if (refObj) {
            long old = _InterlockedExchangeAdd((volatile long*)((Struct_140861fc0_RefGuard_refObj*)refObj)->unk28, -1);
            if (((unsigned)(old - 1) & 0x3FFu) == 0) {
                void** vt = ((Struct_140861fc0_RefGuard_refObj*)refObj)->unk20;
                ((NiRefObject*)&((Struct_140861fc0_RefGuard_refObj*)refObj)->unk20)->DeleteThis();
            }
        }
    }
};
}
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_SaveGame();  // 140854f80
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            // Drop one reference under the guard; the last release calls the object's destructor slot.
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];
extern "C" unsigned DAT_14219e55c;
extern "C" void CombatController_RemoveTargetSelector(void*, void*) throw(...);  // 140561970
extern "C" void NiRefObject_dtor_54f30(NiRefObject*) throw(...);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char DAT_141955910[];
extern "C" unsigned char CombatUtilities_CheckEncounterZoneBoundary(void* a, long long b);  // 14086ac60
extern "C" char DAT_1420b9d80;
// Opaque_140863330_tlsBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140863330_tlsBlock;
namespace {
// Struct_140863330_threadBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140863330_threadBase {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140863330_threadBase) == 0x2A10, "Struct_140863330_threadBase layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254b8c;
extern "C" unsigned DAT_143254b88;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_140861fc0  name: CombatTargetSelectorStandard::CombatTargetSelectorStandard  // src: FO4_PDB (CombatTargetSelectorStandard::CombatTargetSelectorStandard, vtref sim 0.70)
// sub_140861fc0 -- CombatTargetSelectorStandard constructor (inlined base ctors): NiRefObject part bumps
// the global object counter; sets the selector fields, registers itself with the owner (sub_140561900),
// then installs the final vtable and clears +0x28.
CombatTargetSelectorStandard* CombatTargetSelectorStandard::Construct(void* apCombatController /* name src: FO4_PDB */, unsigned int aePriority /* name src: FO4_PDB */) {
    SKD_FN(140861fc0);
    *((void**)this) = vtbl_1417fffb8;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);  // global object counter bump (NiRefObject part)
    *((void**)this) = vtbl_141955910;
    this->combatController = apCombatController;
    this->target = 0;
    this->priority = aePriority;
    this->flags = 1;
    CombatController_AddTargetSelector(this->combatController, this);  // register with owner
    *((void**)this) = vtbl_141955950;
    *(void**)&this->updateTimer.startTime = 0;
    return this;
}

// sub_140862040  name: CombatTargetSelectorStandard::SelectTarget  // src: LE_MAP (?SelectTarget@CombatTargetSelectorStandard@@UAE?AV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@XZ, matched by vtable slot 0x6 of CombatTargetSelectorStandard)
// Resolve cached 0x18 handle value (refresh when stale), store it to *out, release ref held from lookup.
unsigned* CombatTargetSelectorStandard::GetTarget(uint32_t* out /* src: GUESS (medium) */) {
    SKD_FN(140862040);
    RefGuard refHold;  // src: GUESS (medium)
    TESObjectREFR* refObj = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->target, (char**)&refObj);
    refHold.refObj = (char*)refObj;
    if (!CombatGroup_CheckTargetValid(*(void**)this->combatController, refObj) || (AITimer_fTimer - this->updateTimer.startTime) > this->updateTimer.targetTime) {
        uint32_t newValue;  // src: GUESS (medium)
        CombatTargetSelectorStandard_FindBestTarget((char*)this, &newValue);
        float interval;  // src: GUESS (low)
        if (newValue == this->target) {
            interval = fCombatSelectTargetUpdateTime;
        } else {
            this->target = newValue;
            interval = fCombatSelectTargetSwitchUpdateTime;
        }
        float now = AITimer_fTimer;  // src: GUESS (medium)
        this->updateTimer.targetTime = interval;
        this->updateTimer.startTime = now;
    }
    *out = this->target;
    return out;
}

// sub_140862120  name: CombatTargetSelectorStandard::SaveGame  // src: LE_MAP (?SaveGame@CombatTargetSelectorStandard@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatTargetSelectorStandard)
// sub_140862120: lookup handle at this+0x18, emit to stream, release ref under guard, write two u32 fields, tail-call emitter at this+0x28.
void CombatTargetSelectorStandard::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140862120);
    uint32_t handleId;  // src: GUESS (medium)
    TESObjectREFR* smartPtr;  // src: GUESS (medium)
    CombatObject_SaveGame();
    handleId = this->target;
    smartPtr = 0;
    {
        RefRelease g;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handleId, (char**)&smartPtr);
        g.p = (char*)smartPtr;
        apSaveGameBuffer->WriteTag3((unsigned long long)g.p);
    }
    apSaveGameBuffer->SaveDataEndian(&this->priority, 4);
    apSaveGameBuffer->SaveDataEndian(&this->flags, 4);
    return AITimer_SaveGame(&this->updateTimer.startTime, apSaveGameBuffer);
}

// sub_140862200  name: CombatTargetSelectorStandard::LoadGame  // src: LE_MAP (?LoadGame@CombatTargetSelectorStandard@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatTargetSelectorStandard)
// Builds the 0x18-byte record from a stream: dynamic-casts a form to Actor (or uses a global default), reads two u32 fields and a float tail.
void CombatTargetSelectorStandard::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140862200);
    CombatObject_LoadGame();
    this->combatController = nullptr;
    unsigned formId = 0;  // src: GUESS (medium)
    apLoadGameBuffer->ReadTag3((int*)&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (low)
    Actor* ref = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    unsigned value;  // src: GUESS (medium)
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        unsigned out;  // src: GUESS (low)
        BSPointerHandleManager_GetHandle(&out, ref);
        value = out;
    } else {
        // no usable ref: fall back to the global default
        value = BSUntypedPointerHandle_16_10_hNull;
    }
    this->target = value;
    apLoadGameBuffer->LoadDataEndian(&this->priority, 4);
    apLoadGameBuffer->LoadDataEndian(&this->flags, 4);
    AITimer_LoadGame(&this->updateTimer.startTime, apLoadGameBuffer);
}

namespace {
// CombatTargetSelector's destructor: leave the controller, then the reference counted base
struct SelectorRefBase {
    void* vtbl;
    unsigned char unk08[0x8];
    ~SelectorRefBase() { NiRefObject_dtor_54f30((NiRefObject*)this); }
};
struct SelectorDtor : SelectorRefBase {
    Opaque_140861d50_ownedObj* controller;
    ~SelectorDtor() {
        vtbl = CombatTargetSelector_vftable;
        if (controller)
            CombatController_RemoveTargetSelector(controller, this);
    }
};
// the class's operator delete
inline void DeleteSelectorStandard(void* object) noexcept { operator_delete_sized(object, 0x30); }
}

// sub_140862bd0  name: CombatTargetSelectorStandard::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// CombatTargetSelector scalar deleting dtor: reset vptr, unregister, base dtor, optional sized free.
// body: MUDCRAB (skyrim/ai/combat/CombatTargetSelectorStandard_862bd0.cpp)
CombatTargetSelectorStandard* CombatTargetSelectorStandard::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) throw(...) {
    SKD_FN(140862bd0);
    ((SelectorDtor*)this)->~SelectorDtor();
    // bit 0 of flags: also free this object's memory
    if (flags & 1)
        DeleteSelectorStandard(this);
    return this;
}

// sub_1408629a0  name: CombatTargetSelectorStandard::IsValidTarget  // src: LE_MAP (?IsValidTarget@CombatTargetSelectorStandard@@IBE_NPAVActor@@0PAVBGSEncounterZone@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 5.5)
// sub_1408629a0: gated check on a3 (null test, optional sub_14086ac60 gate, bit-26 of a2+0xE8 selects vfunc +0x2f0 result inversion)
bool CombatTargetSelectorStandard::IsValidTarget(Actor* actor /* src: GUESS (medium) */, Character* obj /* src: GUESS (medium) */, BGSEncounterZone* ctx /* src: GUESS (low) */) {
    SKD_FN(1408629a0);  // src: GUESS (confidence: low) (read off the code: obj -> Character)
    if (!obj)
        return 0;
    if (bEncounterZoneTargetRestrict_Combat) {
        long long key = (long long)obj->GetLocationEncounterZone();  // src: GUESS (low)
        if (!CombatUtilities_CheckEncounterZoneBoundary(ctx, key))
            return 0;
    }
    // boolBits bit 26: vfunc +0x2F0 (slot 0x5E) result is inverted
    if ((actor->boolBits & 0x4000000) != 0)
        return obj->IsChild() == 0;
    return 1;
}

// sub_140863330  name: CombatTargetSelectorStandard::GetObjectType  // src: LE_MAP (?GetObjectType@CombatTargetSelectorStandard@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
unsigned CombatTargetSelectorStandard::GetObjectType_140863330() {
    SKD_FN(140863330);
    try {
        unsigned long tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this module
        Opaque_140863330_tlsBlock* tlsBlock = (Opaque_140863330_tlsBlock*)__readgsqword(0x58);  // src: GUESS (medium) current thread's TLS array
        Struct_140863330_threadBase* threadBase = (Struct_140863330_threadBase*)((void**)tlsBlock)[tlsIndex];  // src: GUESS (medium) per-thread data block
        // Per-thread generation check: cached value is valid while guard >= thread's stored value.
        if (CombatTargetSelectorStandard_GetObjectType_63330_guard <= threadBase->initThreadEpoch)
            return CombatTargetSelectorStandard_GetObjectType_63330_static_int;
        crt_Init_thread_header(&CombatTargetSelectorStandard_GetObjectType_63330_guard);
        if (CombatTargetSelectorStandard_GetObjectType_63330_guard != -1)
            return CombatTargetSelectorStandard_GetObjectType_63330_static_int;
        // sub_140854f50 is BSCRC32_Hash; the result is cached in DAT_143254b88.
        CombatTargetSelectorStandard_GetObjectType_63330_static_int = BSCRC32_Hash("CombatTargetSelectorStandard");
        crt_Init_thread_footer(&CombatTargetSelectorStandard_GetObjectType_63330_guard);
        return CombatTargetSelectorStandard_GetObjectType_63330_static_int;
    } catch (...) {
        throw;
    }
}
