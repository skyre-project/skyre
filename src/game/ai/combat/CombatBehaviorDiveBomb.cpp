// CombatBehaviorDiveBomb: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorDiveBomb.h
#include "types/CombatBehaviorDiveBomb.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/Struct_140877130.h"
#include "types/CombatPathT.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
#include "types/CombatUtilities.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <windows.h>
namespace {
// Struct_1408a9550_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a9550_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a9550_currentThread) == 0x160, "Struct_1408a9550_currentThread layout");
}
namespace {
// Struct_1408a9550_newCtrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a9550_newCtrl {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408a9550_newCtrl) == 0xC, "Struct_1408a9550_newCtrl layout");
}
namespace {
}
// Opaque_1408a9550_rngState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a9550_rngState;
namespace {
// Struct_1408a9550_subCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a9550_subCtx {
    unsigned char _pad_0[0x1A0];
    float speedBase;  // 1A0  src: GUESS (low)
    unsigned char _pad_1A4[0x4];
};
static_assert(sizeof(Struct_1408a9550_subCtx) == 0x1A8, "Struct_1408a9550_subCtx layout");
}
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void NiPointerAssign_d9500(long long* p, void* ctrl);  // 1408d9500
extern "C" CombatPathT* CombatPathUtilities_CreatePath_eca50(char* a1, float* a2, float f, unsigned a4);  // 1408eca50
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" float DAT_1417ff7c4;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_14195fa58[];
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a15b8;
extern "C" float DAT_1420a2758;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" volatile long DAT_14331c620;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) char* tls_currentThread;
namespace {

struct HandleObj {
    unsigned h;
    char* p;
};

struct RefGuard {
    char* p;
    char* p2;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct NiRefBase {
    void* vt;
    volatile long rc;
    int pad;
    __forceinline NiRefBase() {
        vt = vtbl_1417fffb8;
        rc = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
    __forceinline ~NiRefBase() {}
};

struct DiveBombCtrl : NiRefBase {
    unsigned h;
    int pad2;
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline DiveBombCtrl(unsigned handle) : NiRefBase() {
        vt = vtbl_14195fa58;
        h = handle;
    }
};

struct NiPoint3 {
    float x, y, z;
};

}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
namespace {
// Struct_1408a9930_ctx_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408a9930_ctx::unk00; class not known)
struct Struct_1408a9930_ctx_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1408a9930_ctx_unk00) == 0x18, "Struct_1408a9930_ctx_unk00 layout");
}
namespace {
// Struct_1408a9930_ctx: a record only this function uses, as far as it is known; src: SHAPE (used as CombatBehaviorDiveBomb by the code it comes from or goes to, field names from there)
struct Struct_1408a9930_ctx {
    Struct_1408a9930_ctx_unk00* path;  // 00
};
static_assert(sizeof(Struct_1408a9930_ctx) == 0x8, "Struct_1408a9930_ctx layout");
}
// Opaque_1408a9930_tlsBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a9930_tlsBlock;
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" void CombatPath_Update(void* s);  // 1408d8da0
extern "C" unsigned int DAT_14369a278;

