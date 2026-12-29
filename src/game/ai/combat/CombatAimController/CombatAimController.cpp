// CombatAimController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatAimController.h
#include "types/CombatProjectileAimController.h"
#include "types/CombatController.h"
#include "types/MemoryManager.h"
#include "types/CombatAimController.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiRefObject.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

// Opaque_140809f80_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140809f80_owner;

namespace {
// Struct_14080d1d0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14080d1d0_target {
    unsigned char _pad_0[0xA0];
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_14080d1d0_target) == 0xB0, "Struct_14080d1d0_target layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141943e28[];
extern "C" long DAT_14331c620;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_14324430c;
extern "C" char DAT_141944600[];
extern "C" __int64 NiRefObject_dtor_54f30(NiRefObject*) throw(...);  // 140854f30
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float Actor_GetAimHeading(char* self);  // 1406add10
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(float* p);  // 140edbe70
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_14181dfe0;
extern "C" float DAT_141b5be64;
namespace {
struct RefGuard {
    char* p;
    char* copy;
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned handle;
    unsigned pad;
    char* ptr;
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_SaveGame();  // 140854f80
namespace {
struct RefRel {
    char* obj;  // src: GUESS (medium)
    ~RefRel() {
        if (obj && ((_InterlockedExchangeAdd((volatile long*)(obj + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(obj + 0x20))->DeleteThis();
    }
};
}
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e4b0
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];
extern "C" unsigned DAT_14219e55c;
extern "C" float Actor_GetAimLooking(char* self);  // 1406add70
extern "C" float Actor_GetCachedScaledBoundExtent(char* self);  // 1406859f0
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float DAT_141b5be30;

extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
namespace {
struct Vec3 {
    uint32_t x;
    uint32_t y;
    uint32_t z;
};
}
extern "C" int DAT_1432542b0;
extern "C" unsigned DAT_1432542ac;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141944628[];
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_140809ee0  name: CombatAimController::CombatAimController  // src: FO4_PDB (CombatAimController::CombatAimController, grow rv6 G1)
CombatAimController* CombatAimController::Construct_140809ee0(CombatController* owner /* src: GUESS (low) */, int initValue /* src: GUESS (low) */) {
    SKD_FN(140809ee0);
    try {
        *(void**)this = NiRefObject_vftable;
        this->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)this = CombatAimController_vftable;
        this->unk10 = nullptr;
        this->targetLocation.x = NiPoint3_ZERO;
        this->targetLocation.y = g_HighProcessData_ctor_float;
        this->targetLocation.z = g_HighProcessData_ctor_float_2;
        this->combatController = owner;
        this->targetHandle = 0;
        this->priority = initValue;
        this->currentPriority = initValue;
        *(unsigned long long*)&this->ownerID = 0;
        *(unsigned int*)&this->updateTimer.targetTime = 0;
        CombatController* member28 = this->combatController;  // src: GUESS (medium) field just stored above
        if (member28)
            member28->AddAimController(this);
    } catch (...) { throw; }
    return this;
}

// sub_140809f80  name: CombatAimController::CombatAimController  // src: FO4_PDB (CombatAimController::CombatAimController, grow rv6 G3)
// CombatAimController ctor (NiRefObject base): init fields, optional sub_140562800 link, copy a4[0..2], return this.
void* CombatAimController::Construct_140809f80(Opaque_140809f80_owner* owner /* src: GUESS (medium) */, int initValue /* src: GUESS (low) */, unsigned int* initVec /* src: GUESS (medium) */) {
    SKD_FN(140809f80);
    CombatAimController* thisObj /* src: GUESS (high) */ = this;
    CombatAimController* self = thisObj;  // src: GUESS (low)
    try {
        // first vtable write: base class vtable, then overwritten by the derived one
        *(void**)self = NiRefObject_vftable;
        self->_refCount = 0;
        // NiRefObject-style refcount increment
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)self = CombatAimController_vftable;
        self->unk10 = 0;
        self->targetLocation.x = NiPoint3_ZERO;
        self->targetLocation.y = g_HighProcessData_ctor_float;
        self->targetLocation.z = g_HighProcessData_ctor_float_2;
        *(void**)&self->combatController = owner;
        self->targetHandle = 0;
        self->priority = initValue;
        self->currentPriority = initValue;
        *(unsigned long long*)&self->ownerID = 0;
        *(unsigned int*)&self->updateTimer.targetTime = 0;
        CombatController* parent = self->combatController;  // src: GUESS (low)
        if (parent)
            parent->AddAimController(self);  // src: GUESS (low) // Actor::RegisterAimController link
        // copy the three initial vector components (raw bits) from initVec
        *(unsigned int*)&self->targetLocation.x = initVec[0];
        *(unsigned int*)&self->targetLocation.y = initVec[1];
        *(unsigned int*)&self->targetLocation.z = initVec[2];
        self->updateTimer.startTime = AITimer_fTimer;
        *(unsigned int*)&self->updateTimer.targetTime = 0;
        *(unsigned int*)&self->ownerID |= 1u;
        return thisObj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14080a060  name: CombatAimController::~CombatAimController  // src: EXE (RTTI CombatAimController; destructor stores vtbl_141943e28)
// CombatAimController::~CombatAimController (sub_14080a060)
__int64 CombatAimController::Destruct() {
    SKD_FN(14080a060);
    // reset the vtable to the base class before tearing down members
    *(void**)this = CombatAimController_vftable;
    CombatController* subObj = this->combatController;  // src: GUESS (low)
    if (subObj)
        subObj->RemoveAimController(this);
    // final vtable for this class
    *(void**)this = CombatAimControllerBase_vftable;
    return NiRefObject_dtor_54f30(this);
}

// sub_14080a0b0  name: CombatAimController::CheckAim  // src: LE_MAP (?CheckAim@CombatAimController@@UAE_NM@Z, matched by vtable slot 0x7 of CombatAimController +3 more)
// sub_14080a0b0: check if heading angle to target is within threshold
unsigned int CombatAimController::CheckAim(float threshold /* src: GUESS (medium) */) {
    SKD_FN(14080a0b0);
    if (this->updateTimer.startTime < AITimer_fTimer) {
        this->Update();
    }

    CombatController* targetData = this->combatController;  // src: GUESS (low)
    char* guardRef = nullptr;  // src: GUESS (low)
    Actor* target;  // src: GUESS (low)
    unsigned handleBits;  // src: GUESS (low)
    if (targetData) {
        if (targetData->cacheCount != 0) {
            target = targetData->cachedAttacker;
            handleBits = 0;
        } else {
            handleBits = targetData->attackerHandle;
            target = nullptr;
        }
    } else {
        target = nullptr;
        handleBits = 0;
    }

    HandlePair hp;  // src: GUESS (low)
    hp.handle = handleBits;
    hp.ptr = (char*)target;

    RefGuard guard;  // src: GUESS (low)
    guard.p = nullptr;
    if (handleBits) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &guard.p);
        guardRef = guard.p;
        target = (Actor*)guardRef;
        guard.copy = guardRef;
    } else {
        guard.copy = (char*)target;
    }

