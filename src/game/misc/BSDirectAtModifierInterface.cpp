// BSDirectAtModifierInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDirectAtModifierInterface.h
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/BSDirectAtModifierInterface.h"
#include <windows.h>
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
#include "types/FixedStrings.h"

namespace {
// Struct_ReleaseRef_a0_8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_a0_8 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407db5e0_actorRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407db5e0_actorRef {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (low)
};
}

namespace {
// Struct_1407db580_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407db580_this {
    unsigned char _pad_0[0x8];
    unsigned char singletonBase[0x8];  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1407db580_this) == 0x10, "Struct_1407db580_this layout");
}

namespace {
// Struct_1407db5e0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407db5e0_target {
    unsigned char _pad_0[0x30];
    char* graphHolder;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x1D8];
    char* owner;  // 210  src: GUESS (low)
};
static_assert(sizeof(Struct_1407db5e0_target) == 0x218, "Struct_1407db5e0_target layout");
}

namespace {
// Struct_1407db5e0_smartRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407db5e0_smartRef {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1407db5e0_smartRef) == 0x1B, "Struct_1407db5e0_smartRef layout");
}
extern "C" void** BSIDirectAtModifierSingleton_ctor(void** a);  // 140bb1b70
extern "C" void* DAT_143252690;
extern "C" char DAT_14193bb38[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*fn)());  // 1415a7930
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" unsigned long long BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" long long sub_1408f9100(char* a1);
extern "C" unsigned long long PlayerCamera_GetCameraPosition_f89b0(char* self, float* param_2);  // 1408f89b0
extern "C" float Actor_GetAngleX(char* a);  // 140692ea0
extern "C" void MovementUtils_ComputeDirectionFromEulerAngles(void* a1, float* a2, float a3);  // 14120e310
extern "C" float Actor_GetHeight(char* self);  // 140685a30
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" char* DAT_1431a5478;
extern "C" int DAT_14219e520;
extern "C" char DAT_14219df30[];
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
inline void ReleaseRef(char* p) {
    if ((_InterlockedDecrement((volatile long*)&((Struct_ReleaseRef_a0_8*)p)->unk28[0]) & 0x3ff) == 0) {
        char* h = (char*)&((Struct_ReleaseRef_a0_8*)p)->unk20[0];
        ((NiRefObject*)h)->DeleteThis();
    }
}
}
extern "C" void BSIDirectAtModifierSingleton_dtor(void** a);  // 140bb1b90
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1407db580  name: BSDirectAtModifierInterface::BSDirectAtModifierInterface  // src: FO4_PDB (??0BSDirectAtModifierInterface@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 6.0)
BSDirectAtModifierInterface* BSDirectAtModifierInterface::Construct() {
    SKD_FN(1407db580);
    BSIDirectAtModifierSingleton_ctor((void**)this);  // src: GUESS (low)
    void* base = ((Struct_1407db580_this*)this)->singletonBase;  // src: GUESS (low) offset pair +8/-8 is a null-guarded round trip
    if (base != 0)
        base = (char*)base - 8;
    BSDirectAtModifierInterface_pInstance = base;
    *((void**)this) = BSDirectAtModifierInterface_vftable;
    return this;  // src: GUESS (low)
}

