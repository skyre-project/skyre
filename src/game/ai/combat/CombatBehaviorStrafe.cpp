// CombatBehaviorStrafe: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorStrafe.h
#include "types/CombatBehaviorStrafe.h"
#include "types/CombatPathT.h"
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"

namespace {
// Struct_1408c40a0_unk158_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408c40a0_unk158_b {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_1408c40a0_sourceFiles_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408c40a0_sourceFiles_array {
    unsigned char _pad_0[0x9];
    signed char requiresAimCheck;  // 09  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c40a0_sourceFiles_array) == 0xA, "Struct_1408c40a0_sourceFiles_array layout");
}
namespace {
// Struct_1408c40a0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c40a0_target {
    unsigned char _pad_0[0x54];
    float locationX;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c40a0_target) == 0x58, "Struct_1408c40a0_target layout");
}
namespace {
struct Struct_1408c40a0_ctx;
}
namespace {
// Struct_1408c40a0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c40a0_unk158 {
    unsigned char _pad_0[0x20];
    Struct_1408c40a0_ctx* unk20;  // 20
};
static_assert(sizeof(Struct_1408c40a0_unk158) == 0x28, "Struct_1408c40a0_unk158 layout");
}
namespace {
// Struct_1408c40a0_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c40a0_unk6A0 {
    unsigned char _pad_0[0x158];
    char* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c40a0_unk6A0) == 0x160, "Struct_1408c40a0_unk6A0 layout");
}
namespace {
// Struct_1408c40a0_old: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c40a0_old {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c40a0_old) == 0x10, "Struct_1408c40a0_old layout");
}
namespace {
// Struct_1408c40a0_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c40a0_m {
    unsigned char _pad_0[0x158];
    Struct_1408c40a0_unk158* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c40a0_m) == 0x160, "Struct_1408c40a0_m layout");
}
namespace {
// Struct_1408c40a0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c40a0_ctx {
    unsigned char _pad_0[0x28];
    unsigned int firstId;                 // 28  src: GUESS (low)
    unsigned int secondId;                 // 2C  src: GUESS (low)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actor;                        // D0  src: GUESS (low)
    Struct_1408c40a0_target* cachedTarget;     // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c40a0_ctx) == 0xE0, "Struct_1408c40a0_ctx layout");
}
extern "C" unsigned _tls_index;
extern "C" float DAT_1418e0cd4;
extern "C" float DAT_1419675c0;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be44;
extern "C" float DAT_1420a1fa8;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool RollRandomChance(float chance);  // 1404270d0
extern "C" bool CombatController_CheckAim(char* self, long long a2);  // 140562bb0
extern "C" bool CombatController_CheckStraightPath(char* self, float* pos, float f2, float r);  // 1405631b0
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" float CombatPath_CalculateSpeed_d9bb0(char* a1, int a2, int a3);  // 1408d9bb0
extern "C" void* CombatPathUtilities_CreateStraightPath(void* self, int* pos, float a3, int mode);  // 1408ed500
extern "C" float sub_1408f3550(char* self);
namespace {

struct HandleEntry {
    unsigned handle;
    unsigned pad;
    char* ptr;
};

struct ActorRefGuard {
    char* ref;
    char* ptr;

    __forceinline ActorRefGuard() : ref(nullptr) {}

