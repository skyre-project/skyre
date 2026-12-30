// CombatBehaviorDodgeThreat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorDodgeThreat.h
#include "types/CombatBehaviorDodgeThreat.h"
#include "types/NiRefObject.h"
#include "types/CombatPathT.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "types/CombatBehaviorThread.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
namespace {
struct Struct_14087e6b0_ctx;
}
namespace {
// Struct_14087e6b0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087e6b0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_14087e6b0_ctx* unk20;  // 20
};
static_assert(sizeof(Struct_14087e6b0_unk158) == 0x28, "Struct_14087e6b0_unk158 layout");
}
namespace {
// Struct_14087e6b0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087e6b0_mgr {
    unsigned char _pad_0[0x158];
    Struct_14087e6b0_unk158* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087e6b0_mgr) == 0x160, "Struct_14087e6b0_mgr layout");
}
namespace {
// Struct_14087e6b0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087e6b0_ctx {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087e6b0_ctx) == 0xD8, "Struct_14087e6b0_ctx layout");
}
namespace {
// Struct_14087e6b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087e6b0_node {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    float positionX;                        // 18  src: GUESS (medium)
    float positionY;                        // 1C  src: GUESS (medium)
    float positionZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x34];
    float directionX;                        // 58  src: GUESS (medium)
    float directionY;                        // 5C  src: GUESS (medium)
    float directionZ;                        // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_14087e6b0_node) == 0x68, "Struct_14087e6b0_node layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" float DAT_14324430c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool CombatUtilities_IsStaggeredOrRecoiling(const Actor* target /* src: GUESS (low) */);  // 14086aa30
extern "C" void CombatBehaviorAccessors_Fail(char* state, CombatBehaviorThread* node);  // 1408728f0
extern "C" void CombatBehaviorThread_Ascend(char* thread /* src: GUESS (low) */);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* thread /* src: GUESS (low) */, char* value /* src: GUESS (low) */);  // 1408732d0
extern "C" void CombatPath_Update(char* obj /* src: GUESS (low) */);  // 1408d8da0
// 1408d8da0
namespace {

struct HandlePair {
    unsigned handle;  // src: GUESS (medium)
    char* ptr;  // src: GUESS (medium)
    __forceinline HandlePair(unsigned h, char* p) : handle(h), ptr(p) {}
    __forceinline ~HandlePair() {}
};

struct RefGuard {
    char* ref;  // src: GUESS (medium)
    char* cached;  // src: GUESS (low)

    __forceinline RefGuard(HandlePair& hp) : ref(nullptr) {
        if (hp.handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &ref);
            hp.ptr = ref;
            cached = ref;
        } else {
            cached = hp.ptr;
        }
    }