// sub_1407db5e0  name: BSDirectAtModifierInterface::GetTargetInfoImpl  // src: LE_MAP (?GetTargetInfoImpl@BSDirectAtModifierInterface@@EAEXABVhkbContext@@AAVhkBool@@AAVhkVector4@@I@Z, matched by vtable slot 0x1 of BSDirectAtModifierInterface)
// sub_1407db5e0 -- camera/aim target point provider (a5 = mode). Resolves the actor-like object
// *(*(*a2+0x58)+0x30)+0x210 (type byte 0x3e at +0x1a) and writes a 3-float point plus a 0 into a4, setting *a3 = 1
// on success. Mode 1: the point of the object's linked ref (+0xf8) via a function-local static. Modes 2/3: the
// object's own position (+0x54), adjusted for the player (dialogue target / camera-relative aim).
void BSDirectAtModifierInterface::GetTargetInfoImpl(void** actorRef /* src: GUESS (medium) */, char* outFound /* src: GUESS (medium) */, float* outPoint /* src: GUESS (medium) */, int mode /* src: GUESS (high) */) {
    SKD_FN(1407db5e0);
    Actor* target = (Actor*)((Struct_1407db5e0_actorRef*)(*actorRef))->behaviorGraph;  // src: GUESS (medium)
    if (!target) return;
    target = (Actor*)((Struct_1407db5e0_target*)target)->graphHolder;
    if (!target) return;
    target = (Actor*)((Struct_1407db5e0_target*)target)->owner;
    if (!target) return;
    if (target->formType != 0x3e) return;

    if (mode == 1) {
        *outFound = 0;
        AIProcess* link = target->currentProcess;  // src: GUESS (medium)
        if (!link) return;
        unsigned handleBuf;  // src: GUESS (low)
        unsigned* handle = link->GetHeadtrackTarget(&handleBuf);  // src: GUESS (low)
        Struct_1407db5e0_smartRef* smartRef = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, (char**)&smartRef);
        if (!smartRef) return;
        char* cmpTarget = 0;  // src: GUESS (medium)
        if (smartRef->formType == 0x3e) cmpTarget = (char*)smartRef;
        if (cmpTarget && cmpTarget != (char*)target) {
            if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&StatsMenu_InitSkills_guard);
                if (StatsMenu_InitSkills_guard == -1) {
                    FixedStrings_ctor(g_FixedStrings);
                    crt_atexit(AtExit_FixedStrings);
                    crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
                }
            }
            NiAVObject* obj = ((TESObjectREFR*)cmpTarget)->Get3D1(0);
            NiNode* r = (NiNode*)BSUtilities_GetObjectByName(obj, (char*)&((FixedStrings*)g_FixedStrings)->weapon.data, true);
            if (r) {
                *outFound = 1;
                unsigned* o = (unsigned*)outPoint;
                o[0] = *(unsigned int*)&r->world.translate.x;
                o[1] = *(unsigned int*)&r->world.translate.y;
                o[2] = *(unsigned int*)&r->world.translate.z;
                o[3] = 0;
            }
        }
        ReleaseRef((char*)smartRef);
        return;
    }
    if ((unsigned)(mode - 2) > 1) return;

    float V[3];  // src: GUESS (medium) -- object position / aim point
    V[0] = NiPoint3_ZERO;
    V[1] = g_HighProcessData_ctor_float;
    V[2] = g_HighProcessData_ctor_float_2;
    float x, y;  // src: GUESS (low) -- output point components
    if ((char*)target == TESObjectREFR_pPlayerRefr) {
        if (((*(unsigned char*)&g_pPlayer->playerFlags.dragonRideTargetLocked) & 4) == 0) {
            float W[3];  // src: GUESS (low) -- camera-relative offset
            *(unsigned long long*)&W[0] = 0;
            W[2] = 0.0f;
            float heading = target->GetHeading(0);  // src: GUESS (low)
            bool useCam = false;  // src: GUESS (medium)
            if (!((target->boolFlags >> 1) & 1)) {
                char* lockp = (char*)&target->extraList._lock;  // src: GUESS (medium)
                BSReadWriteLock_LockForRead((unsigned*)lockp);
                bool flag = BaseExtraList_HasExtra((char*)&target->extraList, 0xa9);  // src: GUESS (low)
                if ((&target->extraList._lock._writerThread) != nullptr) BSReadWriteLock_UnlockForRead(lockp);
                useCam = flag;
            }
            if (useCam) {
                heading = heading + *(float*)sub_1408f9100(PlayerCamera_pInstance);
                PlayerCamera_GetCameraPosition_f89b0(PlayerCamera_pInstance, V);
            } else {
                V[0] = target->data.location.x;
                V[1] = target->data.location.y;
                V[2] = target->data.location.z;
            }
            float Z[3];  // src: GUESS (low) -- camera basis input
            Z[0] = Actor_GetAngleX((char*)target);
            *(unsigned*)&Z[1] = 0;
            Z[2] = heading;
            MovementUtils_ComputeDirectionFromEulerAngles(Z, W, 0.0f);  // xmm2 is a leftover at this call in retail (unused by the callee chain as far as seen)
            x = V[0] + W[0] * 4000.0f;
            y = V[1] + W[1] * 4000.0f;
            V[2] = V[2] + W[2] * 4000.0f;
            *outFound = 1;
            outPoint[0] = x;
            outPoint[1] = y;
            outPoint[2] = V[2];
            outPoint[3] = 0.0f;
            return;
        }
        unsigned linkedHandle = g_pPlayer->lockedTargetHandle;  // src: GUESS (low) -- handle of linked ref
        TESObjectREFR* linkedRef = 0;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&linkedHandle, (char**)&linkedRef);
        TESObjectREFR* refNode = linkedRef;  // src: GUESS (medium)
        if (refNode) {
            V[0] = refNode->data.location.x;
            V[1] = refNode->data.location.y;
            V[2] = refNode->data.location.z;
            float f = Actor_GetHeight((char*)refNode);  // src: GUESS (low)
            V[2] = V[2] + f * 0.5f;
            *outFound = 1;
        }
        if (refNode) ReleaseRef((char*)refNode);
    } else {
        *outFound = target->GetLookAtTarget((unsigned int*)V);
    }
    if (*outFound) {
        outPoint[0] = V[0];
        outPoint[1] = V[1];
        outPoint[2] = V[2];
        outPoint[3] = 0.0f;
    }
}

// sub_1407db9f0  name: BSDirectAtModifierInterface::`scalar deleting destructor'  // src: LE_MAP (??_GBSDirectAtModifierInterface@@UAEPAXI@Z, matched by vtable slot 0x0 of BSDirectAtModifierInterface)
// sub_1407db9f0: sets vtable, clears global DAT_143252690, calls base dtor, conditionally frees (size 0x10) via sub_1415a743c.
BSDirectAtModifierInterface* BSDirectAtModifierInterface::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1407db9f0);
    *((void**)this) = BSDirectAtModifierInterface_vftable;
    BSDirectAtModifierInterface_pInstance = nullptr;
    BSIDirectAtModifierSingleton_dtor((void**)this);  // src: GUESS (low)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