    __forceinline ~ActorRefGuard() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
namespace {
// Struct_1408c44d0_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c44d0_tls {
    unsigned char _pad_0[0x6A0];
    char* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408c44d0_tls) == 0x6A8, "Struct_1408c44d0_tls layout");
}
namespace {
// Struct_1408c44d0_ref_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408c44d0_ref::unk00; class not known)
struct Struct_1408c44d0_ref_unk00 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1408c44d0_ref_unk00) == 0x18, "Struct_1408c44d0_ref_unk00 layout");
}
namespace {
// Struct_1408c44d0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c44d0_ref {
    Struct_1408c44d0_ref_unk00* path;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c44d0_ref) == 0x8, "Struct_1408c44d0_ref layout");
}
extern "C" void CombatPath_Update(void* s /* src: GUESS (low) */);  // 1408d8da0
extern "C" bool CombatBehavior_CheckTargetChanged(void* target /* src: GUESS (medium) passed the ref */);  // 14086d700
extern "C" unsigned int DAT_14369a278;
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1419644d0[];
struct CombatBehaviorTreeNode;
struct MemoryManager;
namespace {
// Struct_1408c5980_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c5980_node {
    unsigned long long unk00;  // 00
};
static_assert(sizeof(Struct_1408c5980_node) == 0x8, "Struct_1408c5980_node layout");
}
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* node /* src: GUESS (medium) */);  // 1408752f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_1408c40a0  name: CombatBehaviorStrafe::Enter  // src: LE_MAP (?Enter@CombatBehaviorStrafe@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408c40a0: computes a flanking position around target and assigns a combat movement/action package
void CombatBehaviorStrafe::Enter() {
    SKD_FN(1408c40a0);
    s64* flankSlot = (s64*)this;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_1408c40a0_m* mgr = (Struct_1408c40a0_m*)tls->currentThread;
    Struct_1408c40a0_ctx* ctx = (mgr->behaviorController)->unk20;
    unsigned idx = 0;

    // ctx+0xC8 selects between a live actor pointer and a handle to resolve
    Actor* actor;
    unsigned firstId;
    if (ctx->cacheCount) {
        actor = (Actor*)ctx->actor;
        firstId = 0;
    } else {
        firstId = ctx->firstId;
        actor = nullptr;
    }

    HandleEntry firstEntry;
    firstEntry.handle = firstId;
    firstEntry.ptr = (char*)actor;

    ActorRefGuard firstGuard;
    if (firstId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&firstEntry.handle, &firstGuard.ref);
        actor = (Actor*)firstGuard.ref;
        mgr = (Struct_1408c40a0_m*)tls->currentThread;
    }
    firstGuard.ptr = (char*)actor;

    Struct_1408c40a0_ctx* ctx2 = (mgr->behaviorController)->unk20;
    Struct_1408c40a0_target* target;
    unsigned secondId;
    if (ctx2->cacheCount) {
        target = ctx2->cachedTarget;
        secondId = 0;
    } else {
        secondId = ctx2->secondId;
        target = nullptr;
    }

    HandleEntry secondEntry;
    secondEntry.handle = secondId;
    secondEntry.ptr = (char*)target;

    ActorRefGuard secondGuard;
    if (secondId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&secondEntry.handle, &secondGuard.ref);
        target = (Struct_1408c40a0_target*)secondGuard.ref;
    }
    secondGuard.ptr = (char*)target;

    float* targetPos = &target->locationX;
    if (!actor->IsMovementAnimationDriven() && actor->IsPointInViewCone(targetPos, kFloat_1p047198)) {
        float dz = actor->data.location.z - targetPos[2];
        float dy = actor->data.location.y - targetPos[1];
        float dx = actor->data.location.x - targetPos[0];
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
        float nx, ny, nz;
        if (len > kFloat_1em6_copy2) {
            float inv = kFloat_1_copy10 / len;
            nx = inv * dx;
            ny = inv * dy;
            nz = inv * dz;
        } else {
            nx = 0.0f;
            ny = 0.0f;
            nz = 0.0f;
        }

        // perpendicular to the target direction, used as the flank axis
        float cz = nx * g_BSCubeMapCamera_SetFace_float_7 - ny * g_BSCubeMapCamera_SetFace_float_6;
        float cy = nz * g_BSCubeMapCamera_SetFace_float_6 - nx * g_BSCubeMapCamera_SetFace_float_8;
        float cx = ny * g_BSCubeMapCamera_SetFace_float_8 - nz * g_BSCubeMapCamera_SetFace_float_7;

        unsigned char flip = RollRandomChance(kFloat_0p5_copy3) ? 1 : 0;
        float dist = sub_1408f3550((char*)actor);
        float pos[4];

        for (;;) {
            float vx = cx;
            float vz = cz;
            float vy = cy;
            if (!flip) {
                vz = -cz;
                vy = -cy;
                vx = -cx;
            }
            float pz = vz * dist + actor->data.location.z;
            float py = vy * dist + actor->data.location.y;
            pos[0] = vx * dist + actor->data.location.x;
            pos[1] = py;
            pos[2] = pz;

            float minRad = fCombatStrafeDistanceMin;
            float r = actor->GetBoundRadius() * kFloat_2_copy2;
            if (r < minRad) {
                r = minRad;
            }

            TESForm* nav = (TESForm*)(((Struct_1408c40a0_unk158_b*)(((Struct_1408c40a0_unk6A0*)tls->currentThread)->behaviorController))->combatController);
            flip ^= 1;
            float flankSpeed = CombatPath_CalculateSpeed_d9bb0((char*)actor, 1, (int)flip + 2);
            if (CombatController_CheckStraightPath((char*)nav, pos, flankSpeed, r)) {
                if (!((Struct_1408c40a0_sourceFiles_array*)nav->sourceFiles.array)->requiresAimCheck || CombatController_CheckAim((char*)nav, (long long)pos)) {
                    CombatPathT* pkg = (CombatPathT*)CombatPathUtilities_CreateStraightPath(actor, (int*)pos, kFloat_Neg1_copy2, 1);
                    void* old = (void*)(*flankSlot);
                    if (old != pkg) {
                        if (pkg) {
                            _InterlockedIncrement((volatile long*)&pkg->_refCount);
                        }
                        *flankSlot = (long long)pkg;
                        if (old && _InterlockedExchangeAdd((volatile long*)((Struct_1408c40a0_old*)old)->refCount, -1) == 1) {
                            ((NiRefObject*)old)->DeleteThis();
                        }
                    }
                    CombatPath_Start((long long*)(*flankSlot));
                    return;
                }
            }
            if (++idx >= 2) {
                break;
            }
        }
    }

    // fallback when no flank spot was accepted
    Struct_1408c40a0_m* m = (Struct_1408c40a0_m*)tls->currentThread;
    CombatBehaviorThread_SetStatus((char*)m, (char*)1);
    CombatBehaviorThread_Ascend((char*)m);
}

