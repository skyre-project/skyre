// CombatTrackTargetAimController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTrackTargetAimController.h
#include "types/Actor.h"
#include "types/Struct_14080abe0.h"
#include "types/CombatController.h"
#include "types/MemoryManager.h"
#include "types/CombatAimController.h"
#include "types/CombatTrackTargetAimController.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
extern "C" char DAT_141943e88[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(void* a, void* b);  // 14086a730
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1420a30d0;
extern "C" float DAT_14324430c;
namespace {

struct HandlePair {
    unsigned handle;
    unsigned pad;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard() : ref(nullptr), ptr(nullptr) {}

    // releases the ref-counted object at ref+0x20 when the last reference drops
    __forceinline ~RefGuard() {
        if (ref) {
            char* base = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct Vec3 {
    float x;
    float y;
    float z;
};

}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long DAT_14331c620;
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141943e28[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_141944600[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject* a) throw(...);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" int DAT_1432542b8;
extern "C" unsigned DAT_1432542b4;
extern "C" unsigned DAT_14369a278;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_14080ab90  name: CombatTrackTargetAimController::CombatTrackTargetAimController  // src: GUESS (confidence: medium) (calls base CombatAimController constructor, then stores derived vtable and float/byte fields; exact )
// sub_14080ab90: CombatTrackTargetAimController init; calls base init, stores vptr, float +0x48, byte +0x4C, returns this.
CombatTrackTargetAimController* CombatTrackTargetAimController::Construct(CombatController* owner /* src: GUESS (low) */, int ownerKind /* src: GUESS (low) */, float aimOffset /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(14080ab90);
    this->Construct_140809ee0(owner, ownerKind);  // src: GUESS (low)
    this->maxDistance = aimOffset;
    // Vptr is set after the base constructor so the derived vtable wins.
    (*(void**)this) = CombatTrackTargetAimController_vftable;
    this->trackLastSeen = flag;
    return this;  // src: GUESS (low)
}

// sub_14080abe0  name: CombatTrackTargetAimController::Update  // src: LE_MAP (?Update@CombatTrackTargetAimController@@UAEXXZ, matched by vtable slot 0x8 of CombatTrackTargetAimController)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14080abe0: updates target position and timers from paired handle/pointer references
void CombatTrackTargetAimController::UpdateTargetPosition() {
    SKD_FN(14080abe0);
    CombatController* slot1Data = this->combatController;  // src: GUESS (medium)
    unsigned handle1 = 0;  // src: GUESS (medium)
    Actor* target1 = nullptr;  // src: GUESS (medium)
    if (slot1Data) {
        if (slot1Data->cacheCount != 0) {
            target1 = slot1Data->cachedAttacker;
            handle1 = 0;
        } else {
            handle1 = slot1Data->attackerHandle;
        }
    }

    HandlePair attackerPair;
    attackerPair.handle = handle1;
    attackerPair.ptr = (char*)target1;

    RefGuard attackerGuard;
    if (handle1 != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&attackerPair.handle, &attackerGuard.ref);
        target1 = (Actor*)attackerGuard.ref;
        attackerGuard.ptr = attackerGuard.ref;
    } else {
        attackerGuard.ptr = (char*)target1;
    }

    unsigned handle2 = this->targetHandle;  // src: GUESS (medium)
    Actor* target2 = nullptr;  // src: GUESS (medium)
    if (handle2 == 0) {
        CombatController* slot2Data = this->combatController;  // src: GUESS (medium)
        if (slot2Data) {
            if (slot2Data->cacheCount != 0) {
                target2 = slot2Data->cachedTarget;
                handle2 = 0;
            } else {
                handle2 = slot2Data->targetHandle;
            }
        }
    }

    HandlePair targetPair;
    targetPair.handle = handle2;
    targetPair.ptr = (char*)target2;

    RefGuard targetGuard;
    if (handle2 != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetPair.handle, &targetGuard.ref);
        target2 = (Actor*)targetGuard.ref;
        targetGuard.ptr = targetGuard.ref;
    } else {
        targetGuard.ptr = (char*)target2;
    }

    bool flag = (*(uint8_t*)&this->ownerID & 1) != 0;  // src: GUESS (medium)
    *(unsigned*)&this->ownerID &= ~1u;

    CombatController* owner = this->combatController;
    Struct_14080abe0* ownerSub = (Struct_14080abe0*)owner->inventory;  // src: GUESS (low)
    float dist = this->maxDistance;  // src: GUESS (medium)
    float totalDist = dist + ownerSub->unk1A8;  // src: GUESS (medium)

    if (target2) {
        if (dist == kFloat_Max || CombatUtilities_CalculateDistanceSquared_6a730(target1, target2) < (totalDist * totalDist)) {
            Vec3 pos;  // src: GUESS (medium)
            if (this->trackLastSeen != 0 &&
                (*(uint64_t*)& pos.x = 0, *(uint32_t*)& pos.z = 0, flag) &&
                !this->GetRelationshipToTarget() &&
                this->GetLastSeenTargetLocation((uint32_t*)&pos)) {
                this->targetLocation.x = pos.x;
                this->targetLocation.y = pos.y;
                this->targetLocation.z = pos.z;
                this->updateTimer.startTime = AITimer_fTimer;
                *(unsigned int*)&this->updateTimer.targetTime = 0;
                *(unsigned*)&this->ownerID |= 1u;
            } else if (this->GetTargetRelationship()) {
                this->targetLocation.x = target2->data.location.x;
                this->targetLocation.y = target2->data.location.y;
                this->targetLocation.z = target2->data.location.z;
                this->updateTimer.startTime = AITimer_fTimer;
                *(unsigned int*)&this->updateTimer.targetTime = 0;
                *(unsigned*)&this->ownerID |= 1u;
            }
        }
    }

    // every path ends here (retail +0x1c1 falls into +0x1c5): the interval is restarted on success too
    float updateInterval = fCombatAimTrackTargetUpdateTime;  // src: GUESS (low)
    this->updateTimer.startTime = AITimer_fTimer;
    this->updateTimer.targetTime = updateInterval;
}

// sub_14080ae40  name: CombatTrackTargetAimController::Clone  // src: LE_MAP (?Clone@CombatTrackTargetAimController@@UBEPAV1@XZ, matched by vtable slot 0x9 of CombatTrackTargetAimController)
void* CombatTrackTargetAimController::Clone_14080ae40() {
    SKD_FN(14080ae40);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatTrackTargetAimController* clone = (CombatTrackTargetAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    CombatTrackTargetAimController* result = clone;  // src: GUESS (medium)
    if (clone) {
        clone->_refCount = 0;
        *(void**)clone = NiRefObject_vftable;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)clone = CombatAimController_vftable;
        *(long long*)&clone->unk10 = *(uint64_t*)&this->unk10;
        clone->targetLocation.x = this->targetLocation.x;
        clone->targetLocation.y = this->targetLocation.y;
        clone->targetLocation.z = this->targetLocation.z;
        clone->combatController = this->combatController;
        clone->targetHandle = (int)this->targetHandle;
        clone->priority = this->priority;
        clone->currentPriority = this->currentPriority;
        clone->ownerID = this->ownerID;
        *(double*)&clone->updateTimer.startTime = *(double*)&this->updateTimer.startTime;
        *(void**)clone = CombatTrackTargetAimController_vftable;
        clone->maxDistance = this->maxDistance;
        clone->trackLastSeen = this->trackLastSeen;
    } else {
        result = 0;
    }
    CombatController* followUp = result->combatController;  // src: GUESS (low)
    if (followUp)
        followUp->AddAimController(result);
    return result;
}

// sub_14080af40  name: CombatTrackTargetAimController::SaveGame  // src: LE_MAP (?SaveGame@CombatTrackTargetAimController@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatTrackTargetAimController)
// sub_14080af40: calls sub_14080a970((CombatAimController*)a1, a2), then copies 4 bytes from a1+0x48 and 1 byte from a1+0x4c into a2 via sub_140639f00.
void CombatTrackTargetAimController::Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14080af40);
    this->CombatAimController::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveDataEndian(&this->maxDistance, 4);  // copies the float at 0x48
    apSaveGameBuffer->SaveDataEndian(&this->trackLastSeen, 1);  // then the byte at 0x4C
}

// sub_14080afa0  name: CombatTrackTargetAimController::LoadGame  // src: LE_MAP (?LoadGame@CombatTrackTargetAimController@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatTrackTargetAimController)
// sub_14080afa0: calls sub_14080aa70((CombatAimController*)a1, a2), then sub_140637e70 on a1+0x48 (4 bytes) and a1+0x4c (1 byte), tail-jumping the last.
void CombatTrackTargetAimController::Load(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14080afa0);
    this->CombatAimController::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian(&this->maxDistance, 4u);
    apLoadGameBuffer->LoadDataEndian(&this->trackLastSeen, 1u);
}

