// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
#include "polymorphic_object.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BSHandleRefObject.h"
#include "ref_release.h"
#include "types/TESFurniture.h"
#include "types/hkpWorldObject.h"
#include "types/PathingRequest.h"
#include "types/Struct_140704c70.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include "types/PackageTargetCriteria.h"
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESWorldSpace.h"
#include "types/ActorPackageData.h"
#include "mem_tag_scope_field64.h"
#include "types/MemoryManager.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/Struct_1404a5b20.h"
#include <math.h>
#include "types/InventoryEntryData.h"
#include "types/MiddleHighProcessData.h"
#include "types/PlayerCharacter.h"
#include "types/IOTask.h"
#include "types/TESBoundObject.h"
#include "types/NiNode.h"
#include "types/bhkCharacterController.h"
#include "types/TESRace.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BSFadeNode.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include "types/bhkWorld.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "field_ref_guard_lock_release.h"
#include "types/ActiveEffect.h"
#include "types/BGSSaveLoadGame.h"
#include "types/MagicTargetEffectContainer.h"
#include "types/NiAVObject.h"
#include "types/PackageLocation.h"
#include <stddef.h>
#include "types/ExtraDataList.h"
#include "types/Struct_1407311a0.h"
#include "types/Struct_14072c6b0.h"
#include "types/Struct_140464650.h"
#include "types/ActorState.h"
#include "types/SandBoxActorPackageData.h"
#include "types/PathingCell.h"
#include <xmmintrin.h>
#include "types/BaseExtraList.h"
#include "types/Struct_1407309b0.h"
#include "types/Struct_140710480.h"
#include "types/TESContainer.h"
#include "skd_ints.h"
#include "ref_handle.h"
#include "global_names.h"  // global names

namespace {
// Struct_14072c6b0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14072c6b0_a2 {
    unsigned char _pad_0[0x24];
    unsigned char packType;                // 24  src: GUESS (medium)
};
}
struct AIProcess;
struct Actor;
struct ActorMover;
struct BSTask;
struct ExtraDataList;
struct IAnimationGraphManagerHolder;
struct NiNode;
struct PackageLocation;
struct PackageTargetCriteria;
struct PathingCell;
struct RefrInteraction;
struct TESBoundObject;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
struct TESWorldSpace;

namespace {
// Struct_140721110_payloadObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721110_payloadObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140721110_payloadObj) == 0x10, "Struct_140721110_payloadObj layout");
}

namespace {
// Struct_1407246a0_stateRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407246a0_stateRef {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407246a0_stateRef) == 0x40, "Struct_1407246a0_stateRef layout");
}

namespace {
// Struct_1407300e0_follow: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407300e0_follow {
    unsigned char _pad_0[0x58];
    float pathingLocation;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407300e0_follow) == 0x5C, "Struct_1407300e0_follow layout");
}

namespace {
// Struct_1406e8920_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e8920_p {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406e8920_p) == 0x60, "Struct_1406e8920_p layout");
}

namespace {
// Struct_1407246a0_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407246a0_v16 {
    unsigned char _pad_0[0x204];
    unsigned int unk204;                // 204
};
static_assert(sizeof(Struct_1407246a0_v16) == 0x208, "Struct_1407246a0_v16 layout");
}

namespace {
// Struct_1407246a0_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407246a0_q {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x4D0];         // 58  src: SHAPE (embedded object: address only)
    unsigned char unk528[0x8];          // 528  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407246a0_q) == 0x530, "Struct_1407246a0_q layout");
}

namespace {
// Struct_1407246a0_v30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407246a0_v30 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;                // 1A
    unsigned char _pad_1B[0xCD];
    char* unkE8;                        // E8
};
static_assert(sizeof(Struct_1407246a0_v30) == 0xF0, "Struct_1407246a0_v30 layout");
}

namespace {
// Struct_1407246a0_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407246a0_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int unk120;                // 120
};
static_assert(sizeof(Struct_1407246a0_DAT_1431a5690) == 0x124, "Struct_1407246a0_DAT_1431a5690 layout");
}

namespace {
// Struct_140726ce0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140726ce0_p {
    unsigned char _pad_0[0xF8];
    char* effectContainer;                        // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140726ce0_p) == 0x100, "Struct_140726ce0_p layout");
}

namespace {
// Struct_14072b070_altRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072b070_altRef {
    unsigned char _pad_0[0x60];
    void* parentCell;                        // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14072b070_altRef) == 0x68, "Struct_14072b070_altRef layout");
}

namespace {
// Struct_14072c6b0_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072c6b0_v8 {
    unsigned char _pad_0[0x22];
    unsigned char waitingFlags;                // 22  src: GUESS (low)
};
static_assert(sizeof(Struct_14072c6b0_v8) == 0x23, "Struct_14072c6b0_v8 layout");
}

namespace {
// Struct_14072c6b0_v20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072c6b0_v20 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;                // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14072c6b0_v20) == 0x1B, "Struct_14072c6b0_v20 layout");
}

namespace {
// Struct_1407319d0_mh: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407319d0_mh {
    unsigned char _pad_0[0xA0];
    void* chairBedRef;                        // A0  src: GUESS (medium)
    void* chairBedNext;                        // A8  src: GUESS (medium)
    unsigned char _pad_B0[0x158];
    unsigned int currentFurnitureHandle; // 208  // src: FO4_PDB (confidence: medium) (MiddleHighProcessData::hCurrentFurniture)
    unsigned char _pad_20C[0x4];
};
static_assert(sizeof(Struct_1407319d0_mh) == 0x210, "Struct_1407319d0_mh layout");
}

namespace {
// Struct_14072c6b0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072c6b0_i {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14072c6b0_i) == 0x10, "Struct_14072c6b0_i layout");
}
struct ControlMap;
struct IOManager;
struct TESDataHandler;


namespace { struct Struct_1407311a0_v12; }

// Opaque_1406e8920_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e8920_r;

// Opaque_1406e9020_v11: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e9020_v11;

// Opaque_1406eb560_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406eb560_e;

// Opaque_1407246a0_v86: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407246a0_v86;

// Opaque_1407246a0_v87: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407246a0_v87;

// Opaque_1407246a0_v88: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407246a0_v88;

// Opaque_1407246a0_v89: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407246a0_v89;

// Opaque_14072c6b0_v33: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14072c6b0_v33;

// Opaque_1407300e0_hreq: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407300e0_hreq;

// Opaque_1407300e0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407300e0_p;

namespace {
// Struct_1407246a0_v44: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407246a0_v44 {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1407246a0_v44) == 0x20, "Struct_1407246a0_v44 layout");
}

namespace {
// Struct_1407246a0_v92: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407246a0_v92 {
    unsigned char _pad_0[0x40];
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    void* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4C];
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
};
static_assert(sizeof(Struct_1407246a0_v92) == 0xA8, "Struct_1407246a0_v92 layout");
}

namespace {
// Struct_140725ef0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140725ef0_held {
    unsigned char _pad_0[0x80];
    long long unk80;                    // 80
    unsigned char _pad_88[0x10];
    unsigned int unk98;                 // 98
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_140725ef0_held) == 0xA0, "Struct_140725ef0_held layout");
}