// sub_1408c44d0  name: CombatBehaviorStrafe::Update  // src: LE_MAP (?Update@CombatBehaviorStrafe@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408c44d0: dispatch on object type; tail-calls sub_140872fa0 with TLS slot +0x6A0
char CombatBehaviorStrafe::Update() {
    SKD_FN(1408c44d0);
    Struct_1408c44d0_ref* ref /* src: GUESS (low) */ = (Struct_1408c44d0_ref*)this;
    CombatPath_Update(ref->path);
    unsigned int kind = ref->path->unk14 - 1;  // src: GUESS (low) type field at +0x14, biased by 1
    if (kind > 2) {
        Struct_1408c44d0_tls* tls = (Struct_1408c44d0_tls*)((char***)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) thread-local block
        ((void (*)(void* thread /* src: GUESS (medium) CombatBehaviorThread* */))CombatBehaviorThread_Ascend)(tls->currentThread == 0 ? 0 : tls->currentThread);  // src: GUESS (medium) CombatBehaviorThread::Ascend
        return 0;
    }
    char handled = CombatBehavior_CheckTargetChanged(ref);  // src: GUESS (medium) CombatBehavior::CheckTargetChanged
    if (handled) {
        Struct_1408c44d0_tls* tls = (Struct_1408c44d0_tls*)((char***)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) thread-local block
        ((void (*)(void* thread /* src: GUESS (medium) CombatBehaviorThread* */))CombatBehaviorThread_Ascend)(tls->currentThread);  // src: GUESS (medium) CombatBehaviorThread::Ascend
        return 0;
    }
    return handled;  // src: GUESS (low)
}

// sub_1408c4550  name: CombatBehaviorStrafe::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorStrafe@@QEAAXPEAVBGSLoadFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.3 above the next one)
long long CombatBehaviorStrafe::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1408c4550);
    volatile long** smartPtr /* src: GUESS (medium) */ = (volatile long**)this;
    long long newObj = (long long)ReadTaggedObject_55090(stream);  // src: GUESS (low)
    volatile long* oldObj = *smartPtr;  // src: GUESS (medium)
    if (oldObj != (volatile long*)newObj) {
        // Take a reference on the new object before dropping the old one.
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 8));
        *smartPtr = (volatile long*)newObj;
        if (oldObj) {
            newObj = (unsigned)_InterlockedExchangeAdd(oldObj + 2, -1);
            // Last reference released: call the object's virtual destroy (slot 1).
            if ((int)newObj == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return newObj;  // src: GUESS (low)
}

// sub_1408c5980  name: CombatBehaviorStrafe::Create  // src: GUESS (confidence: medium) (0x28 alloc, ctor call, vtable store)
// Allocates and initializes a CombatBehaviorStrafe tree node (0x28 bytes), returns it or nullptr.
// static
CombatBehaviorTreeNodeObject* CombatBehaviorStrafe::Create() {
    SKD_FN(1408c5980);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatBehaviorTreeNodeObject* node = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (!node)
            return nullptr;
        ((Struct_1408c5980_node*)node)->unk00 = 0;
        node->name.data = 0;
        node->parent = 0;
        node->children = 0;
        *(unsigned long long*)&node->childCount = 0;
        CombatBehaviorTreeNode_ctor(node);  // base tree node ctor (src: GUESS (low))
        *(void**)node = CombatBehaviorTreeNodeObject_CombatBehaviorStrafe_vftable;  // vtable for the derived node
        return node;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
