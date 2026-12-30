// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 10: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/AIProcess.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "ref_release.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include <string.h>
#include <math.h>
#include <new>
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "types/PlayerCharacter.h"
#include "types/NiRefObject.h"
#include "types/MiddleHighProcessData.h"
#include "field_vcall_dyn_cast.h"

namespace {
// Struct_140725400_lStack_f0_el_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140725400_lStack_f0_el_b {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    unsigned char _pad_18[0x10];        // 18
};
}

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0xCC];
    unsigned char unkCC;  // CC
};
}

namespace {
// Struct_140725400_lVar4_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140725400_lVar4_el {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    int unk20;                          // 20
    unsigned char _pad_24[0x4];         // 24
};
}

namespace {
// Struct_140725400_lStack_f0_el: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140725400_lStack_f0_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];         // 24
};
}

namespace {
// Struct_140725400_x28_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140725400_x28_el {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    long long unk10;                    // 10
};
}

namespace {
// Struct_140725400_x1b8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140725400_x1b8 {
    unsigned char _pad_0[0x80];
    long long animationRequest;  // 80  src: GUESS (low)
};
}

namespace {
// Struct_140725400_lVar4b_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140725400_lVar4b_el {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];          // 0C
};
}
extern "C" int DAT_14219e55c;
#pragma comment(linker, "/alternatename:alt_140301090=sub_140301090")
namespace {
// Struct_1406e84a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e84a0_self {
    unsigned char _pad_0[0x118];
    unsigned int locationHandle;                // 118  src: GUESS (low)
    unsigned int unk11C;                // 11C
};
}
extern "C" TESObjectREFR* AIProcess_GetLocationForPackage(void*, TESObjectREFR*, void*, unsigned char);  // 1406eb560
extern "C" void CreateRefHandle(unsigned int* out, TESObjectREFR* p);  // 14017e640
namespace {
// Struct_140549600_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140549600_record {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140549600_record) == 0x20, "Struct_140549600_record layout");
}
namespace {
// Struct_140eea3e0_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eea3e0_c2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_140eea3e0_c2) == 0xC, "Struct_140eea3e0_c2 layout");
}
namespace {
// Struct_140eea3e0_nw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eea3e0_nw {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_140eea3e0_nw) == 0xC, "Struct_140eea3e0_nw layout");
}
namespace {
// Struct_14021ca40_manager: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021ca40_manager {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
}
namespace {
static_assert(sizeof(Struct_14021ca40_manager) == 0x1C, "Struct_14021ca40_manager layout");
}
namespace {
// Struct_140eea3e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eea3e0_unk00 {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x78];          // B8  src: SHAPE (embedded object: address only)
    unsigned char unk130[0x8];          // 130  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140eea3e0_unk00) == 0x138, "Struct_140eea3e0_unk00 layout");
}
namespace {
// Struct_140eea7b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eea7b0_unk00 {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x58];          // D0  src: SHAPE (embedded object: address only)
    unsigned char unk128[0x8];          // 128  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140eea7b0_unk00) == 0x130, "Struct_140eea7b0_unk00 layout");
}
namespace {
// Struct_140eea9a0_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eea9a0_object {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    char* unk18;                        // 18
    char* unk20;                        // 20
    unsigned short unk28;               // 28
    unsigned char _pad_2A[0x6];
};
}
namespace {
static_assert(sizeof(Struct_140eea9a0_object) == 0x30, "Struct_140eea9a0_object layout");
}
namespace {
// Struct_140eea9a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eea9a0_unk00 {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_140eea9a0_unk00) == 0xE8, "Struct_140eea9a0_unk00 layout");
}
namespace {
// Struct_14021ca40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ca40_entry {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
}
namespace {
static_assert(sizeof(Struct_14021ca40_entry) == 0x1B, "Struct_14021ca40_entry layout");
}
namespace {
// Struct_140eeb3a0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eeb3a0_cur {
    unsigned char _pad_0[0x40];
    Struct_140eeb3a0_cur* unk40;  // 40
};
}
namespace {
static_assert(sizeof(Struct_140eeb3a0_cur) == 0x48, "Struct_140eeb3a0_cur layout");
}
namespace {
// Struct_140eea3e0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eea3e0_child {
    void* unk00;  // 00
};
}
namespace {
static_assert(sizeof(Struct_140eea3e0_child) == 0x8, "Struct_140eea3e0_child layout");
}
namespace {
struct Struct_1410194e0_fadeWalk;
}
namespace {
struct Struct_1410194e0_walk;
}
namespace {
// Struct_1410194e0_fadeWalk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410194e0_fadeWalk {
    unsigned char _pad_0[0x8];
    Struct_1410194e0_fadeWalk* unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1410194e0_fadeWalk) == 0x10, "Struct_1410194e0_fadeWalk layout");
}
namespace {
// Struct_1410194e0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410194e0_walk {
    unsigned char _pad_0[0x8];
    Struct_1410194e0_walk* unk08;  // 08
};
}
namespace {
static_assert(sizeof(Struct_1410194e0_walk) == 0x10, "Struct_1410194e0_walk layout");
}
namespace {
// Struct_1402e63f0_childOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e63f0_childOwner {
    unsigned char _pad_0[0x118];
    long long unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1402e63f0_childOwner) == 0x128, "Struct_1402e63f0_childOwner layout");
}
extern "C" void IAnimationGraphManagerHolder_SetGraphVariableNiPoint3();  // 1405535c0
extern "C" void IMovementState_GetDirectionVector(void* a, void* b, int c);  // 1411d5f80
namespace {
// Struct_140725400_lVar4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140725400_lVar4 {
    unsigned char _pad_0[0xD4];
    unsigned int furniturePointX;                 // D4  src: GUESS (low)
    unsigned int furniturePointY;                 // D8  src: GUESS (low)
    unsigned int furniturePointZ;                 // DC  src: GUESS (low)
};
static_assert(sizeof(Struct_140725400_lVar4) == 0xE0, "Struct_140725400_lVar4 layout");
}
namespace {
// Struct_140725400_lv1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140725400_lv1 {
    unsigned char _pad_0[0x80];
    long long marker;  // 80  src: GUESS (low)
    unsigned char pooledObjects[0x10];  // +88  src: GUESS (low)
    int pooledCount;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_140725400_lv1) == 0xA0, "Struct_140725400_lv1 layout");
}
namespace {
// Struct_140725400_lVar5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140725400_lVar5 {
    unsigned char _pad_0[0x28];
    unsigned int markerCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140725400_lVar5) == 0x2C, "Struct_140725400_lVar5 layout");
}
extern "C" long long* DAT_143230778;
extern "C" long long DAT_1431df300;
extern "C" long long DAT_1431df208;
extern "C" long long DAT_1431e0b30;
extern "C" unsigned DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern "C" char DAT_14332e398[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" void sub_14072bae0(char* a, char* b, char* c);
extern "C" char AIProcess_TestByte136Flag8(long long);  // 1406ea000
extern "C" char Actor_IsInActiveCombat(long long*);  // 1406c9870
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(long long, long long**);  // 14017ebe0
extern "C" char TESObjectREFR_IsFurniture_ffa60(long long*);  // 1402ffa60
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSReadWriteLock_LockForRead(long long*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(long long*);  // 140ce3510
extern "C" void BSReadWriteLock_LockForWrite(long long*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(long long*);  // 140ce3520
extern "C" long long NiObjectNET_GetExtraData(long long, void*);  // 140eeae90
extern "C" char TESFurniture_GetMarkerEnabled(long long, unsigned);  // 14026e720
extern "C" long long BSFurnitureMarkerNode_GetMarker(long long, unsigned);  // 140ff13a0
extern "C" int sub_140735350(void*, unsigned, long long);
extern "C" void Actor_StopInteractingQuick(long long*, int);  // 1406d2a40
extern "C" void AIProcess_AddToProcedureIndexRunning(long long, long long*, int);  // 1406e9b70
extern "C" void ActorPackage_Clear(long long, long long*);  // 1406e0210
extern "C" void AIProcess_SetupNewPackage(AIProcess*);  // 1406f3ef0
extern "C" void AIProcess_ClearTarget(long long);  // 1406e97b0
extern "C" void AIProcess_ClearMovementStopped(long long);  // 1406f6dc0
extern "C" void PlayerCharacter_SetAIDriven(long long*, int);  // 1407559f0
extern "C" void BSTArrayBase_InitialReserve(void*, void*, int, unsigned);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" long long Pathing_MakePathingLocation_d7410(long long, void*, long long, long long*);  // 1404d7410
extern "C" void BSPathingLocation_ctor_b6600(long long, long long);  // 1411b6600
extern "C" void BSPathingLocation_dtor_b6ab0(long long);  // 1411b6ab0
extern "C" unsigned Actor_FindClosestReachableLocation(long long*, void*);  // 1406a7100
extern "C" void BSRecursiveLock_Lock(unsigned long*, unsigned);  // 1401b4d80
extern "C" void AnimationFileManagerSingleton_CancelRequest(long long, void*);  // 140be7920
extern "C" void ReturnObjectArrayToPool(long long, bool);  // 1406bd610
extern "C" long long sub_1407da2b0(long long, long long*, int, int, void*, AIProcess*, long long, int);
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void sub_140734f10(void*);
// BSScrapArray as ONE 0x20 object (retail: the Ghidra slots local_X / lStack / local / size block are its
// +0x0 / +0x8 / +0x10 / +0x18; sub_140ce11f0 writes +0x8..0x14, the size block is at +0x18)
namespace {
struct ScrapArr {
    long long a;
    long long data;
    unsigned cap;
    unsigned pad;
    unsigned size[2];
};
static_assert(sizeof(ScrapArr) == 0x20, "retail size");
}

// sub_1406e84a0  name: AIProcess::SetLocationForPackage  // src: LE_MAP (?SetLocationForPackage@AIProcess@@QAEPAVTESObjectREFR@@PAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
TESObjectREFR* AIProcess::SetLocationForPackage(Actor* unkArg /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1406e84a0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    // Bail out early when the object has no handle source at +0x20.
    if (*(void**)&static_cast<BSHandleRefObject&>(*self) == 0) return nullptr;
    TESObjectREFR* loadedRef = AIProcess_GetLocationForPackage(self, unkArg, *(void**)&static_cast<BSHandleRefObject&>(*self), flag);  // src: GUESS (medium)
    if (flag != 0) {
        // Cached handle is the shared sentinel unless the loaded ref is valid and flagged.
        if (loadedRef != 0 && (loadedRef->_refCount & 0x3ff) == 0) {
            ((Struct_1406e84a0_self*)self)->unk11C = (BSUntypedPointerHandle_16_10_hNull);
            return loadedRef;
        }
        unsigned int handleOut[2];  // src: GUESS (low)
        CreateRefHandle(handleOut, loadedRef);  // src: GUESS (low)
        ((Struct_1406e84a0_self*)self)->unk11C = handleOut[0];
        return loadedRef;
    }
    unsigned int handleValue;  // src: GUESS (low)
    if (loadedRef == 0 || (loadedRef->_refCount & 0x3ff) != 0) {
        unsigned int handleOut[2];  // src: GUESS (low)
        CreateRefHandle(handleOut, loadedRef);  // src: GUESS (low)
        handleValue = handleOut[0];
    } else {
        handleValue = (BSUntypedPointerHandle_16_10_hNull);
    }
    ((Struct_1406e84a0_self*)self)->locationHandle = handleValue;
    return loadedRef;
}

// sub_140700e00  name: AIProcess::UpdatePassByCameraEffects  // src: FO4_PDB (order: between 140700de0 and 140701680; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 79, here 105)
// locals: src: GUESS (confidence: medium) (named from their use)
void AIProcess::UpdatePassByCameraEffects(Actor* target /* src: GUESS (low) */) {
    SKD_FN(140700e00);
    NiObjectNET* self = (NiObjectNET*)this;
    Actor* targetBase = target;  // src: GUESS (low)
    if (self->name.data && (targetBase->actorState1.lifeState & 0x1C0000) != 0 && (targetBase->actorState1.lifeState & 0x1C0000) != 0x140000) {
        // splitlocal_fix: retail stack record rsp+0x20..0x2c {direction +0x0, v5 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v4[0x0 + 0x10];
        using slf_v4_t0 = long long;
        slf_v4_t0& direction = *reinterpret_cast<slf_v4_t0*>(slf_v4 + 0x0 + 0x0);
        static_assert(sizeof(slf_v4_t0) <= 0x8, "splitlocal_fix: direction overruns its retail slot");
        using slf_v4_t1 = int;
        slf_v4_t1& v5 = *reinterpret_cast<slf_v4_t1*>(slf_v4 + 0x0 + 0x8);
        static_assert(sizeof(slf_v4_t1) <= 0x4, "splitlocal_fix: v5 overruns its retail slot");
        direction = 0;
        v5 = 0;
        IMovementState_GetDirectionVector(&static_cast<ActorState&>(*targetBase), &direction, 0);  // src: GUESS (low)
        FixedStrings* fixedStrings = ((FixedStrings * (*)()) FixedStrings_GetSingleton)();  // src: GUESS (medium) FixedStrings singleton
        ((void (*)(void*, void*, void*))IAnimationGraphManagerHolder_SetGraphVariableNiPoint3)(&static_cast<IAnimationGraphManagerHolder&>(*targetBase), &fixedStrings->movementDirection, &direction);
    }
}

// sub_140725400  name: AIProcess::CalculateFurnitureEntryPointandAnimation  // src: LE_MAP (?CalculateFurnitureEntryPointandAnimation@AIProcess@@QAE_NAAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
unsigned char AIProcess::CalculateFurnitureEntryPointandAnimation(long long* targetRef /* src: GUESS (low) */) {
    SKD_FN(140725400);
    unsigned char local_res18 = 0;
    if (this->middleHigh == nullptr) return 0;

    if ((((Struct_VATS_target*)targetRef)->unkCC & 0xe0) != 0 &&
        AIProcess_TestByte136Flag8((long long)this) == 0 && Actor_IsInActiveCombat(targetRef) == 0) {
        ((Actor*)targetRef)->DrawWeaponMagicHands(false);
        return 1;
    }

    long long* local_res20 = 0;
    BSPointerHandleManagerInterface_GetSmartPointer((long long)this->middleHigh + 0x208, &local_res20);
    long long* furnitureRef = local_res20;
    unsigned char handled = 0;
    if (local_res20 == 0) goto rel;

    if (TESObjectREFR_IsFurniture_ffa60(local_res20) != 0) {
        this->middleHigh->currentFurnitureMarkerID = 0;
        *(long long*)&this->middleHigh->furnitureIdle = 0;
        Struct_140725400_lVar4* furnitureBase = (Struct_140725400_lVar4*)*(long long*)&this->middleHigh;
        furnitureBase->furniturePointX = NiPoint3_ZERO;
        furnitureBase->furniturePointY = g_HighProcessData_ctor_float;
        furnitureBase->furniturePointZ = g_HighProcessData_ctor_float_2;
        this->middleHigh->currentFurnitureSubgraphID = 0;
        handled = 1;
        goto rel;
    }

    if ((long long)((TESObjectREFR*)furnitureRef)->Get3D2() == 0) goto rel;

    {
        // ONE context object (retail rsp+0x70) handed to sub_140735350: the scrap array, then the target ref, its +0x40,
        // the door and the flag word -- as separate locals the callee read garbage past +0x20 (CTest: self = garbage
        // in sub_1402ff140)
        struct Ctx {
            ScrapArr sa;
            long long* d8;
            long long d0;
            long long* c8;
            unsigned short c0;
        } ctx = {};
        static_assert(offsetof(Ctx, d8) == 0x20 && offsetof(Ctx, c0) == 0x38, "retail layout");
        ScrapArr& sa_f8 = ctx.sa;
        long long &local_f8 = sa_f8.a, &lStack_f0 = sa_f8.data;
        unsigned& local_e8 = sa_f8.cap;
        unsigned(&local_e0)[2] = sa_f8.size;
        long long*& targetRefCopy = ctx.d8;
        long long& lStack_d0 = ctx.d0;
        long long*& furnitureCopy = ctx.c8;
        unsigned short& flagWord = ctx.c0;
        // allocator functors {vtable, array}: retail stores the scrap array (rsp0-0x120) at functor+8 (were four
        // separate locals, so functor+8 was an unrelated slot)
        void* allocFunctor[2];
        void* elemFunctor[2];
        char locationBuf[64];
        BSTArrayBase_ctor(local_e0);
        long long* rwLock = furnitureRef + 0x11;
        BSReadWriteLock_LockForRead(rwLock);
        long long furnitureBase = *(long long*)&((TESObjectREFR*)furnitureRef)->data.objectReference;
        furnitureCopy = furnitureRef;
        flagWord = (flagWord & 0xff00) | (unsigned char)(targetRef == (long long*)TESObjectREFR_pPlayerRefr);
        targetRefCopy = targetRef;
        lStack_d0 = furnitureBase;
        bool goMerge = true;
        if (targetRef == (long long*)TESObjectREFR_pPlayerRefr) {
            char vampireFeed = ((PlayerCharacter*)g_pPlayer)->GetVampireFeed();
            flagWord = 0x100 | (unsigned char)flagWord;
            if (vampireFeed == 0)
                goMerge = true;
            else
                goMerge = false;
        }
        if (goMerge) flagWord = flagWord & 0xff;

        Struct_140725400_lVar5* markerNode = (Struct_140725400_lVar5*)((long long)((TESObjectREFR*)furnitureRef)->Get3D2());
        if (markerNode != 0 && (markerNode = (Struct_140725400_lVar5*)NiObjectNET_GetExtraData((long long)markerNode, g_strFRN)) != 0) {
            int isLooping = 1;
            unsigned markerIndex = 0;
            do {
                if (markerNode->markerCount <= markerIndex) break;
                if (TESFurniture_GetMarkerEnabled(furnitureBase, markerIndex) != 0) {
                    long long marker = BSFurnitureMarkerNode_GetMarker((long long)markerNode, markerIndex);
                    isLooping = sub_140735350(&ctx, markerIndex, marker);
                }
                markerIndex = markerIndex + 1;
            } while (isLooping == 1);
        }

        if (rwLock != 0) BSReadWriteLock_UnlockForRead(rwLock);
        BSReadWriteLock_LockForWrite(rwLock);

        if (local_e0[0] == 0) {
            if ((char)flagWord != 0 &&
                ((PlayerCharacter*)g_pPlayer)->GetVampireFeed() != 0 &&
                (((PlayerCharacter*)g_pPlayer)->playerFlags.aiControlledFromPos & 8) != 0) {
                Actor_StopInteractingQuick(g_pPlayer, 1);
                AIProcess_AddToProcedureIndexRunning((long long)((PlayerCharacter*)g_pPlayer)->currentProcess, g_pPlayer, 1);
                AIProcess* lv = (AIProcess*)((long long)((PlayerCharacter*)g_pPlayer)->currentProcess);
                MiddleHighProcessData* midHigh = lv->middleHigh;
                if (midHigh != 0) {
                    long long subGraphs = (long long)midHigh->runOncePackage.package;
                    ActorPackage_Clear((long long)&midHigh->runOncePackage, g_pPlayer);
                    if (subGraphs != 0) AIProcess_SetupNewPackage(lv);
                    AIProcess_ClearTarget((long long)lv);
                    AIProcess_ClearMovementStopped((long long)lv);
                }
                PlayerCharacter_SetAIDriven(g_pPlayer, 0);
            }
        } else {
            // one BSScrapArray (retail rsp+0x48): {heap, data}, cap at +0x10, size at +0x18
            struct {
                long long h0, h1;
                unsigned cap, pad;
                unsigned n[2];
            } arrObj = {};
            long long& pathArray = arrObj.h0;
            long long& lStack_118 = arrObj.h1;
            unsigned& arrCapacity = arrObj.cap;
            unsigned(&pathArraySize)[2] = arrObj.n;
            BSTArrayBase_ctor(pathArraySize);
            allocFunctor[0] = vtbl_1417efb40;
            allocFunctor[1] = &pathArray;
            BSTArrayBase_InitialReserve(pathArraySize, allocFunctor, 0x20, 0x30);
            allocFunctor[0] = vtbl_1417e1408;
            furnitureBase = lStack_f0;
            long long* lockAlias = rwLock;
            unsigned markerIndex = local_e0[0];
            if (local_e0[0] != 0) {
                unsigned long long groupIndex = 0;
                do {
                    unsigned long long pointIndex = 0;
                    if (((Struct_140725400_lVar4_el*)furnitureBase)[groupIndex].unk20 != 0) {
                        do {
                            long long marker = Pathing_MakePathingLocation_d7410(Pathing_pInstance, locationBuf,
                                                                                ((Struct_140725400_lVar4_el*)furnitureBase)[groupIndex].unk10 + pointIndex * 0x18, furnitureRef);
                            elemFunctor[0] = vtbl_1417efb40;
                            elemFunctor[1] = &pathArray;
                            markerIndex = BSTArrayBase_AddUninitialized(pathArraySize, elemFunctor, arrCapacity, 0x30);
                            elemFunctor[0] = vtbl_1417e1408;
                            BSPathingLocation_ctor_b6600((unsigned long long)markerIndex * 0x30 + lStack_118, marker);
                            BSPathingLocation_dtor_b6ab0((long long)locationBuf);
                            unsigned nextIndex = (int)pointIndex + 1;
                            pointIndex = nextIndex;
                            furnitureBase = lStack_f0;
                            markerIndex = local_e0[0];
                        } while ((unsigned)pointIndex < *(unsigned*)&((Struct_140725400_lStack_f0_el*)lStack_f0)[groupIndex].unk20);
                    }
                    unsigned nextIndex = (int)groupIndex + 1;
                    groupIndex = nextIndex;
                    if (!(nextIndex < markerIndex)) break;
                } while (true);
                lockAlias = furnitureRef + 0x11;
            }

            unsigned sel = Actor_FindClosestReachableLocation(targetRef, &pathArray);
            local_res18 = 0;
            if (sel < pathArraySize[0]) {
                unsigned long long groupIndex = 0;
                unsigned long long pointIndex = 0;
                while (true) {
                    pointIndex = 0;
                    if (sel == 0) break;
                    unsigned nextIndex = *(unsigned*)&((Struct_140725400_lStack_f0_el*)lStack_f0)[groupIndex].unk20;
                    pointIndex = sel;
                    if (sel < nextIndex) break;
                    sel = sel - nextIndex;
                    groupIndex = (unsigned)((int)groupIndex + 1);
                }
                long long lVar4t = ((Struct_140725400_x28_el*)(((Struct_140725400_lStack_f0_el_b*)lStack_f0)[groupIndex].unk10))[pointIndex].unk10;
                if (lVar4t != 0) {
                    MiddleHighProcessData* lVar5t = this->middleHigh;
                    if (lVar4t != (long long)lVar5t->furnitureIdle) {
                        unsigned long* pDVar12 = (unsigned long*)&lVar5t->lock;
                        BSRecursiveLock_Lock(pDVar12, 0);
                        Struct_140725400_lv1* subGraphs = (Struct_140725400_lv1*)*(long long*)&this->middleHigh->subGraphHandles.data;
                        if (subGraphs->pooledCount == 0) {
                            if (subGraphs->marker != 0) AnimationFileManagerSingleton_CancelRequest(g_pAnimationFileManagerSingleton, 0);
                        } else {
                            ReturnObjectArrayToPool((unsigned long long)&subGraphs->pooledObjects[0], 1);
                        }
                        ((Struct_140725400_x1b8*)(*(long long*)&this->middleHigh->subGraphHandles.data))->animationRequest = 0;
                        subGraphs = (Struct_140725400_lv1*)*(long long*)&this->middleHigh->subGraphHandles.data;
                        long long marker = sub_1407da2b0(lVar4t + 0x50, targetRef, 4, (char)((targetRef == (long long*)TESObjectREFR_pPlayerRefr) + 1), (void*)sub_14072bae0, this, (long long)this->middleHigh + 0x1e8, 1);
                        subGraphs->marker = marker;
                        if (pDVar12 != 0 && *pDVar12 == GetCurrentThreadId()) {
                            if ((int)lVar5t->lock.lockCount == 1) {
                                *pDVar12 = 0;
                                _InterlockedCompareExchange((long*)&lVar5t->lock.lockCount, 0, 1);
                            } else {
                                _InterlockedExchangeAdd((long*)&lVar5t->lock.lockCount, -1);
                            }
                        }
                    }
                    this->middleHigh->currentFurnitureMarkerID = *(unsigned*)&((Struct_140725400_lStack_f0_el*)lStack_f0)[groupIndex].unk00;
                    *(long long*)&this->middleHigh->furnitureIdle =
                        ((Struct_140725400_x28_el*)(((Struct_140725400_lStack_f0_el_b*)lStack_f0)[groupIndex].unk10))[pointIndex].unk10;
                    long long lVar4b = ((Struct_140725400_lStack_f0_el*)lStack_f0)[groupIndex].unk10;
                    MiddleHighProcessData* lVar5b = this->middleHigh;
                    *(unsigned int*)&lVar5b->furniturePathPoint.x = *(unsigned*)&((Struct_140725400_lVar4b_el*)lVar4b)[pointIndex].x;
                    *(unsigned int*)&lVar5b->furniturePathPoint.y = *(unsigned*)&((Struct_140725400_lVar4b_el*)lVar4b)[pointIndex].y;
                    *(unsigned int*)&lVar5b->furniturePathPoint.z = *(unsigned*)&((Struct_140725400_lVar4b_el*)lVar4b)[pointIndex].z;
                    this->middleHigh->currentFurnitureSubgraphID =
                        *(unsigned*)&((Struct_140725400_x28_el*)(((Struct_140725400_lStack_f0_el_b*)lStack_f0)[groupIndex].unk10))[pointIndex].unk0C;
                    local_res18 = 1;
                }
            }

            if (lStack_118 != 0) {
                if (pathArraySize[0] != 0) {
                    unsigned long long n = pathArraySize[0];
                    long long p = lStack_118;
                    do {
                        BSPathingLocation_dtor_b6ab0(p);
                        p = p + 0x30;
                        n--;
                    } while (n != 0);
                }
                BSScrapArrayAllocator_Deallocate(&pathArray);
                pathArraySize[0] = 0;
            }
            BSTArrayBase_dtor_e0ca0(pathArraySize);
            rwLock = lockAlias;
        }

        if (rwLock != 0) BSReadWriteLock_UnlockForWrite(rwLock);
        sub_140734f10(&sa_f8);
        handled = local_res18;
    }

rel:
    if (furnitureRef != 0) {
        int old = _InterlockedExchangeAdd((volatile long*)(furnitureRef + 5), -1);  // atomic like retail (was a plain -1)
        if (((unsigned)old - 1u & 0x3ff) == 0) ((NiRefObject*)(furnitureRef + 4))->DeleteThis();  // retail: rcx = the object
    }
    return handled;
}