namespace {
// Struct_14072c6b0_v39: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14072c6b0_v39 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14072c6b0_v39) == 0x10, "Struct_14072c6b0_v39 layout");
}
struct TESPackage;
extern "C" TESPackage* ExtraDataList_GetPackageExtra(void* self);  // 140164cc0
extern "C" int ExtraDataList_GetPackageExtraIndex(void* self);  // 140164d80
struct Struct_14017be10;
struct Struct_1406e01d0;
struct Struct_1406e8240;
extern "C" int* ExtraDataList_GetPackageExtraTarget(void* list, void* out);  // 140164db0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" char* TESObjectREFR_GetPackageStartLocationCoord(Actor* self);  // 140303b60
extern "C" unsigned int* TESPackage_GetLocationCoord(TESPackage* self, void* outPos, Actor* target, TESObjectREFR* param_4);  // 14049a190
extern "C" unsigned int* PackageTarget_GetTargReference(PackageTargetCriteria* src, void* out);  // 1404a6610
extern "C" TESPackage* Actor_GetCurrentPackage_a15c0(Actor* a);  // 1406a15c0
extern "C" int* DAT_1420b7dc0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct Point3 {
    float x;
    float y;
    float z;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline explicit RefGuard(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)(ptr + 0x28));
        }
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct RawRefGuard {
    char* p;
    __forceinline explicit RawRefGuard(char* ptr) : p(ptr) {
        _InterlockedIncrement((volatile long*)(ptr + 0x28));
    }
    __forceinline ~RawRefGuard() {
        char* rc = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
};

}
extern "C" TESWorldSpace* TESPackage_GetLocationWorld(TESPackage* self, long long target, long long extraFirst, long long extraSecond);  // 140499cf0
extern "C" char* sub_1407bf310(void* a, void* b);
namespace {

struct RefGuard_1406e9020 {
    char* p;
    __forceinline RefGuard_1406e9020() : p(nullptr) {}
    __forceinline ~RefGuard_1406e9020() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
extern "C" void AIProcess_SetTarget_MiddleHigh(void* self, Actor* b, void* v);  // 140720440
extern "C" TESPackage* AIProcess_GetRunOncePackage(void* owner);  // 140721f50
extern "C" void  AIProcess_SetRunOnceProcedureIndex(void*, int);  // 140722050
extern "C" int   TESPackage_GetProcedureCountForType(unsigned);  // 140779d70
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" float DAT_14209f878;
extern "C" void* TESPackage_GetPackageSecondLocation(void*);  // 140497530
extern "C" int PackageLocation_GetLocType(PackageLocation*);  // 1404a3480
extern "C" long long TESObjectREFR_GetLinkedRef(void*, int);  // 140302050
extern "C" bool PackageLocation_IsLocationGeneric(PackageLocation*);  // 1404a3d40
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" long long PackageLocation_GetLocObject(void*);  // 1404a3610
extern "C" int PackageLocation_GetLocObjectType(void*);  // 1404a3670
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void*, TESObjectCELL*, void*, float, void*, float, void*, void*);  // 1401ba6c0
extern "C" char EvaluateGenericLocation(char* self, char* a2);  // 1406ef680
extern "C" void LinkedList_ClearNodes(void*);  // 14017b860
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct LNode {
  void* v;
  LNode* next;
  static void* operator new(size_t n) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
  }
  LNode(void* x) : v(x), next(0) {}
};
struct Query {
  float pos[3];
  int pad;
  void* owner;
  int kind;
  int pad2;
  long long arr0;
  void** data;
  int arrcap;
  int pad3;
  unsigned count;
  int pad4;
  long long extra[2];
  ~Query() { BSTArrayBase_dtor_e0ca0(&count); }
};
}
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417ed6a8;
extern "C" void AIProcess_AddToProcedureIndexRunning(AIProcess* self, Actor* arg, int n);  // 1406e9b70
namespace {
struct Ref28 {
  char* p;
  // Releases the ref-counted target handle when the function exits.
  ~Ref28() {
    if (p) {
      if ((_InterlockedDecrement((long*)(p + 0x28)) & 0x3FF) == 0) ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
  }
};
}
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" unsigned int PackageTarget_GetTargType(void* a);  // 1404a5b10
extern "C" long long PackageTarget_GetTargObject(Struct_1404a5b20* a);
extern "C" unsigned int PackageTarget_GetTargValue(void* a);  // 1404a5ba0
extern "C" float Calendar_GetHour(void* a);  // 140645fe0
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" void AIProcess_SetTarget(AIProcess* self, Actor* ctx, void* handlePtr);  // 1406e9750
extern "C" TESPackage* AIProcess_GetPackageThatIsRunning(AIProcess* self);  // 1406e9a80
extern "C" void EscortActorPackageData_AddEscortedActor(void* self, void* item);  // 1407b9580
extern "C" unsigned EscortActorPackageData_GetNumEscortedActorsOfType(char* self, Actor* key, long long param);  // 1407b9800
extern "C" unsigned int DAT_14219e55c;
extern "C" void* DAT_1421a05d0;
extern "C" unsigned int DAT_1421a4280[];
extern "C" unsigned int DAT_143230774;
extern "C" char* DAT_143230778;
namespace {

__forceinline void ReleaseRef(char* p) {
    volatile long* rc = (volatile long*)(p + 0x28);
    if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
        char* base = p + 0x20;
        ((NiRefObject*)base)->DeleteThis();
    }
}

struct RefGuard_140718980 {
    char* p;
    __forceinline RefGuard_140718980() : p(nullptr) {}
    __forceinline ~RefGuard_140718980() {
        if (p) {
            ReleaseRef(p);
        }
    }
};

__forceinline void GetHandle4B0(unsigned* out, char* obj) {
    if (!obj || (*(unsigned int*)(obj + 0x28) & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(out, (TESObjectREFR*)obj);
    } else {
        *out = BSUntypedPointerHandle_16_10_hNull;
    }
}

__forceinline void GetHandle640(unsigned* out, long long obj) {
    if (!obj || (*(unsigned int*)(obj + 0x28) & 0x3FF) != 0) {
        CreateRefHandle(out, (TESObjectREFR*)obj);
    } else {
        *out = BSUntypedPointerHandle_16_10_hNull;
    }
}

}
extern "C" char DAT_143257cec[];
extern "C" char DAT_143257cf8[];
extern "C" char DAT_143257ce8[];
extern "C" char DAT_143257cf4[];
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" void GetWeaponDamageForDisplay(InventoryEntryData*, void*, void*);  // 140941c50
namespace {
// Struct_140721110_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140721110_node {
    void* listLink;                        // 00  src: GUESS (low)
    long long item;                    // 08  src: GUESS (medium)
    void* extraList;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x20];
    Struct_140721110_payloadObj* loadTask;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140721110_node) == 0x40, "Struct_140721110_node layout");
}
extern "C" unsigned long long IOManager_TryCancelTask(IOManager* self, BSTask* param_2, void* param_3);  // 140fc2f60
extern "C" IOManager* DAT_14331f570;
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" char BaseExtraList_HasExtra(void*, int);  // 1401573e0
namespace {
struct Guard {
  void* lock;  // src: GUESS (medium) (lock pointer released in destructor)
  explicit Guard(void* lockAddr /* src: GUESS (medium) (lock address passed to LockForRead) */) : lock(lockAddr) { BSReadWriteLock_LockForRead(lockAddr); }  // BSReadWriteLock::LockForRead
  ~Guard() { if (lock) BSReadWriteLock_UnlockForRead(lock); }  // BSReadWriteLock::UnlockForRead
};
}
extern "C" char PlayerCharacter_IsSleepingorResting(void*);  // 140741350
extern "C" char AIProcess_SitOrSleep(AIProcess*, void*);  // 140722310
namespace {
// Struct_1407246a0_v36: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407246a0_v36 {
    unsigned char _pad_0[0x758];
    void* unk758;                       // 758
    unsigned char _pad_760[0x547];
    char unkCA7;                        // CA7
};
static_assert(sizeof(Struct_1407246a0_v36) == 0xCA8, "Struct_1407246a0_v36 layout");
}
namespace {
// Struct_1407246a0_v54: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407246a0_v54 {
    unsigned char _pad_0[0x40];
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    void* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4C];
    unsigned unkA0;                     // A0
    unsigned int unkA4;                 // A4
};
static_assert(sizeof(Struct_1407246a0_v54) == 0xA8, "Struct_1407246a0_v54 layout");
}
extern "C" char* DAT_1431df300;
extern "C" void* DAT_143242650;
extern "C" void* DAT_1431e0b60;
extern "C" char DAT_1420d1769;
extern "C" ControlMap* DAT_1431a5690;
extern "C" NiNode* TESObjectREFR_Get3D2(void* ref);  // 1402ebce0
extern "C" bool TESObjectREFR_SetMarkerUsed(long long* self, unsigned param_2, void** expectedOwner, char create, char skipOwnerCheck);  // 1402ff270
extern "C" unsigned char Actor_IsHandleValid(Actor* actor);  // 1407361e0
extern "C" void sub_140736480(void* self, void* a2);
extern "C" void Actor_HideShield(Actor* self, unsigned char flag);  // 140691fe0
extern "C" void* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" float sub_1401649b0(void* self);
extern "C" void Actor_StartFurnitureScaleAnim(Actor* self, float magnitude);  // 140679670
extern "C" float sub_1401649e0(void* self);
extern "C" void ExtraDataList_SetCachedScale(void* list, float a, float b);  // 140160b20
extern "C" void Actor_ApplySpell(Actor* self, TESForm* obj, void* a3);  // 1406d6c50
extern "C" void BSAnimationGraphManager_AddDependentManager_c0e60(void* a, void* b, void* c);  // 140bc0e60
extern "C" void BSAnimationGraphManager_RemoveDependentManager_c0fb0(void* a, void* b);  // 140bc0fb0
extern "C" unsigned char Actor_HasInteraction(Actor* self);  // 1406bdf20
extern "C" bool TESObjectREFR_GetInteraction(TESObjectREFR* self, void* p);  // 1402e6710
extern "C" bool RefrInteraction_GetActor(void* self, void* out);  // 14078c980
extern "C" bool RefrInteraction_GetTargetAsActor(RefrInteraction* self, void* out);  // 14078c890
extern "C" void Actor_SetMountDismount(Actor* self, char flag);  // 140686420
extern "C" bhkWorld* TESObjectCELL_GetbhkWorld(TESObjectCELL* self);  // 1402be9b0
extern "C" void TaskQueueInterface_QueueHavokCollisionFilterChange(void* self, long long obj, unsigned v);  // 140668580
extern "C" void sub_140403de0(void* a, BSFadeNode* b);
extern "C" void TaskQueueInterface_QueueHavokRemove(void* target, BSFadeNode* obj);  // 140668480
extern "C" void TaskQueueInterface_QueueHavokCollisionLayerGroupChange(void* a, BSFadeNode* obj, int p3, int p4);  // 1406685c0
extern "C" void TaskQueueInterface_QueueHavokAdd(void* a, BSFadeNode* target, bhkWorld* extra, unsigned d);  // 1406683f0
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" unsigned long long sub_140556050(void* flag, void* in);
extern "C" void IAnimationGraphManagerHolder_SetRagdollPhysicsWorld(IAnimationGraphManagerHolder* self, void* arg);  // 1406b7e60
extern "C" void AIProcess_SetupCharacterControllerForSitSleep(AIProcess* self, TESObjectREFR* obj, char* form, unsigned p4);  // 14072b3f0
extern "C" void sub_1402fa990(void* self, void* a2);
namespace {

// BSHandleRefObject-style ref: count at +0x28 (low 10 bits = refs), released through vtbl slot 1 of the
// sub-object at +0x20.
__forceinline void AddRefH(char* o) { _InterlockedIncrement((volatile long*)(o + 0x28)); }
__forceinline void ReleaseH(char* o) {
  if (o) {
    char* q = o + 0x20;
    if ((_InterlockedDecrement((volatile long*)(o + 0x28)) & 0x3FF) == 0)
      ((NiRefObject*)q)->DeleteThis();
  }
}
// NiRefObject-style ref: count at +8, slot 0 is the deleting destructor.
__forceinline void ReleaseN(char* o) {
  if (o && _InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
    ((PolymorphicObject*)o)->DeletingDtor(1);
}
// vfunc at vtbl +0x10 of a sub-object: bool f(this, out)
__forceinline bool Vc10(char* sub, void* out) {
  return ((unsigned char (*)(char *, void *))(*(const IAnimationGraphManagerHolder_vtbl**)sub)->GetAnimationGraphManagerImpl)(sub, out) != 0;  // class: GUESS (confidence: medium) (read, not recorded)
}

struct RefTriple { char* a; char* b; int c; };   // {ref, ref, int} passed to sub_140736480
struct RefPair { char* a; char* b; };            // {ref, ref} passed to sub_1402fa990
struct OutArg { void* p; char f; };              // {ptr, byte} passed to sub_1406b7e60

}
extern "C" bhkCharacterController* Actor_GetCharController(Actor*);  // 140675310
extern "C" void NiMatrix3_FromEulerAnglesZXY(void*, float, float, float);  // 140edf900
extern "C" void ReturnObjectArrayToPool(void*, bool);  // 1406bd610
extern "C" bool Actor_IsPathValid(Actor*);  // 1406a6920
extern "C" float Actor_GetCurrentMovementSpeed_Process(void*);  // 1406af0d0
extern "C" void sub_140703bf0(AIProcess*);
extern "C" void BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void dtor_14179a8d0();
extern "C" const float DAT_141b5be6c;
extern "C" const float DAT_1418121c8;
extern "C" char DAT_143244300[];
extern "C" int DAT_143244308;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" volatile unsigned DAT_1432442a0;
extern "C" volatile long DAT_1432442a4;
extern "C" BGSSaveLoadGame* DAT_143223e18;
// class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
namespace {
struct Lock {
  volatile unsigned* l;
  explicit Lock(volatile unsigned* p) : l(p) { BSRecursiveLock_Lock((unsigned*)p, 0); }
  ~Lock() {
    _mm_lfence();
    if (CommandedActorDataSpinLock == GetCurrentThreadId()) {
      if (g_AIProcess_int == 1) {
        CommandedActorDataSpinLock = 0;
        _mm_mfence();
        _InterlockedCompareExchange(&g_AIProcess_int, 0, 1);
      } else {
        _InterlockedDecrement(&g_AIProcess_int);
      }
    }
  }
};
struct Ref {
  char* p;
  __forceinline ~Ref() {
    if (p) {
      long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
      if (((unsigned)(old - 1) & 0x3ff) == 0)
        ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
  }
};
}
extern "C" TESObjectCELL* PackageLocation_GetCell(const char* p);  // 1404a35f0
extern "C" unsigned TESPackage_GetLocationRadius(TESPackage* obj, char* a2);  // 14049a4b0
extern "C" char EvaluateReferenceforSitSleep(long long self, long long* a2);  // 140734960
extern "C" void BSSimpleList_Clear_7f6b0(void* node, void* a, void*);  // 14017f6b0
extern "C" float DAT_14209f890;
#define STEP(x) try { x; } catch (...) { throw; }
namespace {
struct Node {
    unsigned long long value;
    Node* next;
};
}
namespace {
typedef void (*Callback)(void*, void*);
}
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* a);  // 1402e4ac0
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* a);  // 1402ffa40
extern "C" bool TESPackage_GetOncePerDay(TESPackage* a);  // 140497320
extern "C" bool TESPackage_GetIsCreated(TESPackage* a);  // 140497360
extern "C" int Calendar_GetDay(void* a);  // 140645fc0
extern "C" int Actor_GetCurrentProcessType(Actor* actor);  // 140675520
extern "C" void* Actor_GetBestFood(TESObjectREFR* self);  // 14068be20
extern "C" void Actor_SetRunOnceExtraPackage(Actor* self, TESPackage* a2, unsigned long long a3);  // 14069fe70
extern "C" unsigned char Actor_IsWaitingOnPath(Actor* self);  // 1406a6960
extern "C" void Actor_RemoveExtraArrows3D(Actor* self);  // 1406aca00
extern "C" void Actor_Eat(Actor* self, void* alchemyItem, ExtraDataList* extraData);  // 1406d5550
extern "C" bool AIProcess_CheckforNewPackage(AIProcess* self, Actor* ctx, unsigned char force);  // 1406e8240
extern "C" unsigned int AIProcess_ComputeLastTimeProcessed(AIProcess* a);  // 1406e8370
extern "C" unsigned int AIProcess_ClearTarget(AIProcess* a);  // 1406e97b0
extern "C" void AIProcess_ClearCurrentPackage(char* a, __int64 aw2);  // 1406e99e0
extern "C" void AIProcess_ProcessPursue(char* a, __int64 aw2, __int64 aw3);  // 1406e9d00
extern "C" void AIProcess_ProcessTravel(AIProcess* self, Actor* actor, bool a3, bool a4, int a5, bool a6);  // 1406e9fd0
extern "C" bool AIProcess_CanProcessPackage(AIProcess* self, Actor* obj, TESPackage* other);  // 1406eb500
extern "C" void AIProcess_ResetTarget(AIProcess* self, Actor* arg);  // 1406ebf20
extern "C" void AIProcess_ProcessLand_Low(AIProcess* a, Actor* b);  // 1406ed630
extern "C" void AIProcess_ProcessAvoidArea_Low(AIProcess* a, Actor* b);  // 1406eee40
extern "C" bool AIProcess_ProcessActivateOneHour(AIProcess* self, Actor* actor);  // 1406f13b0
extern "C" unsigned char AIProcess_ContinuingPackageforPC(AIProcess* a);  // 1406f7190
extern "C" void AIProcess_ProcessRemoveWorn(AIProcess* self, Actor* child, unsigned char postHook);  // 1407202f0
extern "C" char AIProcess_ProcessAlarm_MiddleHigh(AIProcess* self, Actor* actor);  // 14072fee0
extern "C" void AIProcess_ProcessDialogue_MiddleHigh(AIProcess* self, Actor* actor);  // 140732460
extern "C" void* BSSimpleList_delete_35990(long long* self, unsigned flags);  // 140735990
namespace {
struct TagScope_14072c6b0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14072c6b0(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_14072c6b0() {
        *slot = old;
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ListNode {
    void* item;
    ListNode* next;
};
}
extern "C" int PlayerCharacter_GetNumberOfFollowers(void*);  // 1407553e0
extern "C" void TESPackage_SetWaiting(void* self, char on);  // 140496f30
extern "C" void ActorPackage_Clear(void* self, Actor* arg);  // 1406e0210
extern "C" void AIProcess_SetupNewPackage(AIProcess*);  // 1406f3ef0
extern "C" float TESPackage_GetPackageRadiusActorToRefTarget(TESPackage*, void*, int);  // 14049e410
extern "C" void ActorState_DoSetMoveMode(ActorState*, unsigned short);  // 1406e1490
extern "C" unsigned char AIProcess_SetupPathFinding(AIProcess* self, Actor* obj, void* a, TESObjectCELL* b, TESWorldSpace* c);  // 1406eb870
extern "C" int DAT_14209fdd0;
extern "C" const float DAT_14209fe48;
namespace {
// Struct_14072d370_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14072d370_v9 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x40];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
    void* targetCellRef;                        // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_14072d370_v9) == 0x68, "Struct_14072d370_v9 layout");
}
namespace {
struct RefGuard_14072d370 {
    char* p;
    __forceinline RefGuard_14072d370() : p(0) {}
    __forceinline ~RefGuard_14072d370() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
extern "C" bool ActorMover_GetCurrentRequest(ActorMover* self, void* out);  // 140792040
extern "C" char* BSPathingLocation_GetCell(void* a);  // 1411b7070
extern "C" TESWorldSpace* PathingCell_GetWorldSpace(PathingCell* space);  // 1404e0270
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* PathingRequest_ctor_e3260(void* mem);  // 1404e3260
extern "C" char* TESPackage_GetLocationCell(TESPackage* pkg, Actor* actor);  // 140499f50
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* actor, void* request);  // 1406a56b0
extern "C" bool sub_1407be890(SandBoxActorPackageData* data, Actor* actor, bool a3);
extern "C" bool SandBoxActorPackageData_ShouldPickNewProcedure(SandBoxActorPackageData* data, TESObjectREFR* actor);  // 1407be8d0
extern "C" void Actor_ClearLookAtTarget(Actor* actor);  // 1406a6c90
extern "C" void SandBoxActorPackageData_PickProcedure(void* data, Actor* actor, TESPackage* pkg);  // 1407bdea0
extern "C" void AIProcess_ProcessEat_MiddleHigh(AIProcess* self, void* actor, void* ref);  // 1407319d0
namespace {
typedef void (*ReleaseFn)(char*);
typedef void (*DtorFn)(char*, int);
typedef void (*VoidFn)(char*);

inline void RefRelease(char* ref) {
  if (!ref) return;
  char* h = ref + 0x20;
  long old = _InterlockedExchangeAdd((volatile long*)(h + 8), -1);
  if (((old - 1) & 0x3ff) == 0) ((ReleaseFn)(*(const BSHandleRefObject_vtbl**)h)->DeleteThis)(h);  // class: GUESS (confidence: medium) (read, not recorded)
}
inline void ObjAddRef(char* p) {
  if (p) _InterlockedIncrement((volatile long*)(p + 8));
}
inline void ObjRelease(char* p) {   // BSIntrusiveRefCounted: count +8, deleting dtor slot 0
  if (p) refs::Release((refs::CountedObject*)p);
}

// request a path toward `ref` (its position, cell, worldspace) and hand it to the actor
__forceinline void RequestPathToRef(char* actor, char* req, char* ref, float radius) {
  char* h = req;
  ObjAddRef(req);
  TESObjectCELL* cell = (TESObjectCELL*)(*(char**)(ref + 0x60));
  ((Actor*)actor)->BuildRequest(&h, ref + 0x54, cell, ((TESObjectREFR*)ref)->GetWorldSpace(), radius, nullptr);
  ObjRelease(h);
}

__forceinline void StartRequest(char* actor, char* req, char* data) {
  req[0x83] = ((unsigned char)req[0x83] & 0xfe) | 2;
  char* h = req;
  _InterlockedIncrement((volatile long*)(req + 8));
  Actor_SetPathfindingGoal_a56b0((Actor*)actor, &h);
  ObjRelease(h);
  *(int*)(data + 8) = 1;
}
}
extern "C" float DAT_1420b7110;
namespace {
struct Owner;
}
extern "C" unsigned int* ExtraDataList_GetContainerReferenceHandle(void* a, void* out);  // 140164c80
extern "C" bool TESObjectREFR_HasObjectId(TESObjectREFR* self, int x);  // 1402e8440
extern "C" TESContainer* TESObjectREFR_GetContainer(TESObjectREFR* self);  // 1402e8660
extern "C" long long TESObjectREFR_GetInventoryItem(TESObjectREFR* self, void* a, unsigned b);  // 1402e88f0
extern "C" void TESNPC_InitDefaultWorn(void* self, char* ref, bool a3, bool equipBest, bool a5, bool noTlsFlag);  // 1403c4440
extern "C" int TESPackage_GetInitialTargetCount(TESPackage* self);  // 14049c430
extern "C" int PackageTarget_GetTargObjectType(PackageTargetCriteria* self);  // 1404a5b40
extern "C" void Actor_PutItemInReference(Actor* self, TESBoundObject* item, void* unused, TESObjectREFR* src, int count, int filter);  // 14068a6c0
extern "C" void AIProcess_SetCurrentActionComplete(AIProcess* self, bool b);  // 1406e96b0
extern "C" float DAT_14209fe78;
extern "C" float DAT_14209fe90;
extern "C" char* DAT_1431df268;
extern "C" char* DAT_1431df270;
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" bool AIProcess_GetCurrentActionComplete(void* proc);  // 1406e96e0
extern "C" void AIProcess_SetupSpecialIdle(AIProcess*, void*, int, void*, bool, bool, void*);  // 1406f0a20
extern "C" TESForm* TESObjectREFR_GetOwner(TESObjectREFR* ref);  // 140300440
extern "C" unsigned BSSimpleList_CountNonNullItems(void* list);  // 14071e790
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" void AIProcess_ProcessActivate_MiddleHigh(AIProcess* proc, char* actor, int advances);  // 14072f420
extern "C" bool Actor_DidPathingFail(Actor* actor);  // 1406a69e0
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess* proc, char* actor, int newState, unsigned* handle, int a5);  // 1407246a0
extern "C" void AIProcess_ClearFurniture(AIProcess* proc, Actor* actor);  // 14071fec0
extern "C" bool ActorState_DoGetMoveModeBits(void* flags, unsigned bits);  // 1406e1530
extern "C" void Actor_ResetAIProcessFlags(char* actor);  // 140692580
namespace {
struct ListNode_1407319d0 {        // BSSimpleList<TESObjectREFR*> node
    char* item;
    ListNode_1407319d0* next;
};

// ref handle of `ref` (retail: the invalid handle only for a live ref whose handle count is 0)
__forceinline unsigned HandleOf(char* ref, unsigned* tmp) {
    if (ref && (*(unsigned*)(ref + 0x28) & 0x3FF) == 0)
        return (BSUntypedPointerHandle_16_10_hNull);
    CreateRefHandle(tmp, (TESObjectREFR*)ref);
    return *tmp;
}

__forceinline void ReleaseRef_1407319d0(char* r) {
    if ((_InterlockedDecrement((volatile long*)(r + 0x28)) & 0x3FF) == 0)
        ((NiRefObject*)(r + 0x20))->DeleteThis();
}
}

// sub_1406e8920  name: AIProcess::GetCurrentDestinationCoordinate  // src: FO4_PDB (order: between 1406e8440 and 1406e9670; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1024, here 1275)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406e8920: evaluates the current package/procedure target position for an AI process.
// Draft fk05 checked line by line against the retail asm (2026-11-26); it was a trap stub.
float* AIProcess::GetCurrentDestinationCoordinate(float* outPos /* src: GUESS (low) */, Actor* subject /* src: GUESS (low) */, bool useInterrupt /* src: GUESS (low) */) {
    SKD_FN(1406e8920);
    float x = NiPoint3_ZERO;
    float y = g_HighProcessData_ctor_float;
    float z = g_HighProcessData_ctor_float_2;

    TESPackage* pkg = this->currentPackage.package;

    RefGuard targetGuard;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &targetGuard.p);
    TESObjectREFR* curRef = (TESObjectREFR*)targetGuard.p;
    RefGuard curRefGuard(((char*)curRef));
    curRef = (TESObjectREFR*)curRefGuard.p;

    unsigned arrestHandle = this->arrestTarget;
    RefGuard arrestGuard;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&arrestHandle, &arrestGuard.p);