// sub_14080d500  name: CombatAimController::~CombatAimController  // src: EXE (stores the vtables CombatAimController -> CombatAimControllerBase into its object in this order (RTTI))
// body: MUDCRAB (skyrim/ai/combat/CombatTrackTargetAimController_80d500.cpp)
CombatTrackTargetAimController* CombatTrackTargetAimController::dtor(unsigned int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14080d500);
    (*(void**)this) = CombatAimController_vftable;
    CombatController* owned = this->combatController;  // src: GUESS (medium) member released before the base vtables are reset
    if (owned)
        owned->RemoveAimController(this);
    (*(void**)this) = CombatAimControllerBase_vftable;
    NiRefObject_dtor_54f30(this);
    // bit 0 requests freeing the object (size 0x50)
    if (flags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_14080dc00  name: CombatTrackTargetAimController::GetObjectType  // src: LE_MAP (?GetObjectType@CombatTrackTargetAimController@@UBEIXZ, matched by vtable slot 0x2 of CombatTrackTargetAimController)
// sub_14080dc00: thread-safe function-local static init (CombatTrackTargetAimController), TLS-gated fast path
unsigned CombatTrackTargetAimController::GetObjectType_14080dc00() {
    SKD_FN(14080dc00);
    try {
        // Fast path: the per-thread block's generation is at least the guard's, so the cached hash is valid.
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread data block from TLS index
        if (CombatTrackTargetAimController_GetObjectType_0dc00_guard <= tlsBlock->initThreadEpoch)
            return CombatTrackTargetAimController_GetObjectType_0dc00_static_int;
        crt_Init_thread_header(&CombatTrackTargetAimController_GetObjectType_0dc00_guard);
        if (CombatTrackTargetAimController_GetObjectType_0dc00_guard != -1)
            return CombatTrackTargetAimController_GetObjectType_0dc00_static_int;
        CombatTrackTargetAimController_GetObjectType_0dc00_static_int = BSCRC32_Hash("CombatTrackTargetAimController");
        crt_Init_thread_footer(&CombatTrackTargetAimController_GetObjectType_0dc00_guard);
        return CombatTrackTargetAimController_GetObjectType_0dc00_static_int;
    } catch (...) {
        throw;
    }
}