    __forceinline ~RefGuard() {
        if (ref) {
            char* base = ref + 0x20;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

}
struct BGSSaveGameBuffer;
struct PathingStreamSaveGame;
namespace {
// Struct_14087ea10_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087ea10_owner {
    unsigned char _pad_0[0x10];
    unsigned int threatId;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14087ea10_owner) == 0x18, "Struct_14087ea10_owner layout");
}
struct VObj;
namespace {
// Struct_14087ea10_scope_vtbl: the vtable of the scope helper's object as this function uses it (slot 0xC = save); src: SHAPE (class not known)
struct Struct_14087ea10_scope_vtbl {
    void* _slots_0[0xC];
    void (*unk60)(void* self, void* data);  // 60
};
}
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a, void* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void* a);  // 1407ac2b0
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* stream, unsigned v, unsigned w);  // 140639a80
// 140639a80
namespace {
struct Scope {
    void* d[4];
    Scope(void* s) { PathingStreamSaveGame_ctor(d, s); }
    ~Scope() { PathingStreamSaveGame_dtor(d); }
};
}
struct BGSLoadGameBuffer;
struct PathingStreamLoadGame;
namespace {
// Struct_14087eab0_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087eab0_DAT_143254a78 {
    unsigned char _pad_0[0x28];
    void* threatMap;  // 28  src: GUESS (low) (field of CombatManager)
};
static_assert(sizeof(Struct_14087eab0_DAT_143254a78) == 0x30, "Struct_14087eab0_DAT_143254a78 layout");
}
// Opaque_14087eab0_cached: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14087eab0_cached;
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* a);  // 1407abb00
extern "C" void* CombatThreatMap_GetThreat(void* a, unsigned int b);  // 140864770
extern "C" char* DAT_143254a78;
namespace {

__forceinline void setRc(char* slot /* src: GUESS (medium) */, void* nv /* src: GUESS (medium) */) {
    volatile long* old = *(volatile long**)slot;  // src: GUESS (medium)
    if (old != nv) {
        if (nv)
            _InterlockedIncrement((volatile long*)((char*)nv + 8));
        *(void**)slot = nv;
        if (old && _InterlockedExchangeAdd(old + 2, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}

struct Frame {
    void* vt[4];
    ~Frame() { PathingStreamLoadGame_dtor(this); }
};

}
namespace {
struct Struct_14087e8b0_node;
}
namespace {
// Struct_14087e8b0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087e8b0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_14087e8b0_node* unk20;  // 20
};
static_assert(sizeof(Struct_14087e8b0_unk158) == 0x28, "Struct_14087e8b0_unk158 layout");
}
namespace {
// Struct_14087e8b0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087e8b0_ctx {
    unsigned char _pad_0[0x148];
    unsigned int status;  // 148  src: GUESS (medium)
    unsigned char _pad_14C[0xC];
    Struct_14087e8b0_unk158* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14087e8b0_ctx) == 0x160, "Struct_14087e8b0_ctx layout");
}
namespace {
// Struct_14087e8b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087e8b0_node {
    unsigned char _pad_0[0x28];
    unsigned int handleId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (low) (field of CombatThreadContext)
    unsigned char _pad_CC[0x4];
    void* handlePtr;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_14087e8b0_node) == 0xD8, "Struct_14087e8b0_node layout");
}
namespace {
struct Self;
struct Rec {
    char data[56];
    __forceinline ~Rec();
};
}
// namespace
using T = Rec;
struct Actor;
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, const Actor* key);  // 1404d71a0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, void* param_2);  // 1406a56b0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" uint32_t DAT_14369a278;
extern "C" Self* DAT_1431df208;
namespace {
__forceinline Rec::~Rec() {
    BSPathingLocation_dtor_b6ab0(this);
}

struct RefGuard_14087e8b0 {
    char* p;
    __forceinline RefGuard_14087e8b0() : p(nullptr) {}
    __forceinline ~RefGuard_14087e8b0() {
        if (p) {
            char* rc = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}

// sub_14087e6b0  name: CombatBehaviorDodgeThreat::Update  // src: LE_MAP (matched by hand, confidence: high: vtable slot of the function that jumps to it; CombatBehaviorDodgeThreat::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorDodgeThreat> jumps to it)
// sub_14087e6b0: updates audio/detection state and refcounted target handle from TLS +0x6a0
void CombatBehaviorDodgeThreat::Update() {
    SKD_FN(14087e6b0);
    CombatBehaviorDodgeThreat* detectState /* src: GUESS (low) */ = this;
    Struct_14087e6b0_mgr* tls = (Struct_14087e6b0_mgr*)tls_currentThread;  // src: GUESS (medium)
    Struct_14087e6b0_ctx* ctx = (tls->behaviorController)->unk20;  // src: GUESS (medium)

    Actor* target;  // src: GUESS (medium)
    unsigned h;  // src: GUESS (medium)
    if (ctx->cacheCount != 0) {
        target = (Actor*)ctx->cachedAttacker;
        h = 0;
    } else {
        h = ctx->attackerHandle;
        target = nullptr;
    }

    HandlePair hp(h, (char*)target);  // src: GUESS (medium)
    RefGuard guard(hp);  // src: GUESS (medium)
    target = (Actor*)hp.ptr;

    if (CombatUtilities_IsStaggeredOrRecoiling(target)) {
        Struct_14087e6b0_mgr* mgr = (Struct_14087e6b0_mgr*)tls_currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)mgr, (char*)1);
        CombatBehaviorThread_Ascend((char*)mgr);
        return;
    }

