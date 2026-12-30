// CombatBehaviorLand: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorLand.h
#include "types/CombatBehaviorLand.h"
#include "types/PlayerCharacter.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/CombatDisableActionController.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
namespace {
// Struct_1408ab2d0_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ab2d0_unk6A0 {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ab2d0_unk6A0) == 0x160, "Struct_1408ab2d0_unk6A0 layout");
}
namespace {
// Struct_1408ab2d0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ab2d0_newObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ab2d0_newObj) == 0xC, "Struct_1408ab2d0_newObj layout");
}
namespace {
// Struct_1408ab2d0_newSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ab2d0_newSub {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ab2d0_newSub) == 0xC, "Struct_1408ab2d0_newSub layout");
}
namespace {
// Struct_1408ab2d0_tlsBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ab2d0_tlsBase {
    unsigned char _pad_0[0x6A0];
    char* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408ab2d0_tlsBase) == 0x6A8, "Struct_1408ab2d0_tlsBase layout");
}
// Opaque_1408ab2d0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ab2d0_p;
namespace {
// Struct_1408ab2d0_mgr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ab2d0_mgr {
    unsigned char _pad_0[0x28];
    unsigned int hVal;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actor;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ab2d0_mgr) == 0xD8, "Struct_1408ab2d0_mgr layout");
}
namespace {
// Struct_1408ab2d0_posPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ab2d0_posPtr {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ab2d0_posPtr) == 0x8, "Struct_1408ab2d0_posPtr layout");
}
namespace {
}
extern "C" unsigned* ExtraDataList_GetForcedLandingMarker(void* list, unsigned* out);  // 1401722a0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned char TESObjectREFR_IsDragonCrashMarker(char* self);  // 1402e66e0
extern "C" unsigned char Actor_GetInjured(char* self);  // 140673c80
extern "C" char* Actor_FindClosestLandingZone(char* actor, void* a2, bool a3, bool a4);  // 14067ef20
extern "C" __int64 Actor_FindClosestLandingZones(char* self, unsigned* a2, void** a3, void** a4);  // 14067f090
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void* CombatPathUtilities_CreateLandingPath_ed8d0(char* self, char* ref, unsigned a3, int a4);  // 1408ed8d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" float DAT_1417ed6a8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_143255340;
extern "C" unsigned int DAT_143255344;
extern "C" unsigned int _tls_index;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) char* tls_currentThread;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct HeapObj {
    char data[0x18];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct LookupPair {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};

}
namespace {
// Struct_1408ab630_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ab630_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ab630_unk158) == 0x28, "Struct_1408ab630_unk158 layout");
}
namespace {
// Struct_1408ab630_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ab630_unk00 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408ab630_unk00) == 0x160, "Struct_1408ab630_unk00 layout");
}
namespace {
// Struct_1408ab630_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ab630_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ab630_unk20) == 0x10, "Struct_1408ab630_unk20 layout");
}
namespace {
// Struct_1408ab630_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ab630_result {
    unsigned char _pad_0[0xC8];
    int actorStateFlags;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_1408ab630_result) == 0xCC, "Struct_1408ab630_result layout");
}
namespace {
// Struct_1408ab630_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ab630_tlsSlot {
    Struct_1408ab630_unk00* currentThread;  // 00  src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408ab630_tlsSlot) == 0x8, "Struct_1408ab630_tlsSlot layout");
}
// Opaque_1408ab630_tlsState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ab630_tlsState;
namespace {
// Struct_1408ab630_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ab630_resolved {
    unsigned char _pad_0[0x20];
    Struct_1408ab630_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ab630_resolved) == 0x30, "Struct_1408ab630_resolved layout");
}
namespace {
// Struct_1408ab630_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ab630_info {
    unsigned char _pad_0[0x28];
    int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    Struct_1408ab630_result* cachedAttacker;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ab630_info) == 0xD8, "Struct_1408ab630_info layout");
}
extern "C" void CombatPath_Update(char* s);  // 1408d8da0
extern "C" unsigned int DAT_14369a278;
namespace {
__forceinline char* TlsBase() {
    return *(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
}
}
struct BGSSaveGameBuffer;
namespace {
}
struct VObj;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// sub_1408ab2d0  name: CombatBehaviorLand::Enter  // src: FO4_PDB (order: between 1408ab1d0 and 1408ac0e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 908, here 852)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408ab2d0: resolves target actor/object reference for AI package/dialogue state and updates smart pointers
void CombatBehaviorLand::Enter() {
    SKD_FN(1408ab2d0);
    CombatBehaviorLand* landState = this;
    if (unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorLand_uiActiveCount <= 1 && unsigned_CombatBehaviorGroundAttack_uiActiveCount <= 1) {
        Struct_1408ab2d0_tlsBase* tlsBase = (Struct_1408ab2d0_tlsBase*)((char**)__readgsqword(0x58))[_tls_index];
        Struct_1408ab2d0_mgr* mgr = (Struct_1408ab2d0_mgr*)*(char**)(((Struct_1408ab2d0_unk6A0*)tlsBase->currentThread)->behaviorController + 0x20);

        Actor* actor = nullptr;
        unsigned int hVal = 0;
        if (mgr->cacheCount != 0) {
            actor = (Actor*)mgr->actor;
        } else {
            hVal = mgr->hVal;
        }

        LookupPair pair;
        pair.h = hVal;
        pair.ptr = (char*)actor;

        RefGuard actorGuard;
        if (hVal != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair.h, &actorGuard.p);
            actor = (Actor*)actorGuard.p;
        }
        Actor* savedActor = actor;

        unsigned char flag = Actor_GetInjured((char*)actor);
        PlayerCharacter* player = g_pPlayer;
        Struct_1408ab2d0_posPtr* posPtr = (Struct_1408ab2d0_posPtr*)((flag != 0) ? (char*)&player->data.location.x : (char*)&actor->data.location.x);

        TESObjectREFR* target = nullptr;
        if ((&actor->extraList) != nullptr) {
            unsigned int tmpHandle;
            unsigned int* pH = ExtraDataList_GetForcedLandingMarker(&actor->extraList, &tmpHandle);
            RefGuard targetGuard;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(pH, &targetGuard.p);
            target = (TESObjectREFR*)targetGuard.p;
        }

        if (!target) {
            player = g_pPlayer;
            float maxDist = landState->distance;
            if (maxDist == kFloat_Max || !flag || actor->IsMountedBy(player)) {
                target = (TESObjectREFR*)Actor_FindClosestLandingZone((char*)actor, posPtr, true, flag != 0);
                if (!target)
                    goto cleanup;
                float dy = target->data.location.y - posPtr->y;
                float dx = target->data.location.x - posPtr->x;
                float r = landState->distance;
                if ((dx * dx + dy * dy) >= (r * r))
                    goto cleanup;
            } else {
                TESObjectREFR* outA = nullptr;
                TESObjectREFR* outB = nullptr;
                Actor_FindClosestLandingZones((char*)actor, (unsigned int*)posPtr, (void**)&outA, (void**)&outB);
                target = outB;
                bool useB = false;
                if (target) {
                    float dy = target->data.location.y - posPtr->y;
                    float dx = target->data.location.x - posPtr->x;
                    float r = landState->distance;
                    if ((dx * dx + dy * dy) < (r * r))
                        useB = true;
                }
                if (!useB) {
                    target = outA;
                    if (!target)
                        goto cleanup;
                    float dy = target->data.location.y - posPtr->y;
                    float dx = target->data.location.x - posPtr->x;
                    float r = landState->distance;
                    if ((dx * dx + dy * dy) >= (r * r))
                        goto cleanup;
                }
            }
        }

        if (target) {
            unsigned char c = TESObjectREFR_IsDragonCrashMarker((char*)target);
            Struct_1408ab2d0_newObj* newObj = (Struct_1408ab2d0_newObj*)CombatPathUtilities_CreateLandingPath_ed8d0((char*)actor, (char*)target, c ? 2u : 0u, 3);
            NiRefObject* oldObj = (NiRefObject*)landState->path;
            if (((char*)oldObj) != (char*)newObj) {
                if (newObj) {
                    _InterlockedIncrement((volatile long*)&newObj->refCount);
                    actor = savedActor;
                }
                landState->path = newObj;
                if (oldObj) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1) {
                        oldObj->DeleteThis();
                    }
                    actor = savedActor;
                }
            }