    float angle1 = Actor_GetAimHeading((char*)target);  // src: GUESS (low)
    float dz = this->targetLocation.z - target->data.location.z;  // src: GUESS (low)
    float dy = this->targetLocation.y - target->data.location.y;  // src: GUESS (low)
    float dx = this->targetLocation.x - target->data.location.x;  // src: GUESS (low)
    float diffVec[4];  // src: GUESS (low)
    diffVec[0] = dx;
    diffVec[1] = dy;
    diffVec[2] = dz;

    float angle2 = NiPoint3_GetUnclampedZAngleFromVector(diffVec);  // src: GUESS (low)
    float delta = angle1 - angle2;  // src: GUESS (low)
    if (delta != 0.0f) {
        if (delta < 0.0f) {
            if (delta <= kFloat_Neg3p141593)
                delta = delta + kFloat_6p283185;
        } else {
            if (delta > kFloat_3p141593)
                delta = kFloat_6p283185 - delta;
        }
    }

    float absDelta = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(delta), kMask_AllA));  // src: GUESS (low)
    bool res = (threshold * kFloat_0p008726646) > absDelta;  // src: GUESS (low)
    return (unsigned int)(bool)(res);
}

// sub_14080a890  name: CombatAimController::Clone  // src: LE_MAP (?Clone@CombatAimController@@UBEPAV1@XZ, matched by vtable slot 0x9 of CombatAimController +1 more)
// Allocates and copies a CombatAimController from a source object; returns the new object (or null path as retail).
void* CombatAimController::Copy() {
    SKD_FN(14080a890);
    CombatAimController* alloc;  // src: GUESS (medium) raw memory block for the copy
    CombatAimController* result;  // src: GUESS (medium) returned object, nulled on allocation failure
    CombatController* link;  // src: GUESS (low) pointer read from copy+0x28, passed to sub_140562800
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    alloc = (CombatAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);
    result = alloc;
    if (alloc) {
        alloc->_refCount = 0;
        *(void**)alloc = NiRefObject_vftable;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)alloc = CombatAimController_vftable;
        alloc->unk10 = this->unk10;
        alloc->targetLocation.x = this->targetLocation.x;
        alloc->targetLocation.y = this->targetLocation.y;
        alloc->targetLocation.z = this->targetLocation.z;
        alloc->combatController = this->combatController;
        alloc->targetHandle = (int)this->targetHandle;
        alloc->priority = this->priority;
        alloc->currentPriority = this->currentPriority;
        alloc->ownerID = this->ownerID;
        *(double*)&alloc->updateTimer.startTime = *(double*)&this->updateTimer.startTime;
    } else {
        result = 0;
    }
    link = result->combatController;
    if (link)
        link->AddAimController(result);
    return result;
}