    CombatPathT* cur = (CombatPathT*)detectState->path;  // src: GUESS (medium)
    if (cur) {
        CombatPath_Update((char*)cur);
        cur = (CombatPathT*)detectState->path;
        unsigned state = cur->state;  // src: GUESS (medium)
        if (state == 5) {
            CombatBehaviorAccessors_Fail((char*)cur, nullptr);
        } else if ((unsigned)(state - 1) > 2 && cur) {
            detectState->path = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&cur->_refCount, -1) == 1) {
                cur->DeleteThis();
            }
        }
    } else {
        float now = AITimer_fTimer;  // src: GUESS (medium)
        Struct_14087e6b0_node* node;  // src: GUESS (medium)
        if (now - detectState->waitTimer.startTime > detectState->waitTimer.targetTime ||
            (node = (Struct_14087e6b0_node*)detectState->threat) == nullptr) {
            CombatBehaviorThread_Ascend(tls_currentThread);
        } else if (now - detectState->checkThreatTimer.startTime > detectState->checkThreatTimer.targetTime) {
            if (node->unk10 == 0) {
                CombatBehaviorThread_Ascend(tls_currentThread);
                now = AITimer_fTimer;
            } else {
                float dz = target->data.location.z - node->positionZ;  // src: GUESS (low)
                float dy = target->data.location.y - node->positionY;  // src: GUESS (low)
                float dx = target->data.location.x - node->positionX;  // src: GUESS (low)
                float dot = dx * node->directionX + dy * node->directionY + dz * node->directionZ;  // src: GUESS (low)
                if (dot < 0.0f) {
                    CombatBehaviorThread_Ascend(tls_currentThread);
                    now = AITimer_fTimer;
                }
            }
            detectState->checkThreatTimer.startTime = now;
            *(unsigned int*)&detectState->checkThreatTimer.targetTime = 0x3DCCCCCDu;
        }
    }
}

// sub_14087ea10  name: CombatBehaviorDodgeThreat::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorDodgeThreat@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 4.7)
// sub_14087ea10: serialize two handles, two floats, an optional count, then dispatch vtable+0x60 on a scoped helper.
void CombatBehaviorDodgeThreat::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14087ea10);
    CombatBehaviorDodgeThreat* self /* src: GUESS (medium) */ = this;
    CombatObject_Save(stream, (*(VObj**)&self->path));
    CombatObject_Save(stream, (*(VObj**)&self->aimController));
    AITimer_SaveGame(((float*)&self->waitTimer), stream);
    AITimer_SaveGame(((float*)&self->checkThreatTimer), stream);
    Struct_14087ea10_owner* owner = (*(Struct_14087ea10_owner**)&self->threat);  // src: GUESS (medium) optional handle whose count is written
    unsigned count = owner ? owner->threatId : 0u;  // src: GUESS (medium) optional count, 0 when absent
    BGSSaveGameBuffer_SaveFormID_39a80(stream, count, 0u);
    Scope scope((void*)stream);  // src: GUESS (medium) scoped helper, released on exit
    ((Struct_14087ea10_scope_vtbl*)scope.d[0])->unk60(scope.d, ((unsigned char*)&self->pathingRequest));
}