    int idx;
    if (this->GetCurrentPackage_140721f30()) {
        idx = this->GetRunOnceProcedureIndex();
    } else {
        idx = this->currentPackage.currentProcedureIndex;
    }

    if (!useInterrupt) {
        if (!pkg) {
            outPos[0] = x;
            outPos[1] = y;
            outPos[2] = z;
            return outPos;
        }
        if (pkg->IsInterruptPackage()) {
            pkg = ExtraDataList_GetPackageExtra(&subject->extraList);
            idx = ExtraDataList_GetPackageExtraIndex(&subject->extraList);
            int tmpHandle;
            int* h = ExtraDataList_GetPackageExtraTarget(&subject->extraList, &tmpHandle);
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &curRefGuard.p);
            curRef = (TESObjectREFR*)curRefGuard.p;
        }
    }

    if (!pkg) {
        outPos[0] = x;
        outPos[1] = y;
        outPos[2] = z;
        return outPos;
    }

    intptr_t ptype = (int)pkg->procedureType;
    if ((int)ptype == -1) {
        outPos[0] = x;
        outPos[1] = y;
        outPos[2] = z;
        return outPos;
    }

    int code = Procedure_Action[ptype][idx];
    switch (code) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 12:
    case 13:
    case 14:
    case 27:
    case 29:
    case 41:
    case 43:
    case 49:
        if (pkg->packLoc) {
            Point3 tmp42;
            float* res = (float*)pkg->GetLocationCoord((unsigned*)&tmp42, (long long*)subject, nullptr);
            x = res[0];
            y = res[1];
            z = res[2];
        } else {
            x = subject->data.location.x;
            y = subject->data.location.y;
            z = subject->data.location.z;
        }
        break;

    case 26:
        x = subject->data.location.x;
        y = subject->data.location.y;
        z = subject->data.location.z;
        if (curRef) {
            TESObjectREFR* castRef = (TESObjectREFR*)((curRef->formType == 0x3E) ? (char*)curRef : nullptr);
            if (castRef) {
                RawRefGuard g40(((char*)curRef));
                Opaque_1406e8920_r* r = (Opaque_1406e8920_r*)curRefGuard.p;
                TESPackage* subPkg = Actor_GetCurrentPackage_a15c0((Actor*)r);
                if (subPkg) {
                    Point3 tmp41;
                    float* res = (float*)subPkg->GetLocationCoord((unsigned*)&tmp41, (long long*)r, nullptr);
                    x = res[0];
                    y = res[1];
                    z = res[2];
                }
            }
        }
        break;

    case 46:
        if (((*(unsigned char*)&pkg->packData.packageSpecificFlags >> 2) & 1) == 0 && pkg->packLoc) {
            Point3 tmp43;
            float* res = (float*)pkg->GetLocationCoord((unsigned*)&tmp43, (long long*)subject, nullptr);
            x = res[0];
            y = res[1];
            z = res[2];
        } else {
            PackageTargetCriteria* sub40 = (PackageTargetCriteria*)(pkg->packTarg);
            if (sub40) {
                unsigned tmp38;
                unsigned* h = PackageTarget_GetTargReference(sub40, &tmp38);
                RefGuard targetRefGuard;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &targetRefGuard.p);
                if (targetRefGuard.p) {
                    x = ((Struct_1406e8920_p*)targetRefGuard.p)->positionX;
                    y = ((Struct_1406e8920_p*)targetRefGuard.p)->positionY;
                    z = ((Struct_1406e8920_p*)targetRefGuard.p)->positionZ;
                } else {
                    x = subject->data.location.x;
                    y = subject->data.location.y;
                    z = subject->data.location.z;
                }
            }
        }
        break;

    case 54:
        if (!useInterrupt && pkg->packData.packType == 6) {
            if (pkg->packLoc) {
                Point3 tmp44;
                float* res = (float*)pkg->GetLocationCoord((unsigned*)&tmp44, (long long*)subject, nullptr);
                x = res[0];
                y = res[1];
                z = res[2];
            } else {
                float* res = (float*)TESObjectREFR_GetPackageStartLocationCoord(subject);
                x = res[0];
                y = res[1];
                z = res[2];
            }
        } else if (curRef) {
            z = curRef->data.location.z;
            y = curRef->data.location.y;
            x = curRef->data.location.x;
        } else {
            x = subject->data.location.x;
            y = subject->data.location.y;
            z = subject->data.location.z;
        }
        break;

    default:
        break;
    }

    outPos[0] = x;
    outPos[1] = y;
    outPos[2] = z;
    return outPos;
}

// sub_1406e9020  name: AIProcess::GetCurrentDestinationWorldSpace  // src: FO4_PDB (order: between 1406e8440 and 1406e9670; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 420, here 503)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406e9020: resolves target actor/object reference for package/dialogue procedure evaluation
// Draft fk05 checked line by line against the retail asm (2026-11-26); it was a trap stub.
TESWorldSpace* AIProcess::GetCurrentDestinationWorldSpace(Actor* actor /* src: GUESS (low) */) {
    SKD_FN(1406e9020);
    TESWorldSpace* result = nullptr;
    RefGuard_1406e9020 ref1;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &ref1.p);

    if (actor) {
        result = actor->GetWorldSpace();
    }

    TESPackage* curPackage = this->currentPackage.package;  // src: GUESS (confidence: medium)
    if (curPackage) {
        s64 procRow = (int32_t)curPackage->procedureType;  // src: GUESS (medium) (row index into DAT_1420b7dc0)
        int procIndex;
        if (this->GetCurrentPackage_140721f30()) {
            procIndex = this->GetRunOnceProcedureIndex();
        } else {
            procIndex = this->currentPackage.currentProcedureIndex;
        }

        switch (Procedure_Action[procRow][procIndex]) {
        case 0:
        case 4:
        case 5:
        case 7:
        case 0x31:
            if (!curPackage->packLoc)
                goto LABEL_21;
            result = curPackage->GetLocationWorld(actor, 0, 0);
            break;

        case 0x2E:
            if (((*(uint8_t*)&curPackage->packData.packageSpecificFlags >> 2) & 1) == 0 && curPackage->packLoc) {
                result = curPackage->GetLocationWorld(actor, 0, 0);
                break;
            }
            // fallthrough
        case 1:
        case 2:
        case 3:
        case 6:
        case 8:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0x1D:
            if (ref1.p) {
                result = ((TESObjectREFR*)ref1.p)->GetWorldSpace();
                break;
            }
            // fallthrough
        case 0x1A:
        case 0x36:
        LABEL_21:
            result = actor->GetWorldSpace();
            break;

        case 0x29: {
            ActorPackageData* dialogueData = this->currentPackage.data;
            if (dialogueData) {
                char scratchBuf[8];
                Opaque_1406e9020_v11* escortHandle = (Opaque_1406e9020_v11*)sub_1407bf310(dialogueData, scratchBuf);
                RefGuard_1406e9020 ref2;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(escortHandle, &ref2.p);
                if (ref2.p) {
                    result = ((TESObjectREFR*)ref2.p)->GetWorldSpace();
                }
            }
            break;
        }

        default:
            break;
        }
    }

    return result;
}

// sub_1406e9750  name: AIProcess::SetTarget  // src: FO4_PDB (AIProcess::SetTarget, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1406e9750 -- if this->+8 is set forward (this, b, &copy-of-*pv) to sub_140720440, else store *pv at this+0x114.
void AIProcess::SetTarget(Actor* apActor /* name src: FO4_PDB */, unsigned* ahRef /* name src: FO4_PDB */) {
    SKD_FN(1406e9750);
  unsigned handle = *ahRef;  // src: GUESS (medium)
  if (this->middleHigh) {
    AIProcess_SetTarget_MiddleHigh(this, apActor, &handle);
    return;
  }
  this->target = handle;
}

// sub_1406e9a20  name: AIProcess::GetInstanceDataThatIsRunning  // src: FO4_PDB (AIProcess::GetInstanceDataThatIsRunning, exact hash of the masked bytes, unique on both sides)
// sub_1406e9a20 -- if sub_140721f50(self) return sub_1407220b0(self); else return self->+0x28.
ActorPackageData* AIProcess::GetInstanceDataThatIsRunning() {
    SKD_FN(1406e9a20);
  if (AIProcess_GetRunOncePackage(this) != nullptr) return this->GetRunOncePackageData();
  return this->currentPackage.data;
}

// sub_1406e9a50  name: AIProcess::GetCurrentPackage  // src: GUESS (confidence: medium) (falls back to the currentPackage.package field at +0x20 when the helper returns null)
// Returns sub_140721f30((AIProcess*)a1) if non-null, otherwise the qword at a1+0x20.
long long AIProcess::GetCurrentPackage_1406e9a50() {
    SKD_FN(1406e9a50);
    TESPackage* result = this->GetCurrentPackage_140721f30();  // src: GUESS (high) returned package or fallback value
    if (!result)
        return (long long)this->currentPackage.package;
    return (long long)result;
}

// sub_1406e9a80  name: AIProcess::GetPackageThatIsRunning  // src: LE_MAP (?GetPackageThatIsRunning@AIProcess@@QAEPAVTESPackage@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 4.0)
// sub_1406e9a80 -- returns sub_140721f50(this) if non-null, else the fallback pointer at this+0x20.
TESPackage* AIProcess::GetPackageThatIsRunning() {
    SKD_FN(1406e9a80);
    TESPackage* package = AIProcess_GetRunOncePackage(this);  // src: GUESS (medium)
    if (package == 0)
        package = this->currentPackage.package;  // fallback when the callee returns null
    return package;
}

// sub_1406e9ae0  name: AIProcess::SetProcedureIndexRunning  // src: FO4_PDB (AIProcess::SetProcedureIndexRunning, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1406e9ae0 -- walk up the owner chain updating a per-level index: set the value (through the
// accessor if one exists, else the raw field +0x34), then continue with the parent's mapped value.
void AIProcess::SetProcedureIndexRunning(int index /* src: GUESS (low) */) {
    SKD_FN(1406e9ae0);
  while (true) {
    TESPackage* parent = AIProcess_GetRunOncePackage(this);  // src: GUESS (medium)
    if (!parent) parent = (TESPackage*)this->currentPackage.package;
    if (AIProcess_GetRunOncePackage(this)) AIProcess_SetRunOnceProcedureIndex(this, index);
    else this->currentPackage.currentProcedureIndex = index;
    if (!parent) break;
    index = TESPackage_GetProcedureCountForType(parent->procedureType);
    int currentIndex;  // src: GUESS (medium)
    if (this->GetCurrentPackage_140721f30()) currentIndex = this->GetRunOnceProcedureIndex();  // src: GUESS (low)
    else currentIndex = this->currentPackage.currentProcedureIndex;  // src: GUESS (low)
    if (currentIndex < index) return;
    index = index - 1;
  }
}

// sub_1406eb560  name: AIProcess::GetLocationForPackage  // src: LE_MAP (?GetLocationForPackage@AIProcess@@AAEPAVTESObjectREFR@@PAVActor@@PAVTESPackage@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406eb560 - pop the next queued result for an entry, running a query to fill the queue when empty
TESObjectREFR* AIProcess::GetLocationForPackage(TESObjectREFR* actorRef /* src: GUESS (medium) */, TESPackage* package /* src: GUESS (medium) */, char useAltPackage /* src: GUESS (low) */) {
    SKD_FN(1406eb560);
  Actor* result = 0;  // src: GUESS (medium) - returned when no entry is produced
  void* target;  // src: GUESS (low) - package location/target object
  if (useAltPackage) target = TESPackage_GetPackageSecondLocation(package);  // src: GUESS (low)
  else target = package->packLoc;  // src: GUESS (low)
  if (!target) return nullptr;
  if (!PackageLocation_GetLocType((PackageLocation*)target)) result = (Actor*)((PackageLocation*)target)->GetLocReference();  // src: GUESS (low)
  if (PackageLocation_GetLocType((PackageLocation*)target) == 6) return (TESObjectREFR*)TESObjectREFR_GetLinkedRef(actorRef, 0);  // src: GUESS (low)
  if (!PackageLocation_IsLocationGeneric((PackageLocation*)target) || (!this->middleHigh && (package->packData.packFlags & 4) == 0)) return result;  // src: GUESS (low)
  LNode* node = (LNode*)this->genericLocations.next;  // src: GUESS (medium) - head of the result queue
  if (!node) {
    if (!this->genericLocations.item) {
      TESObjectCELL* cell = (TESObjectCELL*)(*(void**)&actorRef->parentCell);  // src: GUESS (medium) - cell the actor is in
      {
        Query q;
        q.pos[0] = actorRef->data.location.x;
        q.pos[1] = actorRef->data.location.y;
        q.pos[2] = actorRef->data.location.z;
        q.kind = 0;
        q.arr0 = 0;
        q.data = 0;
        q.arrcap = 0;
        BSTArrayBase_ctor(&q.count);
        q.extra[0] = 0;
        q.extra[1] = 0;
        q.owner = actorRef;
        int targetKind = PackageLocation_GetLocType((PackageLocation*)target);  // src: GUESS (low)
        if (targetKind == 4) {
          q.extra[0] = PackageLocation_GetLocObject(target);  // src: GUESS (low)
          q.kind = 0;
        } else if (targetKind == 5) {
          q.kind = PackageLocation_GetLocObjectType(target);  // src: GUESS (low)
        }
        float outRadius = 0.0f;  // src: GUESS (low)
        float radius;  // src: GUESS (low)
        if (package && package->GetAcquireRadius((Actor*)actorRef, &outRadius)) {
          radius = outRadius;
        } else {
          radius = fAIAcquireObjectDistance;
          outRadius = radius;
        }
        TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, cell, q.pos, radius, &actorRef->data.location, radius, (void*)EvaluateGenericLocation, &q.owner);
        unsigned i = 0;
        for (unsigned n = q.count; i < n; ++i) {
          void** arr = q.data;  // src: GUESS (low)
          Opaque_1406eb560_e* e = (Opaque_1406eb560_e*)arr[i];  // src: GUESS (low) - queued result entry
          if (e) {
            if (this->genericLocations.item) {
              LNode* nn = new LNode((void*)this->genericLocations.item);  // src: GUESS (low)
              nn->next = (LNode*)this->genericLocations.next;
              *(LNode**)&this->genericLocations.next = nn;
              e = (Opaque_1406eb560_e*)arr[i];
              n = q.count;
            }
            *(void**)&this->genericLocations.item = e;
          }
        }
        if (q.data) {
          BSScrapArrayAllocator_Deallocate(&q.arr0);
          q.count = 0;
        }
      }
      node = (LNode*)this->genericLocations.next;
    }
    if (!node && !this->genericLocations.item) return result;
  }
  TESObjectREFR* popped = this->genericLocations.item;  // src: GUESS (medium) - value taken off the queue
  if (node) {
    *(LNode**)&this->genericLocations.next = node->next;
    *(void**)&this->genericLocations.item = node->v;
    node->next = 0;
    LinkedList_ClearNodes(node);
    operator_delete_sized(node, 0x10);
  } else {
    this->genericLocations.item = nullptr;
  }
  return popped;
}