// sub_14080a970  name: CombatAimController::SaveGame  // src: LE_MAP (?SaveGame@CombatAimController@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatAimController +1 more)
// sub_14080a970: reads a 12-byte block and a ref-counted object, releases it, reads three 4-byte fields, then tail-calls sub_140736e90.
void CombatAimController::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14080a970);
    CombatObject_SaveGame();
    buf->SaveDataEndian(&this->targetLocation.x, 12u);
    uint32_t handle = this->targetHandle;  // src: GUESS (medium)
    TESObjectREFR* smartPtr = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, (char**)&smartPtr);
    {
        // Scope guard releases the smart pointer after the write below.
        RefRel guard = {(char*)smartPtr};  // src: GUESS (low)
        buf->WriteTag3((unsigned long long)smartPtr);
    }
    buf->SaveDataEndian(&this->priority, 4u);
    buf->SaveDataEndian(&this->currentPriority, 4u);
    buf->SaveDataEndian(&this->ownerID, 4u);
    return AITimer_SaveGame(&this->updateTimer.startTime, buf);
}

// sub_14080aa70  name: CombatAimController::LoadGame  // src: LE_MAP (?LoadGame@CombatAimController@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatAimController +1 more)
// sub_14080aa70: read form-id record fields from stream, resolve Actor form type, store results into a1.
void CombatAimController::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14080aa70);
    unsigned formId;  // src: GUESS (medium)
    unsigned handleOut;  // src: GUESS (low)
    unsigned resolvedId;  // src: GUESS (medium)
    CombatObject_LoadGame();
    this->combatController = nullptr;
    // read 12 bytes of record header into the float triple at unk18
    stream->LoadDataEndian(&this->targetLocation.x, 12);
    formId = 0;
    stream->ReadTag3((int*)&formId);
    Actor* ref = (Actor*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (low)
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        BSPointerHandleManager_GetHandle(&handleOut, ref);
        resolvedId = handleOut;
    } else {
        resolvedId = BSUntypedPointerHandle_16_10_hNull;
    }
    this->targetHandle = resolvedId;
    stream->LoadDataEndian(&this->priority, 4);
    stream->LoadDataEndian(&this->currentPriority, 4);
    stream->LoadDataEndian(&this->ownerID, 4);
    AITimer_LoadGame(&this->updateTimer.startTime, stream);
}