// sub_14087eab0  name: CombatBehaviorDodgeThreat::LoadGame  // src: LE_MAP (?LoadGame@CombatBehaviorDodgeThreat@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 4.1)
// Refcounted slot updates from two sources, float init, cached lookup, then a vfunc dispatch via a scoped temp.
void CombatBehaviorDodgeThreat::LoadGame(BGSLoadGameBuffer* src /* src: GUESS (medium) */) {
    SKD_FN(14087eab0);
    CombatBehaviorDodgeThreat* self /* src: GUESS (medium) */ = this;
    Frame frame;  // src: GUESS (low) scoped temp whose dtor releases it
    setRc((char*)self, ReadTaggedObject_55090(src));
    setRc((char*)&self->aimController, ReadTaggedObject_55090(src));
    AITimer_LoadGame(&self->waitTimer.startTime, src);
    AITimer_LoadGame(&self->checkThreatTimer.startTime, src);
    int count = 0;  // src: GUESS (medium) out-param of sub_140637ab0
    src->ReadTag3(&count);
    Opaque_14087eab0_cached* cached = (Opaque_14087eab0_cached*)CombatThreatMap_GetThreat(((Struct_14087eab0_DAT_143254a78*)pCombatManager)->threatMap, count);  // src: GUESS (low)
    setRc((char*)&self->threat, cached);
    PathingStreamLoadGame_ctor((PathingStreamLoadGame*)&frame, src);
    (*(void (**)(void*, char*))((char*)frame.vt[0] + 0x68))(&frame, (char*)&self->pathingRequest);
}

// sub_14087e8b0  name: CombatBehaviorDodgeThreat::Exit  // src: LE_MAP (?Exit@CombatBehaviorDodgeThreat@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 3.6 above the next one)
// Holder of two handles: [0] = owned ref, [8] = second slot updated from TLS context.
// Reconstruct sub_14087e8b0: releases first handle and updates second member from TLS context and global map.
void CombatBehaviorDodgeThreat::Exit() {
    SKD_FN(14087e8b0);
    CombatBehaviorDodgeThreat* holder /* src: GUESS (medium) */ = this;
    NiRefObject* ref = (NiRefObject*)holder->path;  // src: GUESS (high)
    if (ref) {
        holder->path = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1) {
            ref->DeleteThis();
        }
    }
    char** slot = (char**)&holder->pathingRequest;  // src: GUESS (medium)
    if (*slot) {
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        Struct_14087e8b0_ctx* ctx = (Struct_14087e8b0_ctx*)tlsBase->currentThread;  // src: GUESS (low)
        if (ctx->status != 2) {
            Struct_14087e8b0_node* node = (ctx->controller)->unk20;  // src: GUESS (low)
            uint32_t handleId;  // src: GUESS (low)
            Actor* handlePtr;  // src: GUESS (low) [retyped handlePtr -> Actor: GUESS (confidence: medium), read off the code]
            if (node->useActorPointers != 0) {
                handlePtr = (Actor*)node->handlePtr;
                handleId = 0;
            } else {
                handleId = node->handleId;
                handlePtr = nullptr;
            }
            struct {
                unsigned h;
                char* p;
            } handlePair = {handleId, (char*)handlePtr};  // src: GUESS (low)
            char* handleOut = nullptr;  // src: GUESS (low)
            RefGuard_14087e8b0 guard;  // src: GUESS (low)
            if (handleId != 0) {
                // BSPointerHandle::get: resolves the id into a pointer
                ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handlePair.h, &handleOut);
                handlePtr = (Actor*)handleOut;
                guard.p = handleOut;
            }
            char* volatile ptrCopy = (char*)handlePtr;  // src: GUESS (low)
            (void)ptrCopy;
            if (handlePtr) {
                {
                    Rec tmp;  // src: GUESS (low)
                    const Rec* result = (const Rec*)Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &tmp, handlePtr);  // src: GUESS (low)
                    BSPathingLocation_assign(*slot + 0x10, result);
                }
                Actor_SetPathfindingGoal_a56b0(handlePtr, slot);
            }
        }
    }
}