// sub_1408a9550  name: CombatBehaviorDiveBomb::Enter  // src: FO4_PDB (?Enter@CombatBehaviorDiveBomb@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.5, gap 14.6)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408a9550: sets up dive-bomb trajectory and attaches a DiveBombSpeedController
void CombatBehaviorDiveBomb::Enter() {
    SKD_FN(1408a9550);
    CombatBehaviorDiveBomb* ctrlSlot /* src: GUESS (medium) */ = this;
    // first actor pair comes from the per-thread combat context
    Struct_140877130* actorCtx1 = (Struct_140877130*)*(char**)(((Struct_1408a9550_currentThread*)tls_currentThread)->controller + 0x20);  // src: GUESS (medium)
    Actor* targetActor;  // src: GUESS (low)
    unsigned handle1;  // src: GUESS (high)
    if (actorCtx1->cacheCount) {
        targetActor = (Actor*)actorCtx1->cachedAttacker;
        handle1 = 0;
    } else {
        handle1 = actorCtx1->attackerHandle;
        targetActor = nullptr;
    }

    HandleObj handleObj1;  // src: GUESS (medium)
    handleObj1.h = handle1;
    handleObj1.p = (char*)targetActor;

    RefGuard guard1;  // src: GUESS (medium)
    if (handle1) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleObj1.h, &guard1.p);
        targetActor = (Actor*)guard1.p;
    }
    guard1.p2 = (char*)targetActor;

    // second actor pair, same resolution path
    Struct_140877130* actorCtx2 = (Struct_140877130*)*(char**)(((Struct_1408a9550_currentThread*)tls_currentThread)->controller + 0x20);  // src: GUESS (medium)
    TESObjectREFR* selfActor;  // src: GUESS (low) [retyped selfActor -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    unsigned handle2;  // src: GUESS (high)
    if (actorCtx2->cacheCount) {
        selfActor = (TESObjectREFR*)actorCtx2->cachedTarget;
        handle2 = 0;
    } else {
        handle2 = actorCtx2->targetHandle;
        selfActor = nullptr;
    }

    HandleObj handleObj2;  // src: GUESS (medium)
    handleObj2.h = handle2;
    handleObj2.p = (char*)selfActor;

    RefGuard guard2;  // src: GUESS (medium)
    if (handle2) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleObj2.h, &guard2.p);
        selfActor = (TESObjectREFR*)guard2.p;
    }
    guard2.p2 = (char*)selfActor;

    float nx = 0.0f;
    NiPoint3 pos;
    *(long long*)&pos.x = 0;
    pos.z = 0.0f;

    CombatUtilities::CalculateAnticipatedLocation(selfActor, fCombatAnticipateTime, &pos.x);

    // direction from selfActor position to targetActor position
    float dz = targetActor->data.location.z - pos.z;
    float dy = targetActor->data.location.y - pos.y;
    float dx = targetActor->data.location.x - pos.x;

    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
    float ny, nz;
    if (len > kFloat_1em6_copy2) {
        float inv = kFloat_1_copy10 / len;
        nx = inv * dx;
        ny = inv * dy;
        nz = inv * dz;
    } else {
        ny = 0.0f;
        nz = 0.0f;
    }

    // perpendicular basis vectors for the random spread
    float cz = nx * g_BSCubeMapCamera_SetFace_float_7 - ny * g_BSCubeMapCamera_SetFace_float_6;
    float cy = nz * g_BSCubeMapCamera_SetFace_float_6 - nx * g_BSCubeMapCamera_SetFace_float_8;
    float crossLeft = ny * g_BSCubeMapCamera_SetFace_float_8;
    float crossRight = nz * g_BSCubeMapCamera_SetFace_float_7;

    Struct_1408a9550_subCtx* subCtx = (Struct_1408a9550_subCtx*)*(char**)(*(char**)(((Struct_1408a9550_currentThread*)tls_currentThread)->controller + 0x20) + 0x10);  // src: GUESS (medium)
    float speedBase = subCtx->speedBase;  // src: GUESS (low)
    float speedScaled = fCombatDiveBombOffsetPercent * speedBase;  // src: GUESS (low)

    Opaque_1408a9550_rngState* rngState = (Opaque_1408a9550_rngState*)GetSharedRandomGenerator();  // src: GUESS (medium)
    unsigned randVal = BSRandom_UnsignedInt((unsigned*)rngState, 0xFFFFFFFFu);  // src: GUESS (medium)

    // random offset along the spread basis
    float randScale = speedScaled * kFloat_4p656613em10 * (float)randVal - speedScaled;  // src: GUESS (medium)
    float offZ = randScale * cz;
    float offY = randScale * cy;
    float offX = (crossLeft - crossRight) * randScale;

    pos.x += offX;
    pos.y += offY;
    pos.z += offZ;

    CombatPathT* newCtrl = CombatPathUtilities_CreatePath_eca50((char*)targetActor, &pos.x, speedBase - speedScaled, 3);  // src: GUESS (medium)
    NiRefObject* oldCtrl = (NiRefObject*)ctrlSlot->path;  // src: GUESS (medium)
    if ((long long*)oldCtrl != (long long*)newCtrl) {
        // swap the held controller, keeping refcounts balanced
        if (newCtrl) {
            _InterlockedIncrement((volatile long*)&*(int*)&newCtrl->_refCount);
        }
        ctrlSlot->path = newCtrl;
        if (oldCtrl && _InterlockedExchangeAdd((volatile long*)&oldCtrl->_refCount, -1) == 1) {
            oldCtrl->DeleteThis();
        }
    }

    // attach the speed controller to the held trajectory
    DiveBombCtrl* diveCtrl = new DiveBombCtrl(*(unsigned*)(*(char**)(((Struct_1408a9550_currentThread*)tls_currentThread)->controller + 0x20) + 0x2C));  // src: GUESS (medium)
    NiPointerAssign_d9500((long long*)ctrlSlot->path, diveCtrl);
    CombatPath_Start((long long*)ctrlSlot->path);
}