namespace {
// the base part of the destruction: the base vptr and the NiRefObject destructor
struct DtorBase14080d490 {
    ~DtorBase14080d490() {
        *(void**)this = CombatAimControllerBase_vftable;
        NiRefObject_dtor_54f30((NiRefObject*)this);
    }
};
// the destructor body of CombatAimController; the base part runs after it
struct DtorBody14080d490 : DtorBase14080d490 {
    ~DtorBody14080d490() {
        *(void**)this = CombatAimController_vftable;
        CombatAimController* self = (CombatAimController*)this;
        CombatController* owned = self->combatController;  // src: GUESS (low)
        // Actor::RemoveCombatAimController detaches the controller before the base dtor runs
        if (owned)
            owned->RemoveAimController(self);  // src: GUESS (low)
    }
};
}

namespace {
// frees the block of the object when the guard leaves scope; the destructor chain has already run
struct BlockFree14080d490 {
    CombatAimController* block;
    ~BlockFree14080d490() {
        operator_delete_sized(block, 0x48);
    }
};
}

// sub_14080d490  name: CombatAimController::`scalar deleting destructor'  // src: LE_MAP (??_GCombatAimController@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatAimController)
// CombatAimController deleting destructor: reset vptrs, release +0x28 member, base dtor, optional free(0x48).
// body: MUDCRAB (skyrim/ai/combat/CombatAimController.cpp)
CombatAimController* CombatAimController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14080d490);
    ((DtorBody14080d490*)this)->~DtorBody14080d490();
    if (flags & 1) {
        BlockFree14080d490 block = {this};
    }
    return this;
}

// sub_14080a250  name: CombatAimController::SetAim  // src: FO4_PDB (?SetAim@CombatAimController@@QEAAXAEBVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 5.5 above the next one)
// sub_14080a250: sets position vector at +0x18, resets timer/distance fields at +0x40/+0x44, and sets dirty flag bit 0 at +0x3C.
void CombatAimController::SetAim(void* pos__p) {
    SKD_FN(14080a250);
    const Vec3* pos = (const Vec3*)pos__p;
    *(Vec3*)&this->targetLocation.x = *pos;  // src: GUESS (confidence: low) (read off the code: member CombatAimController)
    this->updateTimer.startTime = AITimer_fTimer;
    *(uint32_t*)&this->updateTimer.targetTime = 0;
    *(uint32_t*)&this->ownerID |= 1u;
}

// sub_14080a290  name: CombatAimController::CalculatePriority  // src: FO4_PDB (order: between 14080a280 and 14080a2f0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 100, here 76)
// sub_14080a290 -- pack a sort key from count a2 and the flag word at obj+0x3c: 0 for a2 <= 0, else
// ((((a2 + bit6 * 0x100) << 15) + bit8 + (bits2|3 both set ? 2 : 0)) * 2) + bit2. Used by sub_140563a50.
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0).
unsigned int CombatAimController::CalculatePriority(int count /* src: GUESS (high) */) {
    SKD_FN(14080a290);
    if (count <= 0) return 0;
    unsigned flags = this->ownerID;  // src: GUESS (medium) flag word at +0x3c
    unsigned v = (unsigned)count + (((flags >> 6) & 1) << 8);  // src: GUESS (low) packed key accumulator
    v = (v << 15) + ((flags >> 8) & 1);
    unsigned d = ((flags & 0xc) == 0xc) ? 2u : 0u;  // src: GUESS (low) bonus when bits 2 and 3 are both set
    return ((flags >> 2) & 1) + 2 * (v + d);
}

// sub_14080da00  name: CombatAimController::GetObjectType  // src: LE_MAP (?GetObjectType@CombatAimController@@UBEIXZ, matched by vtable slot 0x2 of CombatAimController)
unsigned CombatAimController::GetObjectType_14080da00() {
    SKD_FN(14080da00);
    try {
        unsigned off = 0x2a08;
        if (CombatAimController_GetObjectType_0da00_guard <= *(int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + off))
            return CombatAimController_GetObjectType_0da00_static_int;
        crt_Init_thread_header(&CombatAimController_GetObjectType_0da00_guard);
        if (CombatAimController_GetObjectType_0da00_guard != -1)
            return CombatAimController_GetObjectType_0da00_static_int;
        CombatAimController_GetObjectType_0da00_static_int = BSCRC32_Hash(str_CombatAimController);
        crt_Init_thread_footer(&CombatAimController_GetObjectType_0da00_guard);
        return CombatAimController_GetObjectType_0da00_static_int;
    } catch (...) {
        throw;
    }
}