// sub_1406ee410  name: AIProcess::ProcessAmbushWait_Low  // src: FO4_PDB (order: between 1406edb00 and 1406efc10; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 339, here 350)
// sub_1406ee410 - pick a response for the current target ref (sibling of sub_1406edb80)
void AIProcess::ProcessAmbushWait_Low(Actor* context /* src: GUESS (low) */) {
    SKD_FN(1406ee410);
  TESPackage* package /* src: GUESS (medium) */ = AIProcess_GetRunOncePackage(this);
  if (!package) package = this->currentPackage.package;
  TESForm* targetRef /* src: GUESS (medium) */ = nullptr;
  Ref28 r;
  r.p = 0;
  // Resolve the target handle (BSPointerHandle::GetAndInvalidate).
  BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &targetRef);
  TESForm* target /* src: GUESS (medium) */ = targetRef;
  r.p = (char*)target;
  int response /* src: GUESS (low) */;
  if (!target) goto L7;
  {
    uint32_t flags /* src: GUESS (medium) */ = target->formFlags;
    if (flags & 0x800) goto L7;
    if (flags & 0x20) {
      package->SetNeverRun((long long)target, true);
    L7:
      response = 2;
    L8:
      AIProcess_AddToProcedureIndexRunning(this, context, response);
      return;
    }
  }
  if (!(((TESObjectREFR*)target)->IsDead(true)) || this->acquireObject) {
    if (!((bool (*)(void*, void*, int, float, bool))(*(const TESPackage_vtbl**)package)->IsActorAtLocation)(package, context, 0, kFloat_Neg1, false)) {
      response = -1;
      goto L8;
    }
    // Distance check against the target (TESObjectREFR::GetDistanceSqFromReference).
    if (context->GetDistanceSqFromReference((TESObjectREFR*)target, 0, 0) != kFloat_Max && ((bool (*)(void*, void*, int))(*(const TESPackage_vtbl**)package)->IsTargetAtLocation)(package, context, 0)) {
      response = 1;
      goto L8;
    }
  } else {
    package->SetNeverRun((long long)target, true);
  }
}

namespace {
// The data of a package in which an actor leads others (EscortActorPackageData).
struct EscortData {
    struct Escorted {
        unsigned handle;
        Escorted* next;
    };
    char unk0[0x20];
    Escorted escorted;  // 20

    __forceinline bool Contains(unsigned handle) const {
        for (const Escorted* entry = &escorted; entry; entry = entry->next) {
            if (entry->handle == handle)
                return true;
        }
        return false;
    }
};

// How a package names its targets (PackageTarget::targType).
enum TargetKind : unsigned { kTargetReference = 0, kTargetType = 1, kTargetLinkedReference = 3 };

__forceinline bool IsSingleTarget(unsigned kind) { return kind == kTargetReference || kind == kTargetLinkedReference; }
}  // namespace

// sub_140718980  name: AIProcess::ProcessCreateFollow_High  // src: LE_MAP (?ProcessCreateFollow_High@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Gathers the actors that an escort package is to lead: each one found gets a package to follow, until there are as many as the
// package asks for. When nobody is missing, or after a while, the actor goes on to the next part of the package.
void AIProcess::ProcessCreateFollow_High(Actor* actor) {
    SKD_FN(140718980);
    constexpr float kMinHours = 0.15000001f;
    TESPackage* package = this->GetPackageThatIsRunning();
    if (!package)
        return;
    auto* packageTarget = (Struct_1404a5b20*)package->packTarg;
    if (!packageTarget)
        return;
    const unsigned kind = PackageTarget_GetTargType(packageTarget);
    auto* escort = (EscortData*)this->GetInstanceDataThatIsRunning();
    const long long targetForm = PackageTarget_GetTargObject(packageTarget);
    unsigned playerHandle;
    GetHandle4B0(&playerHandle, g_pPlayer);
    bool leadsPlayer = escort->Contains(playerHandle);

    refhandle::ReferencePointer found;
    BSPointerHandleManagerInterface_GetSmartPointer(&target, &found);

    int missing = IsSingleTarget(kind) ? 1 : (int)PackageTarget_GetTargValue(packageTarget);
    int toFind = missing;
    if (kind == kTargetType)
        toFind -= (int)EscortActorPackageData_GetNumEscortedActorsOfType((char*)escort, actor, targetForm);

    for (int i = 0; i < toFind; ++i) {
        unsigned handle;
        GetHandle640(&handle, (long long)package->GetEscortTargetForPackage(actor, 1));
        this->SetTarget(actor, &handle);
        if (!refhandle::Resolve(BSPointerHandleManager_5_HandleEntries, &target, &found)) {
            if (!IsSingleTarget(kind))
                break;
            // The one target is gone.
            if (leadsPlayer) {
                unsigned player = hPlayer;
                this->SetTarget(actor, &player);
            }
            Actor_IsPathingComplete(actor);
            AddToProcedureIndexRunning(actor, 1);
            return;
        }
        if (found.object->formType != 0x3E)  // FormType::kActorCharacter
            continue;
        if ((char*)found.object == g_pPlayer) {
            leadsPlayer = true;
            --missing;
        } else {
            this->CreateFollowforEscort(actor, package);
            auto* currentData = (char*)this->GetInstanceDataThatIsRunning();
            unsigned followerHandle;
            GetHandle4B0(&followerHandle, (char*)found.object);
            int follower = followerHandle;
            EscortActorPackageData_AddEscortedActor(currentData, &follower);
        }
    }

    if (leadsPlayer) {
        unsigned player = hPlayer;
        this->SetTarget(actor, &player);
    }
    BSPointerHandleManagerInterface_GetSmartPointer(&target, &found);
    if (missing > 0)
        missing -= (int)EscortActorPackageData_GetNumEscortedActorsOfType((char*)escort, actor, targetForm);
    const float startTime = AIProcess_GetRunOncePackage(this) ? middleHigh->runOncePackage.packageStartTime : currentPackage.packageStartTime;
    const bool hasJustBegun = fabsf(Calendar_GetHour(Calendar_pInstance) - startTime) < kMinHours;
    if (hasJustBegun && (!found.object || missing > 0))
        return;
    AddToProcedureIndexRunning(actor, 1);
}

// sub_140720ba0  name: AIProcess::SetCurrentTorch  // src: LE_MAP (?SetCurrentTorch@AIProcess@@QAE_NPAVItemChange@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 7.2)
// sub_140720ba0 -- replace the owned object slot (+0x220 or +0x260 of the holder at self->middleHigh) with newObj,
// destroying the previous one; notify via sub_140941c50 when self is the global active holder.
char AIProcess::SetCurrentTorch(InventoryEntryData* newObj /* src: GUESS (medium) */, char useSlotB /* src: GUESS (low) */) {
    SKD_FN(140720ba0);
  bool active = (g_pPlayer != nullptr) && ((char*)((PlayerCharacter*)g_pPlayer)->currentProcess == (char*)this); // src: GUESS (medium)
  MiddleHighProcessData* holder = this->middleHigh; // src: GUESS (medium)
  if (holder == 0) return 0;
  if (useSlotB == 0) {
    InventoryEntryData* old = holder->rightHand; // src: COMMONLIB (MiddleHighProcessData::rightHand)
    if (old != (void*)newObj) {
      if (old != 0) {
        InventoryEntryData_dtor(old);
        ((void (*)(void*, unsigned))operator_delete_sized)(old, 0x18);
        holder = this->middleHigh;
      }
      holder->rightHand = newObj;
      if (active) {
        GetWeaponDamageForDisplay(newObj, g_AIProcess_float_2, g_AIProcess_data_2);
        return 1;
      }
    }
  } else {
    InventoryEntryData* old = holder->leftHand; // src: COMMONLIB (MiddleHighProcessData::leftHand)
    if (old != (void*)newObj) {
      if (old != 0) {
        InventoryEntryData_dtor(old);
        ((void (*)(void*, unsigned))operator_delete_sized)(old, 0x18);
        holder = this->middleHigh;
      }
      holder->leftHand = newObj;
      if (active) GetWeaponDamageForDisplay(newObj, g_AIProcess_float, g_AIProcess_data);
    }
  }
  return 1;
}

// sub_140721110  name: AIProcess::RemoveQueuedItem  // src: LE_MAP (?RemoveQueuedItem@AIProcess@@QAEXPAVTESBoundObject@@PAVExtraDataList@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140721110: find node by (+8,+0x10) in list at this->[8]+0x188, unlink, release payload, free node.
void AIProcess::RemoveQueuedItem(TESBoundObject* key /* src: GUESS (low) */, void* key2 /* src: GUESS (low) */) {
    SKD_FN(140721110);
    MiddleHighProcessData* midHigh = this->middleHigh;  // src: GUESS (medium)
    if (!midHigh) return;
    void** listLink = (void**)&midHigh->itemstoEquipUnequip;  // src: GUESS (medium)
    unsigned char matched = 0;  // src: GUESS (medium)
    Struct_140721110_node* node = (Struct_140721110_node*)*listLink;  // src: GUESS (medium)
    while (node) {
        if (matched) break;
        if (node->item == ((long long)key) && (void*)node->extraList == key2) {
            IOTask* pendingJob = (IOTask*)node->loadTask;  // src: GUESS (medium)
            matched = 1;
            if (pendingJob)
                IOManager_TryCancelTask(pIOManager, pendingJob, 0);
            *listLink = node->listLink;
            Struct_140721110_payloadObj* payloadObj = node->loadTask;  // src: GUESS (medium)
            if (payloadObj) {
                if (_InterlockedExchangeAdd((volatile long*)&payloadObj->refCount, -1) == 1)
                    ((PolymorphicObject*)payloadObj)->DeletingDtor(1);
            }
            ((void (*)(void*, unsigned))operator_delete_sized)(node, 0x48);
        } else {
            matched = 0;
            listLink = (void**)node;
        }
        node = (Struct_140721110_node*)*listLink;
    }
}

// sub_140722280  name: AIProcess::ProcessGetUpOneHour  // src: LE_MAP (?ProcessGetUpOneHour@AIProcess@@QAEXPAVActor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 3.0 above the next one)
// sub_140722280 -- if the owner is set: for objects with bit1 of +0x204, take the +0x88 lock around
// a query on +0x70 (id 0xa9); if the query fails/not applicable, fall through to sub_1406d2a40(obj, 1).
void AIProcess::ProcessGetUpOneHour(Actor* obj /* src: GUESS (medium) (object whose idle state is checked) */) {
    SKD_FN(140722280);
  if (this->middleHigh != nullptr) {
    if ((obj->boolFlags >> 1) & 1) {
      char queryResult;  // src: GUESS (medium) (result of the id 0xa9 query under the lock)
      {
        Guard lockGuard((char*)&obj->extraList._lock);  // src: GUESS (medium) (RAII scope for the lock)
        queryResult = BaseExtraList_HasExtra(&obj->extraList, 0xa9);
      }
      if (queryResult != 0) return;
    }
    obj->StopInteractingQuick(true);  // Actor::StopInteractingQuick
  }
}

// sub_140722b70  name: AIProcess::AlignToFurnitureAndAddPostAnimSitSleep  // src: LE_MAP (order: between 140722310 and 1407233b0, callees or strings agree)
// sub_140722b70 -- when the global gate (sub_140741350(DAT_143230778)) is clear and a target exists (+8): if its slot
// +0x2e8 is -1 forward to sub_1406d2a40(p, true); otherwise run sub_140722310(self,p) and on failure zero the short at +0x308.
void AIProcess::AlignToFurnitureAndAddPostAnimSitSleep(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(140722b70);
  if (PlayerCharacter_IsSleepingorResting(g_pPlayer) == 0 && this->middleHigh != nullptr) {
    if ((int)this->middleHigh->currentFurnitureMarkerID == -1) {
      target->StopInteractingQuick(true);
      return;
    }
    if (AIProcess_SitOrSleep(this, target) == 0 && this->middleHigh != nullptr) *(unsigned short*)&this->middleHigh->animActionSuccess = 0;
  }
}

// sub_1407252c0  name: AIProcess::GetFurnitureMarkerID  // src: FO4_PDB (AIProcess::GetFurnitureMarkerID, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 0.86; callees same 0, other 0)
// sub_1407252c0: getter, dword at +0x2e8 of the object at this+8 (0 if none)
unsigned AIProcess::GetCurrentFurnitureMarkerID() {
    SKD_FN(1407252c0);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    if (!middleHigh) return 0;
    return middleHigh->currentFurnitureMarkerID;
}

// sub_1407253c0  name: AIProcess::GetFurnitureIndex  // src: FO4_PDB (AIProcess::GetFurnitureIndex, confidence: high; stands at the same place in 3 paired functions; 5 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1407253c0: getter, dword at +0x2e8 of the object at this+8 (0 if none)
unsigned AIProcess::GetCurrentFurnitureMarkerID_1407253c0() {
    SKD_FN(1407253c0);
    MiddleHighProcessData* middleHigh = this->middleHigh;  // src: GUESS (high) (holds this->middleHigh)
    if (!middleHigh) return 0;
    return middleHigh->currentFurnitureMarkerID;
}

// sub_140725c00  name: AIProcess::CalculateMountPosition  // src: LE_MAP (?CalculateMountPosition@AIProcess@@QAEXAAVActor@@MMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140725c00 -- (this, obj, x, y, z): offset the local vector by obj's +0x1f8 block (+0x168/0x16c/0x170),
// build a 3x3 orientation matrix (sub_140edf900) from obj->vtbl[0x520](0) and the angles at sub_140675310(obj)
// +0x24c/+0x250, rotate the vector and store (rotated + obj position +0x54/+0x58/+0x5c) into this->+8 at
// +200/+0xcc/+0xd0.
void AIProcess::CalculateMountPosition(Actor* obj /* src: GUESS (medium) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, float z /* src: GUESS (low) */) {
    SKD_FN(140725c00);
  if (this->middleHigh != nullptr) {
    TESRace* blk = obj->race;  // src: GUESS (medium)
    x = x + blk->data.mountOffset.x;
    y = y + blk->data.mountOffset.y;
    z = z + blk->data.mountOffset.z;
    bhkCharacterController* charCtrl = Actor_GetCharController(obj);  // src: GUESS (medium)
    float roll, pitch;  // src: GUESS (low)
    if (charCtrl == 0) {
      roll = 0.0f;
      pitch = 0.0f;
    } else {
      roll = charCtrl->rollAngle;
      pitch = charCtrl->pitchAngle;
    }
    float yaw = obj->GetHeading(false);  // src: GUESS (low)
    float rot[9];  // src: GUESS (medium) 3x3 orientation matrix
    NiMatrix3_FromEulerAnglesZXY(rot, yaw, pitch, roll);
    MiddleHighProcessData* dst = this->middleHigh;  // src: GUESS (medium)
    float px = obj->data.location.x;  // src: GUESS (medium)
    float py = obj->data.location.y;  // src: GUESS (medium)
    float pz = obj->data.location.z;  // src: GUESS (medium)
    dst->actorMountPosition.x = x * rot[0] + y * rot[1] + z * rot[2] + px;
    dst->actorMountPosition.y = x * rot[3] + y * rot[4] + z * rot[5] + py;
    dst->actorMountPosition.z = x * rot[6] + y * rot[7] + z * rot[8] + pz;
  }
}