            CombatPath_Start((long long*)landState->path);

            CombatDisableActionController* mem = (CombatDisableActionController*)(HeapObj::operator new(0x18));
            Struct_1408ab2d0_newSub* newSub = nullptr;
            if (mem) {
                newSub = (Struct_1408ab2d0_newSub*)mem->Construct(actor);
            }
            NiRefObject* oldSub = (NiRefObject*)landState->disableActionController;
            if (((char*)oldSub) != (char*)newSub) {
                if (newSub) {
                    _InterlockedIncrement((volatile long*)&newSub->refCount);
                }
                landState->disableActionController = newSub;
                if (oldSub) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldSub->_refCount, -1) == 1) {
                        oldSub->DeleteThis();
                    }
                }
            }
        }
    cleanup:;
    }

    if (!landState->path) {
        Struct_1408ab2d0_tlsBase* tlsBase = (Struct_1408ab2d0_tlsBase*)((char**)__readgsqword(0x58))[_tls_index];
        Opaque_1408ab2d0_p* p = (Opaque_1408ab2d0_p*)tlsBase->currentThread;
        CombatBehaviorThread_SetStatus((char*)p, (char*)1);
        CombatBehaviorThread_Ascend((char*)p);
    }
}

// sub_1408ab630  name: CombatBehaviorLand::Update  // src: FO4_PDB (?Update@CombatBehaviorLand@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 6.7 above the next one)
// sub_1408ab630: TLS-scoped state dispatch on a refcounted holder (release or TLS-driven cleanup).
long long CombatBehaviorLand::Update() {
    SKD_FN(1408ab630);
    volatile long** slot /* src: GUESS (medium) */ = (volatile long**)this;
    try {
        if (*slot) {
            CombatPath_Update((char*)*slot);
            volatile long* obj = *slot;  // src: GUESS (medium)
            int state = *(int*)((char*)*slot + 0x14);  // src: GUESS (medium)
            if (state == 5) {
                Opaque_1408ab630_tlsState* tlsState = (Opaque_1408ab630_tlsState*)*(char**)(TlsBase() + 0x6a0);  // src: GUESS (medium)
                CombatBehaviorThread_SetStatus((char*)tlsState, (char*)1);
                return ((long long (*)(char*))CombatBehaviorThread_Ascend)((char*)tlsState);
            }
            unsigned int stateIdx = state - 1;  // src: GUESS (low)
            if (stateIdx > 2 && obj) {
                *slot = 0;
                long prev = _InterlockedExchangeAdd(obj + 2, -1);  // src: GUESS (low)
                if (prev == 1)
                    return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
                return prev;  // src: GUESS (low)
            }
            return stateIdx;  // src: GUESS (low)
        }

        Struct_1408ab630_tlsSlot* tlsSlot = (Struct_1408ab630_tlsSlot*)(TlsBase() + 0x6a0);  // src: GUESS (low)
        Struct_1408ab630_info* info = (Struct_1408ab630_info*)((Struct_1408ab630_unk158*)tlsSlot->currentThread->unk158)->combatController;  // src: GUESS (low)
        Struct_1408ab630_resolved* resolved = 0;  // src: GUESS (low)
        Struct_1408ab630_result* result;  // src: GUESS (low)
        int flag;  // src: GUESS (low)
        if (info->cacheCount) {
            result = info->cachedAttacker;
            flag = 0;
        } else {
            flag = info->attackerHandle;
            result = 0;
        }
        // splitlocal_fix: retail stack record rsp+0x38..0x48 {handleVal +0x0, resultCopy +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_handleVal[0x8 + 0x10];  // src: GUESS (low)
        using slf_handleVal_t0 = unsigned int;  // src: GUESS (low)
        slf_handleVal_t0& handleVal = *reinterpret_cast<slf_handleVal_t0*>(slf_handleVal + 0x8 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_handleVal_t0) <= 0x8, "splitlocal_fix: handleVal overruns its retail slot");
        using slf_handleVal_t1 = char*;  // src: GUESS (low)
        slf_handleVal_t1& resultCopy = *reinterpret_cast<slf_handleVal_t1*>(slf_handleVal + 0x8 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_handleVal_t1) <= 0x8, "splitlocal_fix: resultCopy overruns its retail slot");
        handleVal = flag;
        resultCopy = (char*)result;
        // splitlocal_fix: retail stack record rsp+0x28..0x38 {outPtr +0x0, outCopy +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_outPtr[0x8 + 0x10];  // src: GUESS (low)
        using slf_outPtr_t0 = char*;  // src: GUESS (low)
        slf_outPtr_t0& outPtr = *reinterpret_cast<slf_outPtr_t0*>(slf_outPtr + 0x8 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_outPtr_t0) <= 0x8, "splitlocal_fix: outPtr overruns its retail slot");
        using slf_outPtr_t1 = char*;  // src: GUESS (low)
        slf_outPtr_t1& outCopy = *reinterpret_cast<slf_outPtr_t1*>(slf_outPtr + 0x8 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_outPtr_t1) <= 0x8, "splitlocal_fix: outCopy overruns its retail slot");
        outPtr = 0;
        if (flag) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleVal, &outPtr);  // BSPointerHandle::get (src: GUESS (low))
            resolved = (Struct_1408ab630_resolved*)outPtr;
            result = (Struct_1408ab630_result*)outPtr;
            outCopy = outPtr;
        } else {
            outCopy = (char*)result;
        }
        (void)outCopy;
        (void)resultCopy;
        if (((result->actorStateFlags) & 0x1c0000) == 0 ||
            ((result->actorStateFlags) & 0x1c0000) == 0x140000)
            CombatBehaviorThread_Ascend((char*)tlsSlot->currentThread);  // CombatBehaviorThread::Ascend
        if (resolved) {
            long prev = _InterlockedExchangeAdd((volatile long*)&resolved->refCount, -1);  // src: GUESS (low)
            unsigned int newCount = prev - 1;  // src: GUESS (low)
            result = (Struct_1408ab630_result*)newCount;
            if ((newCount & 0x3ff) == 0)
                return ((long long (*)(char*))(*(const NiRefObject_vtbl**)((char*)&resolved->handleRefObject))->DeleteThis)((char*)&resolved->handleRefObject);
        }
        return (long long)result;
    } catch (...) {
        throw;
    }
}

