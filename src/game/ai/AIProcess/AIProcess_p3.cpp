// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "polymorphic_object.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/MiddleHighProcessData.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "types/AIProcess.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14071fec0_x1b8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14071fec0_x1b8 {
    unsigned char _pad_0[0x80];
    long long animationRequest;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_14071fec0_pathPackage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071fec0_pathPackage {
    long long unk00;                    // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14071fec0_pathPackage) == 0x10, "Struct_14071fec0_pathPackage layout");
}

namespace {
// Struct_14071fec0_pathState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14071fec0_pathState {
    unsigned char _pad_0[0x80];
    long long animationRequest;  // 80  src: GUESS (medium)
    unsigned char objectArray[0x10];  // +88  src: GUESS (medium)
    int objectCount;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_14071fec0_pathState) == 0xA0, "Struct_14071fec0_pathState layout");
}
typedef long long (*VF)(...);
namespace {
struct Ref {
    long long p;
    __forceinline ~Ref() {
        if (p) {
            int o = _InterlockedExchangeAdd((long*)&((TESObjectREFR*)p)->_refCount, -1);  // src: GUESS (medium)
            if (((unsigned)(o - 1) & 0x3ff) == 0)
                ((VF)(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" void TESObjectREFR_SetMarkerUsed(long long, unsigned, long long, int, int);  // 1402ff270
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80
extern "C" void AnimationFileManagerSingleton_CancelRequest(void*, void*);  // 140be7920
extern "C" void ReturnObjectArrayToPool(long long, long long);  // 1406bd610
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned DAT_14331c458;
extern "C" unsigned DAT_14331c45c;
extern "C" unsigned DAT_14331c460;
extern "C" long long DAT_1431e0b30;

// sub_14071fec0  name: AIProcess::ClearFurniture  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14071fec0 - reset a reference's high-process movement/path state. Clears
// the current path target, restores the default position vector (14331c458..460),
// resets the path/handle fields, releases the held path package object at +0x230,
// unwinds the recursive lock at +0x1e8/0x1ec, and releases the resolved target.
void AIProcess::ClearFurniture(Actor* refr /* src: GUESS (low) */) {
    SKD_FN(14071fec0);
    MiddleHighProcessData* highProc = this->middleHigh;  // src: GUESS (medium)
    if (highProc == 0)
        return;

    Ref sp;  // src: GUESS (low)
    sp.p = 0;
    long long& resolvedTarget = sp.p;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer(&highProc->occupiedFurniture, &sp.p);
    if (resolvedTarget != 0 && refr != nullptr)
        TESObjectREFR_SetMarkerUsed(resolvedTarget, highProc->currentFurnitureMarkerID, (long long)refr, 0, 1);
    if (((long long)refr) == (long long)g_pPlayer)
        *(uint32_t*)&g_pPlayer->sitHeadingDelta = 0;

    highProc->furnitureIdle = 0;
    MiddleHighProcessData* highData = this->middleHigh;  // src: GUESS (medium)
    *(unsigned int*)&highData->furniturePathPoint.x = NiPoint3_ZERO;
    *(unsigned int*)&highData->furniturePathPoint.y = g_HighProcessData_ctor_float;
    *(unsigned int*)&highData->furniturePathPoint.z = g_HighProcessData_ctor_float_2;
    this->middleHigh->currentFurnitureSubgraphID = 0;
    this->middleHigh->currentFurnitureMarkerID = 0xffffffff;
    this->middleHigh->occupiedFurniture = 0;
    highData = this->middleHigh;
    unsigned long* recursiveLock = (unsigned long*)&highData->lock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(recursiveLock, 0);

    Struct_14071fec0_pathState* pathState = (Struct_14071fec0_pathState*)*(long long*)&this->middleHigh->subGraphHandles.data;  // src: GUESS (low)
    if (pathState->objectCount == 0) {
        if (pathState->animationRequest != 0)
            AnimationFileManagerSingleton_CancelRequest((void*)g_pAnimationFileManagerSingleton, (void*)pathState->animationRequest);
    } else {
        ReturnObjectArrayToPool((unsigned long long)&pathState->objectArray[0], 1);
    }
    ((Struct_14071fec0_x1b8*)(*(long long*)&this->middleHigh->subGraphHandles.data))->animationRequest = 0;

    Struct_14071fec0_pathPackage* pathPackage = (Struct_14071fec0_pathPackage*)*(long long**)&this->middleHigh->instantInteractionCallback;  // src: GUESS (medium)
    if (pathPackage != 0) {
        *(long long**)&this->middleHigh->instantInteractionCallback = 0;
        int refCountAfter = _InterlockedExchangeAdd((long*)&pathPackage->refCount, -1);  // src: GUESS (high)
        if (refCountAfter == 1)
            ((PolymorphicObject*)&pathPackage->unk00)->DeletingDtor(1);
    }

    unsigned threadId;  // src: GUESS (high)
    if (recursiveLock != 0 && (threadId = GetCurrentThreadId(), (unsigned)*recursiveLock == threadId)) {
        if ((int)highData->lock.lockCount == 1) {
            *recursiveLock = 0;
            _InterlockedCompareExchange((long*)&highData->lock.lockCount, 0, 1);
        } else {
            _InterlockedExchangeAdd((long*)&highData->lock.lockCount, -1);
        }
    }
}