// sub_140725ef0  name: AIProcess::UpdateAnimationTimers  // src: LE_MAP (?UpdateAnimationTimers@AIProcess@@QAEXAAVActor@@M@Z, matched by unique string "StartIdleAnimationDriven")
// sub_140725ef0 -- per-frame tick of an idle-animation-driven timer pair on the owner (a1+8): count down +0x1fc and, at expiry,
// clear + notify; drop the held smart ptr (+0x230) when the shared block is idle; then track the motion-gated flag (+0x32f)
// and the second timer (+0x200), firing sub_140703bf0 on expiry. Finally nudge sub_1406f0e30 when a2 is in the right state.
void AIProcess::UpdateAnimationTimers(Actor* actor /* src: GUESS (medium) */, float dt /* src: GUESS (high) */) {
    SKD_FN(140725ef0);
  if (!this->high) return;
  MiddleHighProcessData* mh = this->middleHigh;  // src: GUESS (medium) middle-high process data
  if (!mh) return;
  float f = *(float*)&mh->weaponChangeClearTime;
  if (f > 0.0f) {
    *(float*)&mh->weaponChangeClearTime = f - dt;
    mh = this->middleHigh;
    if (*(float*)&mh->weaponChangeClearTime <= 0.0f) {
      mh->weaponChangeClearTime = 0;
      ReturnObjectArrayToPool((char*)&this->middleHigh->subGraphIdleManagerRootA.data, true);
      mh = this->middleHigh;
    }
  }
  NiRefObject* sharedBlock = (NiRefObject*)mh->instantInteractionCallback;  // src: GUESS (medium) held ref-counted object (vtable at 0, refcount at +8, slot 0 deleting dtor)
  if (sharedBlock) {
    Struct_140725ef0_held* held = (Struct_140725ef0_held*)mh->subGraphHandles.data;  // src: GUESS (low) object behind the held ptr
    if (!held->unk80 && held->unk98) {
      mh->instantInteractionCallback = 0;
      if (_InterlockedExchangeAdd((volatile long*)&sharedBlock->_refCount, -1) == 1) ((void (*)(void*, int))(*(const NiRefObject_vtbl**)sharedBlock)->__vecDelDtor)(sharedBlock, 1);
    }
  }
  if (*(float*)&this->middleHigh->idleChangeClearTime > 0.0f) {
    if (Actor_IsPathValid(actor)) {
      bool inRange = Actor_GetCurrentMovementSpeed_Process(actor) >= kFloat_5_copy2;  // src: GUESS (low)
      float absValue = fabsf(static_cast<ActorState&>(*actor).DoGetRotationSpeed());  // src: GUESS (low)
      MiddleHighProcessData* gate = this->middleHigh;  // src: GUESS (medium) motion-gate owner
      gate->isIdleClearTimerRunning = gate->isIdleClearTimerRunning || inRange || absValue >= kFloat_0p01745329;
    } else if (!this->middleHigh->isIdleClearTimerRunning) {
      if (AIProcess_UpdateAnimationTimers_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&AIProcess_UpdateAnimationTimers_guard);
        if (AIProcess_UpdateAnimationTimers_guard == -1) {
          BSFixedString_ctor_b0f90(g_strStartIdleAnimationDriven, "StartIdleAnimationDriven");
          crt_atexit(dtor_14179a8d0);
          crt_Init_thread_footer(&AIProcess_UpdateAnimationTimers_guard);
        }
      }
      bool notFound = ((bool (*)(void*, void*))(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*actor))->NotifyAnimationGraph)(&static_cast<IAnimationGraphManagerHolder&>(*actor), g_strStartIdleAnimationDriven) == 0;  // src: GUESS (low)
      MiddleHighProcessData* mhFlag = this->middleHigh;  // src: GUESS (medium)
      if (notFound) mhFlag->isIdleClearTimerRunning = true;
      else mhFlag->idleChangeClearTime = 0;
    }
    MiddleHighProcessData* mhTimer = this->middleHigh;  // src: GUESS (medium)
    if (mhTimer->isIdleClearTimerRunning) {
      *(float*)&mhTimer->idleChangeClearTime = *(float*)&mhTimer->idleChangeClearTime - dt;
      if (*(float*)&this->middleHigh->idleChangeClearTime <= 0.0f) sub_140703bf0(this);
    }
  }
  if (actor->CheckActorStuckPathingWhileAnimationDriven()) this->StopCurrentIdle(actor, true);
}

// sub_140726ce0  name: AIProcess::SetCommandingActor  // src: FO4_PDB (order: between 140725330 and 140727420; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 439, here 458)
// sub_140726ce0: moves an object's owner handle (a1->+8 -> +0x218) to the handle in *a2 under the global
// owner-thread spin lock (DAT_1432442a0 = owner thread id, DAT_1432442a4 = recursion count): notifies the
// old and the new owner's controller (+0xf8: sub_14072a5b0 / sub_14072a370), updates bit 0x10000 of
// a3->+0x204 according to whether the new handle is the invalid handle, and releases the references.
void AIProcess::SetCommandingActor(unsigned* ownerHandle /* src: GUESS (high) */, Actor* ownerSource /* src: GUESS (low) */, ActiveEffect* unusedArg /* src: GUESS (low) */) {
    SKD_FN(140726ce0);
  if (!this->middleHigh)
    return;
  Lock lock(&CommandedActorDataSpinLock);
  MiddleHighProcessData* middleHighData = this->middleHigh;  // src: GUESS (medium)
  if (middleHighData->commandingActor != *ownerHandle || ((pSaveLoadGame->globalFlags >> 1) & 1)) {
    unsigned srcHandle;  // src: GUESS (low)
    int notifyId;  // src: GUESS (low)
    if (ownerSource) {
      notifyId = *ownerSource->GetHandle(&srcHandle);
      middleHighData = this->middleHigh;
    } else {
      notifyId = (BSUntypedPointerHandle_16_10_hNull);
    }
    Ref oldOwner;  // src: GUESS (medium)
    oldOwner.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&middleHighData->commandingActor, &oldOwner.p);
    if (oldOwner.p) {
      MagicTargetEffectContainer* controller = (MagicTargetEffectContainer*)(((Struct_140726ce0_p*)oldOwner.p)->effectContainer);  // src: GUESS (medium)
      if (controller)
        controller->RemoveEntryByKey16((unsigned*)&notifyId);
    }
    if (*ownerHandle == (BSUntypedPointerHandle_16_10_hNull))
      ownerSource->boolFlags &= ~0x10000u;
    else
      ownerSource->boolFlags |= 0x10000u;
    this->middleHigh->commandingActor = *ownerHandle;
    Ref newOwner;  // src: GUESS (medium)
    newOwner.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(ownerHandle, &newOwner.p);
    if (newOwner.p) {
      MagicTargetEffectContainer* controller = (MagicTargetEffectContainer*)(((Struct_140726ce0_p*)newOwner.p)->effectContainer);  // src: GUESS (medium)
      if (controller)
        controller->AddTarget(&notifyId, (Character*)newOwner.p);
    }
  }
}

// sub_140726eb0  name: AIProcess::GetCommandingActor  // src: FO4_PDB (order: between 140725330 and 140727420; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 38, here 38)
// sub_140726eb0: out = dword at +0x218 of the object at this+8, else a default constant
unsigned* AIProcess::GetCommandingActor(unsigned* out) {
    SKD_FN(140726eb0);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    if (middleHigh) *out = middleHigh->commandingActor;
    else *out = (BSUntypedPointerHandle_16_10_hNull);
    return out;
}

// sub_1407270a0  name: AIProcess::GetAlphaMult  // src: FO4_PDB (order: between 140726ee0 and 1407273d0; same size, bytes alike, no other candidate close; FO4 size 27, here 27)
// sub_1407270a0: getter, float at +0x2c8 of the object at this+8 (1.0 if none)
float AIProcess::GetAlphaMult() {
    SKD_FN(1407270a0);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    if (!middleHigh) return 1.0f; // no middle-high process: default multiplier
    return middleHigh->alphaMult;
}

// sub_140728e30  name: AIProcess::GetFaceTargetSourceNode  // src: GUESS (confidence: medium) (reads middleHigh from self, returns the qword at its +0x168 field faceTargetSourceNode, 0 if absent)
// sub_140728e30: getter, qword at +0x168 of the object at this+8 (0 if none)
NiAVObject* AIProcess::GetFaceTargetSourceNode() {
    SKD_FN(140728e30);
    MiddleHighProcessData* middleHigh = this->middleHigh;
    if (!middleHigh) return nullptr;
    return (NiAVObject*)(*(long long*)&middleHigh->faceTargetSourceNode);
}

// sub_14072b070  name: AIProcess::FindBedChairs  // src: LE_MAP (?FindBedChairs@AIProcess@@AAEXPAVActor@@_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14072b070: gather candidate targets around origin (or altRef) through the global query manager, then rebuild the
// singly linked list embedded at (self->middleHigh)+0xA0 from the results and bubble the entries with a valid
// predicate result (sub_140300440) toward the front.
void AIProcess::FindBedChairs(TESObjectREFR* origin /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, char* altRef /* src: GUESS (low) */) {
    SKD_FN(14072b070);
    TESObjectCELL* targetCell = (TESObjectCELL*)(*(char**)&origin->parentCell);  // src: GUESS (low)
    float pos[3];  // src: GUESS (medium)
    pos[0] = origin->data.location.x;
    pos[1] = origin->data.location.y;
    pos[2] = origin->data.location.z;
    TESPackage* pkg = this->GetPackageThatIsRunning();  // src: GUESS (medium)
    if (!pkg)
        return;
    PackageLocation* pkgLoc = pkg->packLoc;  // src: GUESS (medium)
    float radius = 0.0f;  // src: GUESS (medium)
    if (pkg->packData.packType == 3) {
        float chosen;  // src: GUESS (low)
        if (pkgLoc && PackageLocation_GetLocType(pkgLoc) == 1 && (*(unsigned char*)(((char*)PackageLocation_GetCell((char*)pkgLoc)) + 0x40) & 1))
            chosen = kFloat_Max;
        else
            chosen = TESPackage_GetLocationRadius(pkg, (char*)origin);
        radius = chosen;
    } else if (!pkg->GetAcquireRadius((Actor*)origin, &radius)) {
        float chosen;  // src: GUESS (low)
        if (pkgLoc && PackageLocation_GetLocType(pkgLoc) == 1 && (*(unsigned char*)(((char*)PackageLocation_GetCell((char*)pkgLoc)) + 0x40) & 1))
            chosen = kFloat_Max;
        else
            chosen = fAIFindBedChairsDistance;
        radius = chosen;
    }

    // query context: {origin, result array, count, flag}
    struct Ctx {
        char* owner;
        unsigned long long arrLo;
        unsigned long long arrHi;
        int pad;          // +0x18 capacity
        int pad1c;
        unsigned cnt;     // +0x20: retail size part [rbp-0x40] = array head [rbp-0x58] + 0x18
        int pad24;
        char flag;        // +0x28 (retail [rbp-0x38])
    } ctx;  // src: GUESS (low)
    static_assert(offsetof(Ctx, cnt) == 0x20 && offsetof(Ctx, flag) == 0x28, "retail query context layout");
    ctx.arrLo = 0;
    ctx.arrHi = 0;
    ctx.pad = 0;
    STEP(BSTArrayBase_ctor(&ctx.cnt));
    ctx.owner = (char*)origin;
    ctx.flag = flag;
    if (altRef) {
        TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, (TESObjectCELL*)(((Struct_14072b070_altRef*)altRef)->parentCell), altRef + 0x54, radius, altRef + 0x54, radius, (void*)EvaluateReferenceforSitSleep, &ctx);
    } else {
        struct alignas(8) tmp_frame {    // frame_fix: retail frame object v37 (tmp), class 20
            void * tmp;  // 00
            unsigned char _pad_8[0x8];
        } tmp_ff;
        typedef void *tmp_ff_t; tmp_ff_t& tmp = tmp_ff.tmp;
        char* r = ((char* (*)(TESPackage* obj, void* out, char* a2))TESPackage_GetLocationCoord)(pkg, &tmp, (char*)origin);
        TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, targetCell, pos, radius, r, radius, (void*)EvaluateReferenceforSitSleep, &ctx);
    }

    MiddleHighProcessData* middleHighBase = this->middleHigh;  // src: GUESS (medium)
    Node* head = (Node*)&middleHighBase->refListChairBed;  // src: GUESS (medium)
    for (Node* i = head->next; i; head->next = i) {
        Node* cur = i;
        i = cur->next;
        cur->next = 0;
        Node* headNext = head->next;  // src: GUESS (low)
        if (headNext) {
            STEP(BSSimpleList_Clear_7f6b0(headNext, 0, 0));
            operator_delete_sized(headNext, 0x10);
        }
    }
    head->value = 0;
    for (unsigned j = 0; j < ctx.cnt; ++j) {
        unsigned long long* arr = (unsigned long long*)ctx.arrHi;
        Node* headSlot = (Node*)&this->middleHigh->refListChairBed;  // src: GUESS (low)
        u64 val = arr[j];  // src: GUESS (low)
        if (val) {
            if (headSlot->value) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Node* n = (Node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
                if (n) {
                    n->value = headSlot->value;
                    n->next = 0;
                }
                n->next = headSlot->next;
                headSlot->next = n;
                val = arr[j];
            }
            headSlot->value = val;
        }
    }
    Node* bestHead = (Node*)&this->middleHigh->refListChairBed;  // src: GUESS (medium)
    if ((char*)this->middleHigh != (char*)0xFFFFFFFFFFFFFF60ull) {
        int nonZeroCount = 0;  // src: GUESS (medium)
        for (Node* p = bestHead; p; p = p->next)
            nonZeroCount += (p->value != 0) ? 1 : 0;
        bool changed = true;  // src: GUESS (medium)
        if (nonZeroCount) {
            do {
                if (!changed)
                    break;
                changed = false;
                for (Node* k = bestHead; k; k = k->next) {
                    TESObjectREFR* curVal = (TESObjectREFR*)(bestHead->value);  // src: GUESS (low)
                    TESObjectREFR* otherVal = (TESObjectREFR*)(k->value);  // src: GUESS (low)
                    if (!curVal->GetOwner() && otherVal->GetOwner()) {
                        if (otherVal)
                            bestHead->value = (unsigned long long)otherVal;
                        if (curVal)
                            k->value = (unsigned long long)curVal;
                        changed = true;
                    }
                }
                bestHead = bestHead->next;
                --nonZeroCount;
            } while (nonZeroCount);
        }
    }
    if (ctx.arrHi) {
        STEP(BSScrapArrayAllocator_Deallocate(&ctx.arrLo));
        ctx.cnt = 0;
    }
    STEP(BSTArrayBase_dtor_e0ca0(&ctx.cnt));
}