// sub_1408ab7b0  name: CombatBehaviorLand::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorLand@@QBEXPAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.3 above the next one)
// sub_1408ab7b0: calls sub_140854fa0 on a1[0] and a1[1], then returns sub_140639f00(a2, a1+2, 4).
void* CombatBehaviorLand::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408ab7b0);
    CombatBehaviorLand* entries /* src: GUESS (low) */ = this;
    CombatObject_Save(stream, (VObj*)entries->path);
    CombatObject_Save(stream, (VObj*)entries->disableActionController);
    // Writes the 4 bytes that follow the two object slots (entries + 2) to the stream.
    return ((void* (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)stream, (__int64*)entries + 2, 4u, 4u, 0);
}

// sub_1408ab810  name: CombatBehaviorLand::LoadGame  // src: FO4_PDB (order: between 1408ab2d0 and 1408ac0e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 149, here 164)
void CombatBehaviorLand::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408ab810);
    volatile long** slots /* src: GUESS (medium) */ = (volatile long**)this;
    CombatProjectileAimController* newFirst = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldFirst = (NiRefObject*)*slots;  // src: GUESS (medium)
    if ((void*)oldFirst != (void*)newFirst) {
        if (newFirst)
            _InterlockedIncrement((volatile long*)(&newFirst->_refCount));
        *slots = (volatile long*)newFirst;
        // drop the reference on the previous object; release it when the count hits zero
        if (oldFirst && _InterlockedExchangeAdd((volatile long*)&oldFirst->_refCount, -1) == 1)
            oldFirst->DeleteThis();
    }
    CombatProjectileAimController* newSecond = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldSecond = (NiRefObject*)slots[1];  // src: GUESS (medium)
    if ((void*)oldSecond != (void*)newSecond) {
        if (newSecond)
            _InterlockedIncrement((volatile long*)(&newSecond->_refCount));
        slots[1] = (volatile long*)newSecond;
        // same release pattern for the second slot
        if (oldSecond && _InterlockedExchangeAdd((volatile long*)&oldSecond->_refCount, -1) == 1)
            oldSecond->DeleteThis();
    }
    return stream->LoadDataEndian(slots + 2, 4u);
}