// sub_1408a99e0  name: CombatBehaviorDiveBomb::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorDiveBomb@@QEAAXPEAVBGSLoadFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.6 above the next one)
__int64 CombatBehaviorDiveBomb::LoadGame(BGSLoadGameBuffer* source /* src: GUESS (low) */) {
    SKD_FN(1408a99e0);
    volatile long** slot /* src: GUESS (medium) */ = (volatile long**)this;
    __int64 newObject = (__int64)ReadTaggedObject_55090(source);  // src: GUESS (medium)
    volatile long* oldObject = *slot;  // src: GUESS (medium)
    if (oldObject != (volatile long*)newObject) {
        if (newObject)
            _InterlockedIncrement((volatile long*)(newObject + 8));  // AddRef on the new object
        *slot = (volatile long*)newObject;
        if (oldObject) {
            // Release the previous object; destroy it when the count drops to zero.
            newObject = (unsigned int)_InterlockedExchangeAdd(oldObject + 2, 0xFFFFFFFF);
            if ((int)newObject == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObject)->DeleteThis)(oldObject);
        }
    }
    return newObject;  // src: GUESS (low)
}

// sub_1408a9930  name: CombatBehaviorDiveBomb::Update  // src: FO4_PDB (?Update@CombatBehaviorDiveBomb@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 4.1 above the next one)
// sub_1408a9930: dispatch on a0->kind (+0x14) using the per-thread TLS block at +0x6a0.
void CombatBehaviorDiveBomb::Update() {
    SKD_FN(1408a9930);
    Struct_1408a9930_ctx* ctx /* src: GUESS (low) */ = (Struct_1408a9930_ctx*)this;
    CombatPath_Update(ctx->path);
    int kind = ctx->path->unk14;  // src: GUESS (high) per header comment at +0x14
    if (kind == 5) {
        // Per-thread TLS block, then its +0x6a0 slot.
        Opaque_1408a9930_tlsBlock* tlsBlock = (Opaque_1408a9930_tlsBlock*)*(char**)(*(char**)((char*)__readgsqword(0x58) + (uint64_t)g_tls_index * 8) + 0x6a0);  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(tlsBlock, (char*)1);
        CombatBehaviorThread_Ascend(tlsBlock);
        return;
    }
    unsigned int kindMinus1 = kind - 1;  // src: GUESS (medium)
    if (kindMinus1 > 2) {
        CombatBehaviorThread_Ascend(*(char**)(*(char**)((char*)__readgsqword(0x58) + (uint64_t)g_tls_index * 8) + 0x6a0));
    }
}