// sub_14072c6b0  name: AIProcess::UpdateMiddleHigh  // src: LE_MAP (?UpdateMiddleHigh@AIProcess@@AAEXPAVActor@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14072c6b0: AIProcess procedure execution state machine and cleanup loop
// Draft fk06 checked line by line against the retail asm (2026-11-26); it was a trap stub.
void AIProcess::UpdateMiddleHigh(Actor* subjectActor /* src: GUESS (low) */, float frameTime /* src: GUESS (low) */) {
    SKD_FN(14072c6b0);
    TagScope_14072c6b0 tag(0x71);
    bool keepGoing = true;

    if (TESObjectREFR_GetRefPersists(subjectActor)) {
        AIProcess_CheckforNewPackage(this, subjectActor, 1);
        TESPackage* activePackage = this->GetPackageThatIsRunning();
        AIProcess_ResetTarget(this, subjectActor);
        if (activePackage && (int)activePackage->procedureType != -1 && (((Struct_14072c6b0_v8*)activePackage)->waitingFlags & 1) == 0 && AIProcess_CanProcessPackage(this, subjectActor, activePackage)) {
            float flt = kFloat_Neg1;
            do {
                int idx = activePackage->procedureType;
                int proc = this->GetProcedureIndexRunning();
                switch (Procedure_Action[idx][proc]) {
                case 0: {
                    TESObjectREFR* markerRef = nullptr;
                    RefPtr ref43;
                    BSPointerHandleManagerInterface_GetSmartPointer(&this->arrestTarget, &ref43.p);
                    PackageLocation* loc = activePackage->packLoc;
                    if (loc)
                        markerRef = (TESObjectREFR*)loc->GetLocReference();
                    TESObjectREFR* locationRef = (TESObjectREFR*)ref43.p;
                    if (locationRef && !AIProcess_GetRunOncePackage(this))
                        markerRef = locationRef;
                    if ((subjectActor->actorState1.lifeState & 0x3C000) != 0) {
                        TESPackage* walkPackage = (TESPackage*)((char* (*)(char* a))Actor_GetCurrentPackage_a15c0)((char*)subjectActor);
                        if (!((bool (*)(char*, char*, void*, float, bool))(*(TESPackage_vtbl**)walkPackage)->IsActorAtLocation)((char*)walkPackage, (char*)subjectActor, nullptr, flt, false))
                            this->ProcessGetUpOneHour(subjectActor);
                    }
                    AIProcess_ProcessTravel(this, subjectActor, true, true, -1, false);
                    if ((subjectActor->actorState1.lifeState & 0x3C000) == 0
                        && ((char* (*)(char* a))Actor_GetCurrentPackage_a15c0)((char*)subjectActor)
                        && ((Struct_14072c6b0_a2*)(((char* (*)(char* a))Actor_GetCurrentPackage_a15c0)((char*)subjectActor)))->packType != 6) {
                        TESPackage* exitPackage = (TESPackage*)((char* (*)(char* a))Actor_GetCurrentPackage_a15c0)((char*)subjectActor);
                        if (((bool (*)(char*, char*, void*, float, bool))(*(TESPackage_vtbl**)exitPackage)->IsActorAtLocation)((char*)exitPackage, (char*)subjectActor, nullptr, flt, false)
                            && (int)subjectActor->GetProcessLevel() == 1
                            && (!markerRef || !TESObjectREFR_IsFurniture_ffa40(markerRef))) {
                            keepGoing = true;
                            break;
                        }
                    }
                    keepGoing = false;
                    break;
                }
                case 2:
                    keepGoing = AIProcess_ProcessActivateOneHour(this, subjectActor);
                    break;
                case 5: {
                    Struct_140464650* furnitureItem = (Struct_140464650*)Actor_GetBestFood(subjectActor);
                    if (furnitureItem) {
                        ExtraDataList* extraInfo = nullptr;
                        Struct_14072c6b0* itemInfo = furnitureItem->extraLists;
                        if (itemInfo)
                            extraInfo = (ExtraDataList*)itemInfo->extraList;
                        Actor_Eat(subjectActor, furnitureItem->item, extraInfo);
                        this->AddToProcedureIndexRunning(subjectActor, 1);
                    }
                    keepGoing = false;
                    break;
                }
                case 6:
                    if ((subjectActor->actorState1.lifeState & 0x3C000) != 0)
                        this->ProcessGetUpOneHour(subjectActor);
                    keepGoing = this->ProcessFollowOneHour_MiddleHigh(subjectActor, true);
                    break;
                case 7:
                    if ((subjectActor->actorState1.lifeState & 0x3C000) != 0)
                        this->ProcessGetUpOneHour(subjectActor);
                    keepGoing = this->ProcessEscortOneHour_MiddleHigh(subjectActor) != 0;
                    break;
                case 8:
                    if ((subjectActor->actorState1.lifeState & 0x3C000) != 0)
                        this->ProcessGetUpOneHour(subjectActor);
                    AIProcess_ProcessAlarm_MiddleHigh(this, subjectActor);
                    keepGoing = false;
                    break;
                case 9:
                    if ((subjectActor->actorState1.lifeState & 0x3C000) != 0)
                        this->ProcessGetUpOneHour(subjectActor);
                    this->ProcessFlee(subjectActor);
                    keepGoing = false;
                    break;
                case 0xB:
                    AIProcess_ProcessDialogue_MiddleHigh(this, subjectActor);
                    keepGoing = false;
                    break;
                case 0xC: {
                    RefPtr ref41;
                    unsigned* h = &this->target;
                    BSPointerHandleManagerInterface_GetSmartPointer(h, &ref41.p);
                    TESObjectREFR* escortTarget = (TESObjectREFR*)ref41.p;
                    if (!escortTarget) {
                        this->SetTargetForPackage(subjectActor);
                        BSPointerHandleManagerInterface_GetSmartPointer(h, &ref41.p);
                        escortTarget = (TESObjectREFR*)ref41.p;
                    }
                    if (!escortTarget
                        || ((escortTarget->formFlags >> 5) & 1) != 0
                        || activePackage->IsActorAtRefTarget(subjectActor, (int)this->currentPackage.package->GetLocationRadius(subjectActor) == 0 ? 0x190u : 0u)) {
                        this->AddToProcedureIndexRunning(subjectActor, 1);
                    }
                    keepGoing = false;
                    break;
                }
                case 0xD: {
                    RefPtr ref42;
                    unsigned* h = &this->target;
                    BSPointerHandleManagerInterface_GetSmartPointer(h, &ref42.p);
                    Struct_14072c6b0_v20* followTarget = (Struct_14072c6b0_v20*)ref42.p;
                    if (!followTarget) {
                        this->SetTargetForPackage(subjectActor);
                        BSPointerHandleManagerInterface_GetSmartPointer(h, &ref42.p);
                        followTarget = (Struct_14072c6b0_v20*)ref42.p;
                    }
                    if (!followTarget) {
                        this->AddToProcedureIndexRunning(subjectActor, 1);
                    } else {
                        char* actorCast = (followTarget->formType == 0x3E) ? (char*)followTarget : nullptr;
                        if (actorCast && (char*)followTarget != g_pPlayer && activePackage->packData.packType == 2)
                            this->CreateFollowforEscort(subjectActor, this->currentPackage.package);
                    }
                    AIProcess_ProcessActivateOneHour(this, subjectActor);
                    if (((char* (*)(char* a))Actor_GetCurrentPackage_a15c0)((char*)subjectActor)) {
                        TESPackage* escortPackage = (TESPackage*)((char* (*)(char* a))Actor_GetCurrentPackage_a15c0)((char*)subjectActor);
                        if (escortPackage->IsActorAtRefTarget(subjectActor, 0)
                            && (int)subjectActor->GetProcessLevel() == 1) {
                            keepGoing = true;
                            break;
                        }
                    }
                    keepGoing = false;
                    break;
                }
                case 0xE:
                    if ((subjectActor->actorState1.lifeState & 0x3C000) != 0)
                        this->ProcessGetUpOneHour(subjectActor);
                    AIProcess_ProcessPursue((char*)this, (__int64)subjectActor, 0);
                    keepGoing = false;
                    break;
                case 0x11:
                    this->AddToProcedureIndexRunning(subjectActor, 1);
                    this->ProcessCustom(subjectActor, true, false, frameTime);
                    keepGoing = false;
                    break;
                case 0x15:
                    this->ProcessGetUpOneHour(subjectActor);
                    this->AddToProcedureIndexRunning(subjectActor, 1);
                    break;
                case 0x16:
                    this->AddToProcedureIndexRunning(subjectActor, 1);
                    keepGoing = false;
                    break;
                case 0x19:
                    this->ProcessNotify(subjectActor);
                    keepGoing = false;
                    break;
                case 0x1A:
                    this->ProcessFollowOneHour_MiddleHigh(subjectActor, true);
                    keepGoing = false;
                    break;
                case 0x1B:
                case 0x31:
                    this->ProcessUseItem_Low_Generic(subjectActor);
                    keepGoing = false;
                    break;
                case 0x22:
                    AIProcess_ProcessRemoveWorn(this, subjectActor, 1);
                    keepGoing = false;
                    break;
                case 0x26:
                    AIProcess_ProcessAvoidArea_Low(this, subjectActor);
                    keepGoing = false;
                    break;
                case 0x28:
                    this->AddToProcedureIndexRunning(subjectActor, 2);
                    break;
                case 0x32:
                    this->ProcessMovementBlocked(subjectActor);
                    keepGoing = false;
                    break;
                case 0x34:
                    this->ProcessCustom(subjectActor, true, false, frameTime);
                    keepGoing = false;
                    break;
                case 0x35:
                    AIProcess_ProcessLand_Low(this, subjectActor);
                    keepGoing = false;
                    break;
                case 0x36:
                    this->ProcessCustom(subjectActor, true, true, frameTime);
                    keepGoing = false;
                    break;
                default:
                    keepGoing = false;
                    break;
                }

                if (Actor_GetCurrentProcessType(subjectActor) == 1) {
                    TESPackage* runningPackage = this->GetPackageThatIsRunning();
                    if (runningPackage) {
                        int procType = runningPackage->procedureType;
                        if (Procedure_Action[procType][(int)this->GetProcedureIndexRunning()] == 0x36) {
                            int procKind = runningPackage->procedureType;
                            if (procKind == 0) {
                                if (!((bool (*)(char*, char*, void*, float, bool))(*(TESPackage_vtbl**)runningPackage)->IsActorAtLocation)((char*)runningPackage, (char*)subjectActor, nullptr, flt, false)) {
                                    this->AddToProcedureIndexRunning(subjectActor, -1);
                                    return;
                                }
                            } else if (procKind == 3 || (unsigned char)(runningPackage->packData.packType - 3) <= 1u) {
                                this->AddToProcedureIndexRunning(subjectActor, -1);
                                return;
                            }
                            if (TESPackage_GetOncePerDay(runningPackage)) {
                                unsigned char dayIndex = Calendar_GetDay(Calendar_pInstance);
                                Actor_SetRunOnceExtraPackage(subjectActor, runningPackage, dayIndex);
                            }
                            if (runningPackage->packSched.psData.duration == 0) {
                                AIProcess_ClearTarget(this);
                                if (AIProcess_GetRunOncePackage(this) && !AIProcess_ContinuingPackageforPC(this)) {
                                    this->ClearRunOncePackage(subjectActor);
                                } else if (TESPackage_GetIsCreated(this->currentPackage.package)) {
                                    if (this->currentPackage.package->IsInterruptPackage())
                                        this->LoadPackageFromExtraData(subjectActor);
                                    else
                                        AIProcess_ClearCurrentPackage((char*)this, (__int64)subjectActor);
                                    Actor_IsPathingComplete(subjectActor);
                                }
                                Struct_1407311a0* acquireSlot = (Struct_1407311a0*)this->acquireObject;
                                if (acquireSlot)
                                    operator_delete_sized(acquireSlot, 0x28);
                                this->acquireObject = nullptr;
                                this->itemBeingUsed = nullptr;

                                ListNode* head = (ListNode*)&this->objects;
                                while (head->next || head->item) {
                                    Opaque_14072c6b0_v33* itemPtr = (Opaque_14072c6b0_v33*)head->item;
                                    if (itemPtr) {
                                        operator_delete_sized(itemPtr, 0x28);
                                        ListNode* nextNode = head->next;
                                        if (nextNode || head->item) {
                                            ListNode* cur = head;
                                            ListNode* prev = head;
                                            bool found = true;
                                            while (cur->item != itemPtr) {
                                                prev = cur;
                                                cur = cur->next;
                                                if (!cur) {
                                                    found = false;
                                                    break;
                                                }
                                            }
                                            if (found) {
                                                if (cur == head) {
                                                    if (nextNode) {
                                                        head->next = nextNode->next;
                                                        head->item = nextNode->item;
                                                        nextNode->next = nullptr;
                                                        BSSimpleList_delete_35990((long long*)nextNode, 1);
                                                    } else {
                                                        head->item = nullptr;
                                                    }
                                                } else {
                                                    prev->next = cur->next;
                                                    cur->next = nullptr;
                                                    BSSimpleList_delete_35990((long long*)cur, 1);
                                                }
                                            }
                                        }
                                    }
                                }

                                for (Struct_14072c6b0_i* i = (Struct_14072c6b0_i*)this->genericLocations.next; i; *(char**)&this->genericLocations.next = (char*)i) {
                                    char* next = i->next;
                                    i->next = nullptr;
                                    i = (Struct_14072c6b0_i*)next;
                                    Struct_14072c6b0_v39* locNode = (Struct_14072c6b0_v39*)this->genericLocations.next;
                                    if (locNode) {
                                        BSSimpleList_Clear_7f6b0(locNode, nullptr, nullptr);
                                        operator_delete_sized(locNode, 0x10);
                                    }
                                }
                                this->genericLocations.item = nullptr;
                            }
                        }
                    }
                }
                activePackage = this->GetPackageThatIsRunning();
            } while (keepGoing);
        }
    }
    if (!Actor_IsWaitingOnPath(subjectActor))
        AIProcess_ComputeLastTimeProcessed(subjectActor->currentProcess);
    Actor_RemoveExtraArrows3D(subjectActor);
}

// sub_14072d040  name: AIProcess::ProcessFollow_MiddleHigh  // src: FO4_PDB (order: between 14072b9f0 and 14072d370; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 885, here 800)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14072d040 -- move/steer step toward the resolved target ref (handle at a1+0x114) for actor actor; falls back to the cancel
// path (sub_1406e9b70) when the target is unusable, otherwise issues the walk/turn commands.
int AIProcess::ProcessFollow_MiddleHigh(Actor* actor /* src: GUESS (medium) actor */, bool advance /* src: GUESS (low) */, unsigned short moveMode /* src: GUESS (low) */) {
    SKD_FN(14072d040);
  TESPackage* package = this->GetPackageThatIsRunning();  // src: GUESS (medium)
  RefG g; g.p = 0;
  BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &g.p);  // target handle lives at +0x114
  char result;  // src: GUESS (low)
  if (package && (*(unsigned char*)((char*)package + 0x22) & 1)) {
    result = ((PlayerCharacter*)*(void**)&g_pPlayer)->IsPlayerFollower(actor);
    if (result) return result;
    int threshold = iNumberActorsAllowedToFollowPlayer;  // src: GUESS (low)
    int count = PlayerCharacter_GetNumberOfFollowers(g_pPlayer);  // src: GUESS (low)
    result = count;
    if (count >= threshold) return result;
    TESPackage_SetWaiting(package, 0);
  }
  TESObjectREFR* target = (TESObjectREFR*)g.p;  // src: GUESS (medium)
  if (target && !(target->formFlags & 0x20)) goto L10;
  this->SetTargetForPackage(actor);
  BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &g.p);
  target = (TESObjectREFR*)g.p;
  if (target) {
    MiddleHighProcessData* middleHighBytes = this->middleHigh;  // src: GUESS (low)
    middleHighBytes->lastSeenPosition.x = target->data.location.x;
    middleHighBytes->lastSeenPosition.y = target->data.location.y;
    middleHighBytes->lastSeenPosition.z = target->data.location.z;
  L10:
    PackageLocation* packLoc;  // src: GUESS (low)
    if ((package->packData.packType) == 1 && (packLoc = package->packLoc) != 0 && PackageLocation_GetLocType(packLoc) < 2 &&
        (result = ((bool (*)(void*, void*, int, float, bool))(*(const TESPackage_vtbl**)(package))->IsActorAtLocation)(package, actor, 0, (*(const float*)&kFloat_Neg1), false))) {
      if (advance) {
        this->AddToProcedureIndexRunning(actor, 1);
        if (TESPackage_GetIsCreated(package)) {
          MiddleHighProcessData* middleHighPtr = this->middleHigh;  // src: GUESS (low)
          if (middleHighPtr && middleHighPtr->runOncePackage.package) {
            ActorPackage_Clear(&middleHighPtr->runOncePackage, actor);
            AIProcess_SetupNewPackage(this);
            result = AIProcess_CheckforNewPackage(this, actor, 0);
          } else {
            ((void (*)(void*, void*))AIProcess_ClearCurrentPackage)(this, actor);
            result = AIProcess_CheckforNewPackage(this, actor, 0);
          }
        } else {
          result = Actor_IsPathingComplete(actor);
        }
      }
    } else {
      float dist = actor->GetDistanceSqFromReference(target, 0, 0);  // src: GUESS (low)
      float reach = TESPackage_GetPackageRadiusActorToRefTarget(package, actor, 0);  // src: GUESS (low)
      MiddleHighProcessData* pos = this->middleHigh;  // src: GUESS (low)
      float dx = pos->lastSeenPosition.x - target->data.location.x;
      float dy = pos->lastSeenPosition.y - target->data.location.y;
      float dz = pos->lastSeenPosition.z - target->data.location.z;
      if ((dx * dx + dy * dy) + dz * dz > fAIMoveDistanceToRecalcFollowPath * fAIMoveDistanceToRecalcFollowPath ||
          (dist > reach * reach && (result = Actor_IsPathingComplete(actor)))) {
        ActorState_DoSetMoveMode(&static_cast<ActorState&>(*actor), moveMode);
        TESObjectCELL* targetCell = target->parentCell;  // src: GUESS (low)
        TESWorldSpace* worldSpace = target->GetWorldSpace();  // src: GUESS (medium)
        result = AIProcess_SetupPathFinding(this, actor, &target->data.location, targetCell, worldSpace);
        if (result) {
          MiddleHighProcessData* middleHighOut = this->middleHigh;  // src: GUESS (low)
          middleHighOut->lastSeenPosition.x = target->data.location.x;
          middleHighOut->lastSeenPosition.y = target->data.location.y;
          middleHighOut->lastSeenPosition.z = target->data.location.z;
        }
      }
    }
  } else if (advance) {
    result = ((char (*)(AIProcess*, Actor*, int))AIProcess_AddToProcedureIndexRunning)(this, actor, 1);
  }
  return result;
}

// sub_14072d370  name: AIProcess::ProcessFollowOneHour_MiddleHigh  // src: FO4_PDB (order: between 14072b9f0 and 14072d690; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 864, here 787)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14072d370: AI process target position / package condition check and update
bool AIProcess::ProcessFollowOneHour_MiddleHigh(Actor* actor /* src: GUESS (low) */, bool advance /* src: GUESS (low) */) {
    SKD_FN(14072d370);
    TESPackage* followPackage = this->GetPackageThatIsRunning();
    if (followPackage && (((char*)followPackage)[0x22] & 1) != 0) {
        if (((PlayerCharacter*)*(void**)&g_pPlayer)->IsPlayerFollower(actor))
            return false;
        int followCount = iNumberActorsAllowedToFollowPlayer;
        if ((int)((unsigned long long (*)(void* param_1))PlayerCharacter_GetNumberOfFollowers)(g_pPlayer) >= followCount)
            return false;
        TESPackage_SetWaiting(followPackage, 0);
    }

    TESObjectCELL* targetPtr = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &targetPtr);
    RefGuard_14072d370 guard;
    Struct_14072d370_v9* targetRef = (Struct_14072d370_v9*)targetPtr;
    guard.p = (char*)targetRef;

    if (!targetRef || ((targetRef->formFlags >> 5) & 1) != 0) {
        this->SetTargetForPackage(actor);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &targetPtr);
        targetRef = (Struct_14072d370_v9*)targetPtr;
        guard.p = (char*)targetRef;
        if (!targetRef) {
            if (advance)
                this->AddToProcedureIndexRunning(actor, 1);
            return false;
        }
        int* highSlots = (int*)this->middleHigh;
        highSlots[0x38] = *(int*)&targetRef->positionX;
        highSlots[0x39] = *(int*)&targetRef->positionY;
        highSlots[0x3A] = *(int*)&targetRef->positionZ;
    }

    if ((char)followPackage->packData.packType == 1) {
        PackageLocation* locationRecord = followPackage->packLoc;
        if (locationRecord && PackageLocation_GetLocType(locationRecord) < 2) {
            typedef bool (*VFunc1D8)(char*, char*, void*, float, bool);
            if (((VFunc1D8)(*(TESPackage_vtbl**)followPackage)->IsActorAtLocation)((char*)followPackage, (char*)actor, 0, kFloat_Neg1, false)) {  // src: COMMONLIB (TESPackage::IsActorAtLocation, slot 0x3B)
                if (advance) {
                    this->AddToProcedureIndexRunning(actor, 1);
                    if (TESPackage_GetIsCreated(followPackage)) {
                        MiddleHighProcessData* midHighPtr = this->middleHigh;
                        if (midHighPtr && midHighPtr->runOncePackage.package) {
                            ActorPackage_Clear(&midHighPtr->runOncePackage, actor);
                            AIProcess_SetupNewPackage(this);
                            AIProcess_CheckforNewPackage(this, actor, 0);
                        } else {
                            ((void (*)(char* a, void* arg))AIProcess_ClearCurrentPackage)((char*)this, actor);
                            AIProcess_CheckforNewPackage(this, actor, 0);
                        }
                    } else {
                        Actor_IsPathingComplete(actor);
                    }
                }
                return false;
            }
        }
    }

    float distToTarget = actor->GetDistanceSqFromReference((TESObjectREFR*)targetRef, false, false);
    float reachRadius = TESPackage_GetPackageRadiusActorToRefTarget(followPackage, actor, 0);
    float* pos = (float*)((char*)this->middleHigh + 0xE0);
    float dz = pos[2] - targetRef->positionZ;
    float dy = pos[1] - targetRef->positionY;
    float dx = pos[0] - targetRef->positionX;
    float distSq = dx * dx + dy * dy + dz * dz;
    float thresh = (*(float*)&fAIMoveDistanceToRecalcFollowPath);
    if (distSq <= thresh * thresh && (distToTarget <= reachRadius * reachRadius || !Actor_IsPathingComplete(actor))) {
        return false;
    }

    TESObjectCELL* targetCellRef = (TESObjectCELL*)targetRef->targetCellRef;
    TESWorldSpace* targetWorld = ((TESObjectREFR*)targetRef)->GetWorldSpace();
    if (AIProcess_SetupPathFinding(this, actor, &targetRef->positionX, targetCellRef, targetWorld)) {
        int* highCoords = (int*)this->middleHigh;
        highCoords[0x38] = *(int*)&targetRef->positionX;
        highCoords[0x39] = *(int*)&targetRef->positionY;
        highCoords[0x3A] = *(int*)&targetRef->positionZ;
        return false;
    }

    return true;
}

// sub_1407300e0  name: AIProcess::ProcessSandBox_MiddleHigh  // src: LE_MAP (?ProcessSandBox_MiddleHigh@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.0, gap 7.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// Retail 0x1407300e0 (2076 B). self = AIProcess, actor = the Actor.
void AIProcess::ProcessSandBox_MiddleHigh(Actor* actor) {
    SKD_FN(1407300e0);
  SandBoxActorPackageData* data = (SandBoxActorPackageData*)(this->currentPackage.data);
  if (!data) {
    this->AddToProcedureIndexRunning(actor, 1);
    return;
  }
  TESPackage* pkg = this->currentPackage.package;
  float radius = (float)(unsigned long long)((unsigned (*)(TESPackage* pkg, Actor* actor))TESPackage_GetLocationRadius)(pkg, actor);
  bool withinRadius = data->UpdateIsActorAtLocation(actor, radius);  // src: GUESS (medium)
  unsigned h = data->locationHandle;
  TESObjectREFR* partner = nullptr;
  BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &partner);
  unsigned long long tmp1;
  unsigned* targetHandle = ((unsigned* (*)(char* data, void* out))sub_1407bf310)((char*)data, &tmp1);
  TESObjectREFR* target = nullptr;
  BSPointerHandleManagerInterface_GetSmartPointer_7ed00(targetHandle, &target);
  bool needRepath;  // src: GUESS (medium)
  bool toStates = false;
  if (partner && target) {
    float lim = radius + 150.0f;
    lim = lim * lim;
    float d = partner->GetDistanceSqFromReference(target, false, false);
    needRepath = d > lim;
    if (!needRepath) {
      toStates = true;
    } else {
      data->ForgetTargetAndPickProcedure(actor, pkg);
    }
  } else if (!actor->IsPathing()) {
    needRepath = !withinRadius;
  } else if (!partner) {
    toStates = true;
    needRepath = false;
  } else {
    Struct_1407300e0_follow* follow = nullptr;
    ActorMover_GetCurrentRequest(actor->actorMover, &follow);
    needRepath = false;
    if (follow) {
      float* fpos = &follow->pathingLocation;
      PathingCell* space = (PathingCell*)(*(char**)BSPathingLocation_GetCell(fpos));
      TESForm* ws = PathingCell_GetWorldSpace(space);
      TESObjectCELL* fcell = space->GetCell();
      if (fcell && !(*(unsigned char*)&fcell->cellFlags & 1)) fcell = nullptr;
      TESWorldSpace* pws = partner->GetWorldSpace();
      TESObjectCELL* pcell = partner->parentCell;
      if (pcell && !(*(unsigned char*)&pcell->cellFlags & 1)) pcell = nullptr;
      bool same = false;
      if (pcell) {
        same = pcell == fcell;
      } else if (!fcell) {
        same = ((char*)pws) == (char*)ws;
      }
      float lim = radius + 150.0f;
      if (same && !(radius < 0.0f)) {
        float dx = partner->data.location.x - fpos[0];
        float dy = partner->data.location.y - fpos[1];
        float dz = partner->data.location.z - fpos[2];
        needRepath = dx * dx + dy * dy + dz * dz > lim * lim;
      }
      ObjRelease((char*)follow);
    }
  }
  if (!toStates && needRepath) {
    TESPackage* pk = this->GetPackageThatIsRunning();
    float r = _mm_cvtss_f32(
        _mm_max_ss(_mm_set_ss(35.0f), _mm_set_ss((float)(unsigned long long)((unsigned (*)(TESPackage* pkg, Actor* actor))TESPackage_GetLocationRadius)(pk, actor))));
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    PathingRequest* mem = (PathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0, 0);  // src: GUESS (confidence: medium) (read off the code: mem -> PathingRequest)
    char* req = mem ? (char*)mem->Construct_1404e3260() : nullptr;
    ObjAddRef(req);
    if (partner) {
      RequestPathToRef((char*)actor, req, (char*)partner, r);
    } else {
      Opaque_1407300e0_hreq* hreq = (Opaque_1407300e0_hreq*)req;
      ObjAddRef(req);
      TESWorldSpace* locWorldSpace = (TESWorldSpace*)((void* (*)(TESPackage* pkg, Actor* actor))TESPackage_GetLocationWorld)(pkg, actor);
      TESObjectCELL* locCell = (TESObjectCELL*)TESPackage_GetLocationCell(pkg, actor);
      unsigned long long tmp2[2];
      float* pos = ((float* (*)(TESPackage* pkg, void* out, char* actor))TESPackage_GetLocationCoord)(pkg, tmp2, (char*)actor);
      actor->BuildRequest(&hreq, pos, locCell, locWorldSpace, r, nullptr);
      ObjRelease((char*)hreq);
    }
    StartRequest((char*)actor, req, (char*)data);
    ObjRelease(req);
  } else {
    // LABEL_51: the procedure's state machine
    unsigned moveState = (actor->actorState1.lifeState >> 0xe) & 0xf;  // src: GUESS (low)
    int state = data->procedureState;
    bool runTail = false;  // src: GUESS (low) (was label66)
    bool runHead = false;  // src: GUESS (low) (was label112)
    if (state == 0) {
      data->procedureState = 1;
      data->InitLocation(actor, (PackageLocation*)*(long long*)&pkg->packLoc);
      runHead = true;
    } else if (state == 1) {
      runHead = true;
    } else if (state == 2) {
      int s = data->currentActivity;
      if (s == 0 || s == 1 || s == 2) {
        if (moveState - 1 <= 2) data->procedureState = 3;
      } else if (s == 4) {
        data->procedureState = 3;
      } else if (s == 5) {
        if (!actor->IsPathing() && this->middleHigh->currentIdle) data->procedureState = 3;
      }
      runTail = true;
    } else if (state == 3) {
      runTail = true;
    }
    if (runHead) {
      if (moveState == 7 || moveState == 3) {
        actor->InitiateGetUpPackage();
      } else if (sub_1407be890(data, actor, true)) {
        data->procedureState = 2;
      }
    }
    if (runTail) {
      if (SandBoxActorPackageData_ShouldPickNewProcedure(data, actor)) {
        if (data->MoveToNextLocation()) {
          unsigned hp = data->locationHandle;
          Opaque_1407300e0_p* p = nullptr;
          BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hp, &p);
          if (p) {
            TESPackage* pk = this->GetPackageThatIsRunning();
            float r = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss((float)(unsigned long long)((unsigned (*)(TESPackage* pkg, Actor* actor))TESPackage_GetLocationRadius)(pk, actor)),
                                               _mm_set_ss(35.0f)));
            void* mem = MemoryManager_Allocate_0b9f0(0x100);
            char* req = mem ? PathingRequest_ctor_e3260(mem) : nullptr;
            ObjAddRef(req);
            RequestPathToRef((char*)actor, req, (char*)p, r);
            StartRequest((char*)actor, req, (char*)data);
            ObjRelease(req);
          }
          RefRelease((char*)p);
        }
        AIProcess_SetupNewPackage(this);
        Actor_ClearLookAtTarget(actor);
        SandBoxActorPackageData_PickProcedure(data, actor, this->currentPackage.package);
        data->procedureState = 1;
      }
      unsigned long long tmp3;
      unsigned* ht = ((unsigned* (*)(char* data, void* out))sub_1407bf310)((char*)data, &tmp3);
      TESObjectREFR* furnitureRef = nullptr;
      BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ht, &furnitureRef);
      bool done;
      int s = data->currentActivity;
      if (!furnitureRef && ((s - 2) & 0xfffffffd) != 0) {
        done = false;
      } else if (s == 0 || s == 1) {
        done = this->ProcessUseFurniture_MiddleHigh(actor, furnitureRef) != 0;
      } else if (s == 2) {
        unsigned hq = data->locationHandle;
        Actor* q = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&hq, &q);
        ::AIProcess_ProcessEat_MiddleHigh(this, actor, q);
        RefRelease((char*)q);
        done = true;
      } else if (s == 4 || s == 5) {
        done = true;
      } else {
        done = false;
      }
      if (!done) {
        data->ForgetTargetAndPickProcedure(actor, this->currentPackage.package);
        data->procedureState = 1;
      }
      if (actor->IsPathing()) this->SetActorsAnimation(actor, 0x41, 1);
      RefRelease((char*)furnitureRef);
    }
  }
  RefRelease((char*)target);
  RefRelease((char*)partner);
}

// sub_140730910  name: AIProcess::ProcessMovementBlocked  // src: LE_MAP (?ProcessMovementBlocked@AIProcess@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140730910 -- pick float f = (this->+8 ? (+0x60 ? this+0x58 : this+0x18)+0x20 : this+0x38); d = fabs(sub_140645fe0(DAT_1421a05d0) - f); if d >= DAT_1420b7110: sub_1406e9b70((AIProcess*)this, arg, 1); if this->+0x20: sub_140497370((TESPackage*)(this->+0x20), 1).
void AIProcess::ProcessMovementBlocked(Actor* arg) {
    SKD_FN(140730910);
  MiddleHighProcessData* middleHigh = this->middleHigh;
  float startTime;  // src: GUESS (medium)
  if (middleHigh == 0) {
    startTime = this->currentPackage.packageStartTime;
  } else {
    // Use the run-once package when set, otherwise the current package.
    clib::ActorPackage* pkg = &middleHigh->runOncePackage;  // src: GUESS (medium)
    if (pkg->package == nullptr) pkg = &this->currentPackage;
    startTime = pkg->packageStartTime;
  }
  float current = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (low)
  if (fabsf(current - startTime) >= fMovementBlockedTimer_Pathfinding) {
    this->AddToProcedureIndexRunning(arg, 1);  // AIProcess::AddToProcedureIndexRunning
    if (this->currentPackage.package != nullptr) this->currentPackage.package->SetIsCreated(true);
  }
}

namespace {
namespace handover {
constexpr uint8_t kActorCharacter = 0x3E;      // TESForm::formType
constexpr uint16_t kIsInterior = 1;            // TESObjectCELL::cellFlags
constexpr uint32_t kUnkModifiedFlag = 1 << 21;  // ActorPackage::modifiedPackageFlag

// ObjectstoAcquire
struct ObjectToAcquire {
    unsigned reference;      // 00
    TESBoundObject* object;  // 08
    char unk10[0x18];
};
static_assert(sizeof(ObjectToAcquire) == 0x28, "ObjectstoAcquire layout");

__forceinline void Find(uint32_t* handle, refhandle::ReferencePointer* reference) {
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &reference->object);
}

__forceinline Actor* AsActor(TESObjectREFR* reference) {
    return reference && reference->formType == kActorCharacter ? (Actor*)reference : nullptr;
}

// Is the target an actor, or an object that the actor carries?
__forceinline bool IsActorOrCarried(Actor* actor, TESObjectREFR* target) {
    return target && (AsActor(target) || TESObjectREFR_HasObjectId(actor, target->formID));
}

// The form ID of the reference that the object was before someone took it, or 0.
__forceinline int OriginalFormId(BaseExtraList* extra) {
    if (!extra)
        return 0;
    unsigned handle = 0;
    unsigned* original = ExtraDataList_GetContainerReferenceHandle(extra, &handle);
    refhandle::ReferencePointer reference;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(original, &reference.object);
    return reference.object ? (int)reference.object->formID : 0;
}

// Markers are there to put things next to them.
__forceinline const clib::NiPoint3* PlaceToDrop(PackageLocation* location, TESObjectREFR* otherwise) {
    if (!location)
        return nullptr;
    auto* place = (TESObjectREFR*)location->PackageLocation::GetLocReference();
    if (!place)
        place = otherwise;
    if (!place)
        return nullptr;
    const void* base = place->data.objectReference;
    return base == pXMarker || base == pXMarkerHeading ? &place->data.location : nullptr;
}

// Takes objects out of an actor's inventory, one after the other.
struct HandOver {
    Actor* actor;
    TESPackage* package;
    PackageLocation* location;
    PackageTargetCriteria* criteria;
    TESObjectREFR* container;  // where the objects go; if it is none, they are dropped
    BaseExtraList* extra;      // of the last object that had one; retail uses it for those that have none
    int originalFormId;        // of the first object

    __forceinline void PutOrDrop(const InventoryEntryData* entry, TESObjectREFR* otherwise) {
        if (container && TESObjectREFR_GetContainer(container)) {
            const int count = TESPackage_GetInitialTargetCount(package);
            Actor_PutItemInReference(actor, entry->object, extra, container, count, originalFormId);
            return;
        }
        if (entry->extraLists)
            extra = (BaseExtraList*)entry->extraLists->item;
        const clib::NiPoint3* position = PlaceToDrop(location, otherwise);
        unsigned handle;
        const int count = *PackageTarget_GetTargReference(criteria, &handle) != 0 ? 1 : TESPackage_GetInitialTargetCount(package);
        unsigned dropped[2];
        actor->DropObject(dropped, entry->object, (char*)extra, count, (long long)position, 0);
    }
};

__forceinline void Delete(InventoryEntryData* entry) {
    InventoryEntryData_dtor(entry);
    operator_delete_sized(entry, sizeof(InventoryEntryData));
}

// Are there several objects of this kind to bring? (PackageTarget's object type)
__forceinline bool IsKindWithSeveral(PackageTargetCriteria* criteria) {
    return PackageTarget_GetTargObjectType(criteria) == 0xB || (PackageTarget_GetTargObjectType(criteria) >= 0x10 && PackageTarget_GetTargObjectType(criteria) <= 0x14);
}

// Takes the first object out of the list. The first node is a part of the list, so the second one goes.
__forceinline void RemoveFirst(clib::BSSimpleList<ObjectstoAcquire*>* objects) {
    if (!objects->item)
        return;
    auto* second = objects->next;
    if (!second) {
        objects->item = nullptr;
        return;
    }
    objects->next = second->next;
    objects->item = second->item;
    second->next = nullptr;
    BSSimpleList_delete_35990((long long*)second, 1);
}

// How near the receiver must be. The two settings are fAIEscortWaitDistanceInterior and fAIEscortWaitDistanceExterior, a factor.
__forceinline float HandOverDistance(const TESPackage* package, const TESObjectREFR* giver, const Actor* receiver) {
    constexpr int kUsualDistance = 200;
    int distance = PackageTarget_GetTargValue(package->packTarg);
    if (distance <= 0)
        distance = kUsualDistance;
    if ((char*)receiver == g_pPlayer)
        return distance;
    return giver->parentCell->cellFlags & kIsInterior ? fAIEscortWaitDistanceInterior : (float)distance * fAIEscortWaitDistanceExterior;
}

__forceinline float Distance(const clib::NiPoint3& a, const clib::NiPoint3& b) {
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y + z * z)));
}

// Both actors are there: their packages go on. True if the package of the receiver was only made for this, and ends.
__forceinline bool MeetReceiver(AIProcess* process, Actor* giver, Actor* receiver) {
    process->AddToProcedureIndexRunning(giver, 1);
    if (!AIProcess_GetPackageThatIsRunning(receiver->currentProcess))
        return false;
    receiver->currentProcess->AddToProcedureIndexRunning(giver, 1);
    if (!TESPackage_GetIsCreated(AIProcess_GetPackageThatIsRunning(receiver->currentProcess)))
        return false;
    AIProcess_ClearCurrentPackage((char*)receiver->currentProcess, (long long)giver);
    AIProcess_SetCurrentActionComplete(process, true);
    AIProcess_CheckforNewPackage(process, giver, 0);
    return true;
}

// Puts down the object, and the others that the package wants to have there.
__forceinline void PutAllDown(AIProcess* process, Actor* actor, TESPackage* package, InventoryEntryData* entry, TESObjectREFR* other) {
    HandOver handOver;
    handOver.actor = actor;
    handOver.package = package;
    handOver.location = package->packLoc;
    handOver.criteria = (PackageTargetCriteria*)package->packTarg;
    handOver.extra = entry->extraLists ? (BaseExtraList*)entry->extraLists->item : nullptr;
    handOver.originalFormId = OriginalFormId(handOver.extra);
    refhandle::ReferencePointer otherwise;
    Find(&process->arrestTarget, &otherwise);
    handOver.container = (TESObjectREFR*)package->packLoc->GetLocReference();
    if (!handOver.container)
        handOver.container = otherwise.object;
    handOver.PutOrDrop(entry, otherwise.object);
    Delete(entry);

    if (IsKindWithSeveral(handOver.criteria)) {
        while (process->objects.next || process->objects.item) {
            process->acquireObject = process->objects.item;
            RemoveFirst(&process->objects);
            unsigned handle = ((ObjectToAcquire*)process->acquireObject)->reference;
            AIProcess_SetTarget(process, actor, &handle);
            auto* next = (InventoryEntryData*)TESObjectREFR_GetInventoryItem(actor, ((ObjectToAcquire*)process->acquireObject)->object, 0);
            if (process->acquireObject)
                operator_delete_sized(process->acquireObject, sizeof(ObjectToAcquire));
            process->acquireObject = nullptr;
            handOver.PutOrDrop(next, other);
            Delete(next);
        }
        const auto& current = process->currentPackage;
        const bool isModified = current.package && (current.modifiedPackageFlag & kUnkModifiedFlag);
        TESNPC_InitDefaultWorn(actor->data.objectReference, (char*)actor, true, !isModified, false, true);
    }
    AIProcess_SetCurrentActionComplete(process, true);
}
}  // namespace handover
}  // namespace

// sub_1407311a0  name: AIProcess::ProcessEscortOneHour_MiddleHigh  // src: LE_MAP (?ProcessEscortOneHour_MiddleHigh@AIProcess@@AAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// A step of an actor's package: hands an object to another actor, or puts it where the package says. Always returns 0.
char AIProcess::ProcessEscortOneHour_MiddleHigh(TESObjectREFR* reference) {
    SKD_FN(1407311a0);
    using namespace handover;
    constexpr uint8_t kUnkPackage = 1;  // PACKAGE_DATA::packType
    Actor* actor = (Actor*)reference;
    TESPackage* package = this->GetPackageThatIsRunning();
    if (!package)
        return 0;
    auto* entry = (InventoryEntryData*)actor->ResolvePackageTargetForm();
    refhandle::ReferencePointer pointer;
    Find(&target, &pointer);
    refhandle::ReferencePointer other;
    Find(&arrestTarget, &other);

    if (!entry) {
        if (!IsActorOrCarried(actor, pointer.object)) {
            this->SetTargetForPackage(actor);
            Find(&target, &pointer);
            if (!IsActorOrCarried(actor, pointer.object)) {
                this->AddToProcedureIndexRunning(actor, 1);
                Actor_IsPathingComplete(actor);  // retail does nothing with it, here and below
                return 0;
            }
        }
        if (acquireObject) {
            refhandle::ReferencePointer holder;
            Find((uint32_t*)acquireObject, &holder);
            if (holder.object == actor)
                entry = (InventoryEntryData*)TESObjectREFR_GetInventoryItem(actor, ((ObjectToAcquire*)acquireObject)->object, 0);
        }
    }

    Actor* receiver = AsActor(pointer.object);
    if (receiver && receiver != actor && (char*)receiver != g_pPlayer) {
        TESPackage* its = receiver->currentProcess->currentPackage.package;
        if (!its || (its->packData.packType != kUnkPackage && !TESPackage_GetIsCreated(its))) {
            this->SetProcedureIndexRunning(0);
            return 0;
        }
    }
    const float maxDistance = receiver ? HandOverDistance(package, actor, receiver) : 0.0f;
    if (!package->packLoc || !(uint8_t)package->IsActorAtLocation(actor, false, -1.0f, false))
        return 0;
    if (receiver) {
        if (Distance(actor->data.location, receiver->data.location) <= maxDistance && MeetReceiver(this, actor, receiver))
            return 0;
        Actor_IsPathingComplete(actor);
        return 0;
    }
    if (!entry) {
        this->AddToProcedureIndexRunning(actor, 1);
        Actor_IsPathingComplete(actor);
        return 0;
    }

    PutAllDown(this, actor, package, entry, other.object);
    this->AddToProcedureIndexRunning(actor, 1);
    Actor_IsPathingComplete(actor);
    return 0;
}

// sub_1407319d0  name: AIProcess::ProcessEat_MiddleHigh  // src: LE_MAP (?ProcessEat_MiddleHigh@AIProcess@@AAEXPAVActor@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407319d0(proc, actor, refArg): proc = AIProcess (+8 middle-high: +0xA0 BSSimpleList<TESObjectREFR*> head
// {item, next}, +0x208 target handle). Mirrors sub_1407135d0's list handling:
//   * sub_1406e96e0(proc) set: only sub_1406f0a20((AIProcess*)proc, actor, 0x40, 0, 1, 0, 0).
//   * actor flags (+0xC8 >> 14) & 0xF == 3 skips straight to the drain.
//   * with no target and an empty list (state 0) the list is refilled (sub_14072b070((AIProcess*)proc, actor, 1, refArg)).
//   * with no target: the first list entry becomes the target; if it has a base object (sub_140300440) it is removed
//     from the list, otherwise a random entry (static RNG DAT_14219e810, count sub_14071e790) is taken instead.
//   * then the target is handed on (sub_1406e9750, sub_14072f420, sub_1407246a0/sub_14071fec0 for a 3D-loaded
//     actor); with still no target and an empty list: sub_1406d5550 with the actor's package target, sub_1406e96b0
//     and the list drain; finally sub_1406f0a20 and the 0x200 actor-flag refresh.
// Retail: 0x1407319d0, 1244 bytes, 5 EH states (the target smart pointer, the magic static) -- only the release on
// the normal path is written.
void AIProcess::ProcessEat_MiddleHigh(char* actor, char* refArg /* src: GUESS (medium) */) {
    SKD_FN(1407319d0);
    this->GetPackageThatIsRunning();
    Struct_140464650* pkgTarget = (Struct_140464650*)Actor_GetBestFood((TESObjectREFR*)actor);  // src: GUESS (medium) (package target of the actor)
    if (AIProcess_GetCurrentActionComplete(this)) {
        this->SetupSpecialIdle((Actor*)actor, 0x40, nullptr, true, false, (long long)nullptr);
        return;
    }

    char* ref = nullptr;  // src: GUESS (high) (target reference, released at the end)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, &ref);
    const unsigned state = (((Actor*)actor)->actorState1.lifeState >> 0xE) & 0xF;  // src: GUESS (medium) (actor flag bits 14-17) [retyped member Actor: GUESS (confidence: medium), read off the code]
    if (state == 0 && !ref) {
        MiddleHighProcessData* mh = this->middleHigh;  // src: GUESS (medium) (middle-high process data)
        if (!mh->refListChairBed.next && !mh->refListChairBed.item)
            this->FindBedChairs((TESObjectREFR*)actor, true, refArg);
    }
    BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, &ref);

    if (state != 3) {
        if (!ref) {
            Struct_1407319d0_mh* mh = (Struct_1407319d0_mh*)this->middleHigh;  // src: GUESS (medium) (middle-high process data)
            ListNode_1407319d0* head = (ListNode_1407319d0*)&mh->chairBedRef;  // src: GUESS (medium) (candidate list head)
            unsigned count = 0;  // src: GUESS (medium) (number of live candidates)
            for (ListNode_1407319d0* n = head; n; n = n->next)  // src: GUESS (medium) (list walk cursor)
                if (n->item)
                    ++count;
            if (count) {
                unsigned tmp;  // src: GUESS (low) (scratch handle out-param)
                mh->currentFurnitureHandle = HandleOf(head->item, &tmp);
                BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, &ref);
                if (TESObjectREFR_GetOwner((TESObjectREFR*)ref)) {
                    // remove ref from the candidate list
                    mh = (Struct_1407319d0_mh*)this->middleHigh;
                    head = (ListNode_1407319d0*)&mh->chairBedRef;
                    ListNode_1407319d0* next = head->next;  // src: GUESS (medium) (second list node)
                    if (ref && (next || head->item)) {
                        ListNode_1407319d0* prev = head;  // src: GUESS (medium) (node before cur)
                        ListNode_1407319d0* cur = head;  // src: GUESS (medium) (node matching ref)
                        while (cur->item != ref) {
                            prev = cur;
                            cur = cur->next;
                            if (!cur)
                                goto handed;
                        }
                        if (cur == head) {
                            if (next) {
                                head->next = next->next;
                                head->item = next->item;
                                next->next = nullptr;
                                next->item = nullptr;
                                operator_delete_sized(next, 0x10);
                            } else {
                                head->item = nullptr;
                            }
                        } else {
                            prev->next = cur->next;
                            cur->next = nullptr;
                            cur->item = nullptr;
                            operator_delete_sized(cur, 0x10);
                        }
                    }
                } else {
                    // random entry of the list
                    const unsigned n = BSSimpleList_CountNonNullItems(&this->middleHigh->refListChairBed);  // src: GUESS (medium) (candidate count)
                    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
                        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                            MersenneTwister_ctor(g_MersenneTwister);
                            crt_atexit(AtExit_SharedRandomGenerator);
                            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                        }
                    }
                    int pick = BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFFu) % n;  // src: GUESS (medium) (random index)
                    if (pick >= (int)n)
                        pick = n;
                    ListNode_1407319d0* node = (ListNode_1407319d0*)&this->middleHigh->refListChairBed;  // src: GUESS (medium) (picked node)
                    for (int k = pick; k > 0; --k)  // src: GUESS (medium) (steps to the pick)
                        node = node->next;
                    unsigned tmp2;  // src: GUESS (low) (scratch handle out-param)
                    this->middleHigh->occupiedFurniture = HandleOf(node->item, &tmp2);
                    BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, &ref);
                }
            }
        }
    handed:
        {
            unsigned h = this->middleHigh->occupiedFurniture;  // src: GUESS (low) (target handle copy)
            this->SetTarget((Actor*)actor, &h);
        }
        if (this->middleHigh->occupiedFurniture)
            AIProcess_ProcessActivate_MiddleHigh(this, actor, 0);
        if (Actor_DidPathingFail((Actor*)actor)) {
            unsigned inv = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (low) (invalid handle for the 3D path)
            SitSleepIdleHandlerHelper_SetActorSitSleepState(this, actor, 0, &inv, -1);
            this->ClearFurniture((Actor*)actor);
        }
        if (ref)
            goto finish;
        {
            Struct_1407319d0_mh* mh = (Struct_1407319d0_mh*)this->middleHigh;  // src: GUESS (medium) (middle-high process data)
            if (mh->chairBedNext || mh->chairBedRef)
                goto finish;
        }
    }

    // no target left: hand the package target on and drain the candidate list
    if (pkgTarget) {
        ExtraDataList* extra = nullptr;  // src: GUESS (low) (second package target pointer)
        if (char** p = (char**)pkgTarget->extraLists)  // src: GUESS (low) (package target pair)
            extra = (ExtraDataList*)*p;
        Actor_Eat((Actor*)actor, pkgTarget->item, extra);
    }
    AIProcess_SetCurrentActionComplete(this, true);
    {
        Struct_1407319d0_mh* mh = (Struct_1407319d0_mh*)this->middleHigh;  // src: GUESS (medium) (middle-high process data)
        ListNode_1407319d0* head = (ListNode_1407319d0*)&mh->chairBedRef;  // src: GUESS (medium) (candidate list head)
        for (ListNode_1407319d0* n = head->next; n;) {  // src: GUESS (medium) (list drain cursor)
            ListNode_1407319d0* next = n->next;  // src: GUESS (medium) (following node)
            n->next = nullptr;
            ListNode_1407319d0* cur = head->next;  // src: GUESS (medium) (node being drained)
            if (cur) {
                BSSimpleList_Clear_7f6b0(cur, nullptr, nullptr);
                operator_delete_sized(cur, 0x10);
            }
            head->next = next;
            n = next;
        }
        head->item = nullptr;
    }

finish:
    AIProcess_SetupSpecialIdle(this, actor, 0x40, nullptr, true, false, nullptr);
    if (ActorState_DoGetMoveModeBits(actor + 0xC0, 0x200)) {
        Actor_ResetAIProcessFlags(actor);
        ((Actor*)actor)->SetSneaking(false);
    }
    if (ref)
        ReleaseRef_1407319d0(ref);
}
