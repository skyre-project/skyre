// TESPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESPackage.h
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/TESNPC.h"
#include "types/PackageTargetCriteria.h"
#include "types/NiObjectNET.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/TESObjectCELL.h"
#include "types/TESBoundObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESPackage.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "types/TESPackageData.h"
#include "types/PackageLocation.h"
#include "types/BGSIdleCollection.h"
#include <windows.h>
#include "types/Actor.h"
#include "types/TESCustomPackageData.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "types/_enums.h"
#include <math.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/AIProcess.h"
#include "field_vcall_dyn_cast.h"
#include "types/BGSSaveLoadGame.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "types/BGSPackageDataLocation.h"
#include "types/MemoryManager.h"
#include "types/SpectatorPackage.h"
#include "global_names.h"  // global names
#include "placeholder_slots.h"

namespace {
// Struct_14049c530_packTarg: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14049c530_packTarg {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_14049c530_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14049c530_unk40 {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_14049b3e0_furnitureRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049b3e0_furnitureRef {
    unsigned char _pad_0[0xC8];
    unsigned int actorState;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049b3e0_furnitureRef) == 0xCC, "Struct_14049b3e0_furnitureRef layout");
}

namespace {
// Struct_14049b7d0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049b7d0_base {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049b7d0_base) == 0x1B, "Struct_14049b7d0_base layout");
}

namespace {
// Struct_14049c530_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049c530_p {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14049c530_p) == 0x48, "Struct_14049c530_p layout");
}

namespace {
// Struct_14049db00_teleportMarkerRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14049db00_teleportMarkerRef {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_14049db00_teleportMarkerRef) == 0x1B, "Struct_14049db00_teleportMarkerRef layout");
}

namespace {
// Struct_1407bab80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bab80_this {
    unsigned char _pad_0[0xF0];
    unsigned int unkF0;  // F0
};
static_assert(sizeof(Struct_1407bab80_this) == 0xF4, "Struct_1407bab80_this layout");
}

namespace {
// Struct_14049b3e0_parentCellRaw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049b3e0_parentCellRaw {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_14049b3e0_parentCellRaw) == 0x41, "Struct_14049b3e0_parentCellRaw layout");
}

namespace {
// Struct_14049b3e0_targetRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049b3e0_targetRef {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_14049b3e0_targetRef) == 0x41, "Struct_14049b3e0_targetRef layout");
}

namespace {
// Struct_14049b7d0_actorCell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049b7d0_actorCell {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_14049b7d0_actorCell) == 0x41, "Struct_14049b7d0_actorCell layout");
}

namespace {
// Struct_14049b7d0_subjectLoc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14049b7d0_subjectLoc {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_14049b7d0_subjectLoc) == 0x41, "Struct_14049b7d0_subjectLoc layout");
}

namespace {
// Struct_14049b7d0_target: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of TESObjectREFR, field names from there)
struct Struct_14049b7d0_target {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x25];
    Struct_14049b7d0_base* data;  // 40
};
static_assert(sizeof(Struct_14049b7d0_target) == 0x48, "Struct_14049b7d0_target layout");
}
struct ProcessLists;
struct TESDataHandler;

// Opaque_14049db00_unk3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049db00_unk3;

// Opaque_14049db00_unk4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049db00_unk4;

// Opaque_14049db00_relinkTarget: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049db00_relinkTarget;

// Opaque_14049db00_teleportMarker: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14049db00_teleportMarker;

namespace {
// Struct_14049b7d0_pkgData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14049b7d0_pkgData {
    unsigned char _pad_0[0x8];
    void* location;                        // 08  src: GUESS (medium)
    void* alternateLocation;                        // 10  src: GUESS (low)
    void* otherLocation;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14049b7d0_pkgData) == 0x20, "Struct_14049b7d0_pkgData layout");
}

extern "C" void sub_1404a5660(void* p);
extern "C" void TESCondition_ctor(void* p);  // 1404a67f0
extern "C" void PackageEventAction_ctor(void* p);  // 1404a2350
extern "C" void sub_1404a5700(void* dst, void* src);
extern "C" void PackageSchedule_dtor(void* p);  // 1404a56c0
extern "C" char TESDataHandler_IsFormIDCreated(void* g, unsigned v);  // 1401c3680
extern "C" char vtbl_1418d5260[];
extern "C" TESDataHandler* DAT_14219ded8;
namespace {
struct Tmp {
    char b[24];
    __forceinline Tmp() { sub_1404a5660(b); }
    __forceinline ~Tmp() { PackageSchedule_dtor(b); }
};
}
extern "C" char DAT_1418d5260[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
struct MemoryManager;
extern "C" unsigned int TESDataHandler_GetClearingData(char* obj /* src: GUESS (low) form-ish object arg */);  // 1401c2280
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void PackageTarget_dtor();  // 1404a5a20
extern "C" void TESCondition_dtor(void** list /* src: GUESS (medium) list head passed to ClearNodeList */);  // 1404a6810
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void TESCondition_ClearAllConditionItems(void** listHead);  // 1404a6d90
extern "C" void PackageEventAction_dtor(void* sub /* src: GUESS (medium) subobject at a packData offset, ResetSubobject */);  // 1404a2380
extern "C" void ProcessLists_NullOutActorsPackage(void* handles /* src: GUESS (medium) actor handle table */, TESPackage* owner /* src: GUESS (medium) owning package */);  // 14077eb20
extern "C" unsigned TESPackage_GetLocationRadius(TESPackage*, Actor*);  // 14049a4b0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned long long TESPackage_GetPackageSecondLocation(char* a);  // 140497530
extern "C" void TESPackage_SetPackageSecondLocation(TESPackage* self, void* item);  // 140497e90
extern "C" char* TESAmbushPackageData_ctor(char* a);  // 14049e8f0
extern "C" TESCustomPackageData* TESCustomPackageData_ctor_9ecc0(char* self);  // 14049ecc0
extern "C" char* TESDialoguePackageData_ctor_9fff0(char* a);  // 14049fff0
extern "C" char* TESEatPackageData_ctor(char* a);  // 1404a0610
extern "C" char* TESEscortPackageData_ctor_a0940(char* a);  // 1404a0940
extern "C" char* TESFollowPackageData_ctor_a0cf0(char* a);  // 1404a0cf0
extern "C" char* TESPatrolPackageData_ctor_a1070(char* a);  // 1404a1070
extern "C" char* TESUseItemPackageData_ctor(char* a);  // 1404a1380
extern "C" char* TESUseWeaponPackageData_ctor(char* a);  // 1404a1720
extern "C" char* PackageLocation_ctor_a3370(char* a);  // 1404a3370
extern "C" char* PackageTarget_ctor(char* a);  // 1404a5820
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" void PackageTarget_SetTargType(char* a, unsigned int b);  // 1404a5bd0
namespace {

struct VObj {
    virtual void Destroy(unsigned int flag) = 0;
};

struct Obj4A5820 {
    char pad[0x18];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline Obj4A5820() { PackageTarget_ctor((char*)this); }
    __forceinline ~Obj4A5820() { ((void (*)(void*))PackageTarget_dtor)(this); }
};

struct Obj4A3370 {
    char pad[0x18];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline Obj4A3370() { PackageLocation_ctor_a3370((char*)this); }
};

struct Obj49E8F0 {
    char pad[0x10];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline Obj49E8F0() { TESAmbushPackageData_ctor((char*)this); }
};

struct Obj4A0940 {
    char pad[0x18];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline Obj4A0940() { TESEscortPackageData_ctor_a0940((char*)this); }
};

struct Obj49FFF0 {
    char pad[0x30];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline Obj49FFF0() { TESDialoguePackageData_ctor_9fff0((char*)this); }
};

struct Obj4A0CF0 {
    char pad[0x18];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline Obj4A0CF0() { TESFollowPackageData_ctor_a0cf0((char*)this); }
};

struct Obj4A1380 {
    char pad[0x10];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline Obj4A1380() { TESUseItemPackageData_ctor((char*)this); }
};

struct Obj4A1720 {
    char pad[0x38];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline Obj4A1720() { TESUseWeaponPackageData_ctor((char*)this); }
};

struct Obj4A1070 {
    char pad[0x10];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline Obj4A1070() { TESPatrolPackageData_ctor_a1070((char*)this); }
};

struct Obj4A0610 {
    char pad[0x10];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline Obj4A0610() { TESEatPackageData_ctor((char*)this); }
};

struct Obj49ECC0 {
    char pad[0x40];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t) noexcept { ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p); }
    __forceinline Obj49ECC0() { TESCustomPackageData_ctor_9ecc0((char*)this); }
};

}
extern "C" unsigned DAT_14369a278;
namespace {
struct Tmp32 {
    char d[32];
    Tmp32() { ((char* (*)(char* a))sub_1404a5660)(d); }
    ~Tmp32() { reinterpret_cast<void (*)(char*)>(&PackageSchedule_dtor)(d); }
};
}
extern "C" float TESObjectREFR_GetModelBoundSize(char* a);  // 1402eeba0
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" long long TESPackage_GetLocationWorld(TESPackage* param_1, Actor* param_2);  // 140499cf0
extern "C" long long TESPackage_GetLocationCell(TESPackage* param_1, Actor* param_2);  // 140499f50
extern "C" unsigned* TESPackage_GetLocationCoord(TESPackage* param_1, unsigned* param_2, long long* param_3);  // 14049a190
extern "C" int PackageLocation_GetLocType(char* a);  // 1404a3480
extern "C" bool PackageLocation_IsRefAtLocationTrigger(void* sel, void* ref, void* other, bool* out);  // 1404a4de0
extern "C" unsigned int PackageLocation_GetRadius(PackageLocation* a);  // 1404a55e0
extern "C" bool Actor_HasEditorLocation(char* a);  // 1406768c0
extern "C" float* AIProcess_GetFurnitureEntryPosition(void* a);  // 140725330
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417f6ba8;
extern "C" float DAT_141b5be8c;
extern "C" float DAT_1420a0280;
extern "C" void* DAT_1431df268;
extern "C" void* DAT_1431df270;
namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};
}
namespace {
struct Selector;
struct Ref;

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
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, long long* out);  // 14017ed00
extern "C" char* TESPackage_GetSecondLocationCell(char* rec, char* actor);  // 14049aa90
extern "C" int TESPackage_GetSecondLocationRadius(TESPackage* a);  // 14049e750
extern "C" unsigned* AIProcess_GetOccupiedFurniture(void* a, unsigned* out);  // 140725300
namespace {
__forceinline RefGuard GetFurnitureRef(void* pm, unsigned* outH) {
    unsigned* h = AIProcess_GetOccupiedFurniture(pm, outH);
    RefGuard g;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, (long long*)&g.p);
    return g;
}
}
typedef long long i64;
extern "C" void* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" void* TESObjectREFR_GetLinkedDoorTeleportPosition(TESObjectREFR* s);  // 1403010a0
extern "C" unsigned* Actor_GetCurrentTarget(Actor* self, unsigned* out);  // 14067f470
extern "C" char* DAT_143230778;
extern "C" i64 DAT_14332e3f8;
namespace {
struct NiPoint3_14049bc80 {
    float x, y, z;
};

struct NiMatrix3 {
    float m[9];
};

struct RefGuard_14049bc80 {
    char* p;
    __forceinline ~RefGuard_14049bc80() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned* PackageTarget_GetTargReference(PackageTargetCriteria* src, unsigned* out);  // 1404a6610
extern "C" char* PackageTarget_GetTargObject(char* a);  // 1404a5b20
extern "C" int PackageTarget_GetTargObjectType(char* a);  // 1404a5b40
extern "C" char* PackageLocation_GetLocObject(char* a);  // 1404a3610
extern "C" int PackageLocation_GetLocObjectType(char* a);  // 1404a3670
namespace {
struct RefGuard_14049c530 {
    char* p;
    __forceinline RefGuard_14049c530() : p(0) {}
    __forceinline ~RefGuard_14049c530() {
        if (p) {
            char* rcObj = p + 0x20;
            long old = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1);
            if (((old - 1) & 0x3ff) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void PackageTarget_SaveGame(char* obj, BGSSaveGameBuffer* buf);  // 1404a6380
extern "C" void PackageTarget_LoadGame(char* a, char* b);  // 1404a64c0
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* TESObjectREFR_GetLinkedRef(long long, int, void*, void*);  // 140302050
extern "C" long long Actor_GetCurrentPackage_a15c0(long long);  // 1406a15c0
extern "C" void* AIProcess_GetTarget(long long, void*);  // 1406e9700
extern "C" void ExtraDataList_RemoveFollower(long long, void*);  // 140162d80
extern "C" void AIProcess_SetPackageDoneOnce(AIProcess*, int);  // 1406eaad0
namespace {
__forceinline void RelRef(long long obj) {
    if (obj) {
        int* c = (int*)&((TESObjectREFR*)obj)->_refCount;
        int old = *c;
        _InterlockedExchangeAdd((long*)c, -1);
        if (((unsigned)(old - 1) & 0x3ff) == 0)
            ((NiRefObject*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)obj))->DeleteThis();
    }
}
}
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);  // 140ce0980
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" void PackageTarget_SetTargReference(char* self, TESObjectREFR* obj);  // 1404a5c40
extern "C" void PackageTarget_SetTargReferenceHandle(void*, void*);  // 1404a5c90
extern "C" long long ExtraDataList_GetLevCreaOriginalBase(void*);  // 140169670
extern "C" long long ExtraDataList_GetLevCreaTemplate(void*);  // 1401696a0
// Opaque_140498390_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140498390_value;
// sub_140499a20: type-dispatched check on a1 (+0x24 type byte, +0x38 child, +0x2a flags); returns 0 or 1
// Opaque_140499a20_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140499a20_child;
// Opaque_140499a20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140499a20_ctx;
// Opaque_140499a20_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140499a20_result;
namespace {
// Struct_140499a20_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140499a20_node {
    unsigned char _pad_0[0x24];
    char packType;  // 24  src: GUESS (medium)
    unsigned char _pad_25[0x5];
    char packageFlags;  // 2A  src: GUESS (medium)
    unsigned char _pad_2B[0xD];
    void* packLoc;  // 38  // src: FO4_PDB (confidence: high) (TESPackage::pPackLoc)
};
static_assert(sizeof(Struct_140499a20_node) == 0x40, "Struct_140499a20_node layout");
}
namespace {
}
struct Selector_14049a450;
struct Ref_14049a450;
extern "C" Ref_14049a450* PackageLocation_GetRunningPackageLocReference(Selector_14049a450* sel, Ref_14049a450* ref);  // 1404a4c30
extern "C" float TESBoundObject_GetBoundSize(void* p);  // 140277a80
namespace {
// Struct_140496a80_dialogue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140496a80_dialogue {
    unsigned char _pad_0[0xE0];
    unsigned long long talkingActorHandle;  // +E0  src: GUESS (low) (field of DialoguePackage)
    unsigned long long actorHandle;  // +E8  src: GUESS (low) (field of DialoguePackage)
    unsigned short actorHeadTrack;  // F0  src: GUESS (low) (field of DialoguePackage)
    unsigned char _pad_F2[0x2];
    unsigned char eventWaitTimer[0x8];           // F4  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of DialoguePackage)
    unsigned char sceneGenerated;                // FC  src: GUESS (low) (field of DialoguePackage)
    unsigned char _pad_FD[0x1];
};
static_assert(sizeof(Struct_140496a80_dialogue) == 0x100, "Struct_140496a80_dialogue layout");
}
extern "C" long long AlarmPackage_ctor_b7e30(long long);  // 1407b7e30
extern "C" long long FleePackage_ctor(long long, void*, void*, void*);  // 1407b9ad0
extern "C" long long TrespassPackage_ctor_c2e10(long long);  // 1407c2e10
extern "C" SpectatorPackage* SpectatorPackage_ctor(long long);  // 1407c08a0
extern "C" void* DialoguePackage_vftable[];
namespace {
struct TagScope_140496a80 {
    unsigned old;
    __forceinline TagScope_140496a80(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_140496a80() { core1_tlsAllocTag = old; }
};
}
struct PackageLocation;
namespace {
// Struct_14049e750_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14049e750_p {
    unsigned char _pad_0[0x8];
    void* location;                        // 08  src: GUESS (medium)
    void* otherLocation;                        // 10  src: GUESS (low)
    void* dialogueLocation;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14049e750_p) == 0x20, "Struct_14049e750_p layout");
}
extern "C" void TESPackage_CalculateProcedureType();  // 14049c530

// sub_140496ca0  name: TESPackage::TESPackage  // src: LE_MAP (??0TESPackage@@IAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140496ca0 -- TESPackage constructor: base ctor, vtable, member ctors, default fields
TESPackage* TESPackage::Construct() {
    SKD_FN(140496ca0);
    this->TESForm::Construct();
    *(void**)this = vtbl_1418d5260;
    sub_1404a5660(&this->packSched);
    TESCondition_ctor(&this->packConditions);
    PackageEventAction_ctor(&this->onBegin);
    PackageEventAction_ctor(&this->onEnd);
    PackageEventAction_ctor(&this->onChange);
    this->refCount = 0;
    this->formType = 0x4F;
    this->packData.packFlags = 0;
    *(unsigned int*)&this->packData.foBehaviorFlags = 0xFFFF;
    *(unsigned short*)&this->packData.interruptOverrideType = 0x200;
    this->packLoc = nullptr;
    this->packTarg = nullptr;
    this->idleCollection = nullptr;
    this->combatStyle = nullptr;
    this->ownerQuest = nullptr;
    this->data = nullptr;
    {
        Tmp t;
        sub_1404a5700(&this->packSched, t.b);
    }
    this->procedureType = 0xFFFFFFFFu;
    this->packData.packType = 0xFF;
    if (bsa2_tlsFlag5d8 == 0) this->SetPackType(0x12);
    if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, this->formID)) this->packData.packFlags &= 0xFFFFF7FFu;
    return this;
}

// sub_140496dd0  name: TESPackage::~TESPackage  // src: LE_MAP (??1TESPackage@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void** TESPackage::Destruct() {
    SKD_FN(140496dd0);
    *(char**)this = TESPackage_vftable;
    if (!TESDataHandler_GetClearingData((char*)g_pTESDataHandler)) {
        int refs = (int)this->refCount + 1;  // src: GUESS (low) ref count around guarded call
        this->refCount = refs;
        unsigned char packFlagByte = this->packData.packType;  // src: GUESS (low) byte inside packData
        if ((pSaveLoadGame->globalFlags & 2) != 0 || packFlagByte == 0x15 || packFlagByte == 0x17) {
            ProcessLists_NullOutActorsPackage(ProcessLists_pInstance, this);
            refs = this->refCount;
        }
        this->refCount = refs - 1;
    }
    if (((bool (*)(char* obj /* src: GUESS (low) form-ish object arg */, char* id /* src: GUESS (low) form id arg */))TESDataHandler_IsFormIDCreated)((char*)g_pTESDataHandler, (char*)(uintptr_t)this->formID))
        this->packData.packFlags &= ~0x800u;
    {
        PackageLocation* packLoc = this->packLoc;  // src: GUESS (medium) location handle released via vtbl slot 0
        if (packLoc)
            ((void (*)(void*, int))(*(PackageLocation_vtbl**)(packLoc))->__vecDelDtor)(packLoc, 1);
    }
    {
        PackageTarget* packTarg = this->packTarg;  // src: GUESS (medium) target released with size 0x18
        if (packTarg) {
            PackageTarget_dtor();
            operator_delete_sized(packTarg, 0x18);
        }
    }
    {
        BGSIdleCollection* idleCollection = this->idleCollection;
        if (idleCollection)
            ((void (*)(void*, int))(*(BGSIdleCollection_vtbl**)(idleCollection))->__vecDelDtor)(idleCollection, 1);
    }
    {
        TESPackageData* data = this->data;
        if (data)
            ((void (*)(void*, int))(*(TESPackageData_vtbl**)(data))->__vecDelDtor)(data, 1);
    }
    TESCondition_ClearAllConditionItems((void**)&this->packConditions);
    TESForm_ClearData();
    PackageEventAction_dtor(&this->onChange);
    PackageEventAction_dtor(&this->onEnd);
    PackageEventAction_dtor(&this->onBegin);
    TESCondition_dtor((void**)&this->packConditions);
    ((void (*)())PackageSchedule_dtor)();
    return ((void**)this->TESForm::Destruct());
}

// sub_140497370  name: TESPackage::SetIsCreated  // src: FO4_PDB (TESPackage::SetIsCreated, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_140497370 -- if the object at +0x14 id is known to the registry, set/clear flag bit 0x800 at +0x20.
void TESPackage::SetIsCreated(bool flag /* src: GUESS (medium) */) {
    SKD_FN(140497370);
    if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, this->formID) != 0) {
        unsigned flags = this->packData.packFlags;  // src: GUESS (medium)
        if (flag) {
            this->packData.packFlags = flags | 0x800u;
            return;
        }
        this->packData.packFlags = flags & 0xfffff7ffu;
    }
}

// sub_1404977a0  name: TESPackage::GetAcquireRadius  // src: FO4_PDB (TESPackage::GetAcquireRadius, Diaphora best match (Local affinity, ratio 1.000), agrees with candidate rank 1)
// sub_1404977a0 -- *out = 0; for type 0x0c entries, *out = (float)sub_14049a4b0(self); returns whether it applied.
char TESPackage::GetAcquireRadius(Actor* apActor /* name src: FO4_PDB */ /* src: GUESS (low) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1404977a0);
    *out = 0.0f;
    if (((char*)this)[0x24] == 0xc) {
        unsigned value = TESPackage_GetLocationRadius(this, apActor);  // src: GUESS (medium)
        *out = value;
        return 1;
    }
    return 0;
}

// sub_140497810  name: TESPackage::SetPackType  // src: COMMONLIB (CommonLibSSE-po3)
// Reconstructed sub_140497810
void TESPackage::SetPackType(int packType /* src: GUESS (high) */) {
    SKD_FN(140497810);
    // Requested type 0x11 is normalised to 0 (no-op type).
    int newType = 0;  // src: GUESS (medium)
    if (packType != 0x11)
        newType = packType;
    int curType = (signed char)this->packData.packType;  // src: GUESS (medium)
    if (newType == curType)
        return;

    // 0x12 <-> 0x13 swap only changes the stored type.
    if ((newType == 0x12 && (char)curType == 0x13) || (newType == 0x13 && (char)curType == 0x12)) {
        this->packData.packType = (char)newType;
        return;
    }

    VObj* dataObj = (VObj*)this->data;  // src: GUESS (medium)
    if (dataObj)
        dataObj->Destroy(1);
    this->data = nullptr;

    switch (newType) {
    case 0:
    case 1:
    case 2:
    case 8:
    case 9:
    case 0xA:
    case 0xB:
    case 0xE:
    case 0x10:
        TESPackage_SetPackageSecondLocation(this, nullptr);
        break;
    case 4:
    case 5:
    case 6:
    case 0xD:
        delete (Obj4A5820*)this->packTarg;
        this->packTarg = nullptr;
        break;
    case 7: {
        VObj* locObj = (VObj*)this->packLoc;  // src: GUESS (medium)
        if (locObj)
            locObj->Destroy(1);
        this->packLoc = nullptr;
        break;
    }
    case 0xC:
        delete (Obj4A5820*)this->packTarg;
        this->packTarg = nullptr;
        TESPackage_SetPackageSecondLocation(this, nullptr);
        break;
    default:
        break;
    }

    switch (newType) {
    case 9:
        if (!this->packLoc)
            *(void**)&this->packLoc = new Obj4A3370();
        *(void**)&this->data = new Obj49E8F0();
        break;
    case 2:
        if (!this->packTarg)
            *(void**)&this->packTarg = new Obj4A5820();
        if (!this->packLoc)
            *(void**)&this->packLoc = new Obj4A3370();
        *(void**)&this->data = new Obj4A0940();
        break;
    case 0xF:
    case 0x1C:
        if (!this->packTarg)
            *(void**)&this->packTarg = new Obj4A5820();
        *(void**)&this->data = new Obj49FFF0();
        break;
    case 1:
        *(void**)&this->data = new Obj4A0CF0();
        if (!this->packTarg)
            *(void**)&this->packTarg = new Obj4A5820();
        break;
    case 0:
    case 7:
    case 0xE:
        if (!this->packTarg)
            *(void**)&this->packTarg = new Obj4A5820();
        break;
    case 8:
        *(void**)&this->data = new Obj4A1380();
        if (!this->packLoc)
            *(void**)&this->packLoc = new Obj4A3370();
        if (!this->packTarg)
            *(void**)&this->packTarg = new Obj4A5820();
        break;
    case 0x10:
        this->packData.packFlags |= 0x800000u;
        if (!this->packTarg)
            *(void**)&this->packTarg = new Obj4A5820();
        *(void**)&this->data = new Obj4A1720();
        break;
    case 0xD:
        *(void**)&this->data = new Obj4A1070();
        if (!this->packLoc)
            *(void**)&this->packLoc = new Obj4A3370();
        break;
    case 3:
        if (!this->packTarg)
            *(void**)&this->packTarg = new Obj4A5820();
        if (!PackageTarget_GetTargType((char*)this->packTarg))
            PackageTarget_SetTargType((char*)this->packTarg, 2);
        *(void**)&this->data = new Obj4A0610();
        if (!this->packLoc)
            *(void**)&this->packLoc = new Obj4A3370();
        break;
    case 4:
    case 5:
    case 6:
    case 0xC:
        if (!this->packLoc)
            *(void**)&this->packLoc = new Obj4A3370();
        break;
    case 0x12:
    case 0x13:
        *(void**)&this->data = new Obj49ECC0();
        break;
    default:
        break;
    }

    this->packData.packageSpecificFlags = 0;
    this->packData.packType = (char)newType;
    if (newType == 9) {
        // Type 9 needs a fallback schedule object when the lookup fails.
        if (!TESPackage_GetPackageSecondLocation((char*)this)) {
            VObj* fallbackObj = (VObj*)new Obj4A3370();  // src: GUESS (medium)
            TESPackage_SetPackageSecondLocation(this, fallbackObj);
            if (fallbackObj)
                fallbackObj->Destroy(1);
        }
    }
}

// sub_140498880  name: TESPackage::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_140498880: init object fields at +0x20..+0x70, build temp via sub_1404a5660/5700, TLS-gated call, return sub_1401c3680 result.
void TESPackage::InitializeData() {
    SKD_FN(140498880);
    this->packData.packFlags = 0;
    *(int*)&this->packData.foBehaviorFlags = 0xFFFF;
    *(unsigned short*)&this->packData.interruptOverrideType = 0x200;
    this->packLoc = nullptr;
    this->packTarg = nullptr;
    this->idleCollection = nullptr;
    this->combatStyle = nullptr;
    this->ownerQuest = nullptr;
    this->data = nullptr;
    {
        Tmp32 tmp;  // src: GUESS (low)
        sub_1404a5700(&this->packSched, tmp.d);
    }
    this->procedureType = -1;
    this->packData.packType = 0xFF;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    // Gate: only set pack type 0x12 when the thread-local flag at +0x5D8 is clear
    if (!tls->constructingObject)
        this->SetPackType(0x12);
    bool result = ((bool (*)(char* a, char* b))TESDataHandler_IsFormIDCreated)((char*)g_pTESDataHandler, (char*)(unsigned long long)this->formID);  // src: GUESS (medium)
    if (result)
        this->packData.packFlags &= ~0x800u;
    return;
}

// sub_140498940  name: TESPackage::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// Releases the owned sub-objects at +0x30/+0x38/+0x40/+0x48, runs the +0x60 cleanup, then tail-calls sub_1401e36b0(this).
void TESPackage::ClearData() {
    SKD_FN(140498940);
    PackageLocation* packLoc = this->packLoc;
    if (packLoc)
        packLoc->__vecDelDtor(1);
    PackageTarget* packTarg = this->packTarg;
    if (packTarg) {
        ((void (*)(void*))PackageTarget_dtor)(packTarg);
        operator_delete_sized(packTarg, 0x18);
    }
    BGSIdleCollection* idleCollection = this->idleCollection;
    if (idleCollection)
        idleCollection->__vecDelDtor(1);
    TESPackageData* data = this->data;
    if (data)
        data->__vecDelDtor(1);
    // +0x60 is packConditions; cleanup runs on the embedded condition block
    TESCondition_ClearAllConditionItems((void**)&this->packConditions);
    ((void (*)(void*))TESForm_ClearData)(this);
}

// sub_140499c10  name: TESPackage::GetCustomPackageData  // src: FO4_PDB (order: between 140499a20 and 140499cf0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 18, here 18)
// sub_140499c10: returns +0x30 pointer if byte at +0x24 is 0x12 or 0x13
TESCustomPackageData* TESPackage::GetCustomPackageData() {
    SKD_FN(140499c10);
    // 0x24 falls inside packData (PACKAGE_DATA), so it is read as a raw byte
    uint8_t v = reinterpret_cast<const char*>(this)[0x24];
    if (static_cast<uint8_t>(v - 0x12) > 1u)
        return nullptr;
    return reinterpret_cast<TESCustomPackageData*>(this->data);
}

// sub_14049b3e0  name: TESPackage::IsActorAtLocation  // src: COMMONLIB (vtable slot 0x3b: virtual bool IsActorAtLocation(Actor* a_actor, bool a_arg2, float a_arg3, bool a_arg4))
// sub_14049b3e0: evaluates package target arrival/movement state and dispatches actor movement
unsigned int TESPackage::IsActorAtLocation(Actor* actor /* src: GUESS (high) */, bool skipRadius /* src: GUESS (low) */, float radiusBonus /* src: GUESS (low) */, bool forceCheck /* src: GUESS (low) */) {
    SKD_FN(14049b3e0);
    TESPackage* const self_ = this;
    PackageLocation* packLocation = self_->packLoc;  // src: GUESS (medium)
    bool result = false;
    if (!packLocation || !actor) {
        return (unsigned int)(bool)(result);
    }

    bool strictArrival = forceCheck;  // src: GUESS (low)
    unsigned int movementState = (actor->actorState1.lifeState >> 14) & 0xF;  // src: GUESS (medium)
    if (!forceCheck) {
        strictArrival = ((movementState - 3) & 0xFFFFFFFB) == 0;
    }

    if (PackageLocation_GetLocType((char*)packLocation) == 3 && !Actor_HasEditorLocation((char*)actor)) {
        return (unsigned int)(bool)(true);
    }

    long long refA = TESPackage_GetLocationWorld(this, actor);  // src: GUESS (low)
    Struct_14049b3e0_targetRef* targetRef = (Struct_14049b3e0_targetRef*)TESPackage_GetLocationCell(this, actor);  // src: GUESS (medium)
    if (targetRef && (targetRef->cellFlags & 1) == 0) {
        targetRef = 0;
    }

    TESWorldSpace* worldOrCell = actor->GetWorldSpace();  // src: GUESS (low)
    Struct_14049b3e0_parentCellRaw* parentCellRaw = (Struct_14049b3e0_parentCellRaw*)*(long long*)&actor->parentCell;  // src: GUESS (medium)
    if (parentCellRaw && (parentCellRaw->cellFlags & 1) != 0) {
        if ((long long)parentCellRaw != (long long)targetRef) {
            return (unsigned int)(bool)(false);
        }
        PackageLocation* packLocation2 = self_->packLoc;  // src: GUESS (low)
        if (packLocation2 && PackageLocation_GetLocType((char*)packLocation2) == 1) {
            return (unsigned int)(bool)(true);
        }
    } else {
        if (targetRef != 0 || (long long)worldOrCell != refA) {
            return (unsigned int)(bool)(false);
        }
    }

    PackageLocation* locForCheck = self_->packLoc;  // src: GUESS (low)
    bool atLocation = false;  // src: GUESS (low)
    if (locForCheck && (float)(unsigned long long)locForCheck->GetRadius() == 0.0f &&
        PackageLocation_IsRefAtLocationTrigger(self_->packLoc, actor, actor, &atLocation)) {
        return (unsigned int)(bool)(atLocation);
    }

    int threshold = TESPackage_GetLocationRadius(this, actor);  // src: GUESS (low)
    if (skipRadius) {
        threshold = 0;
    } else if (radiusBonus != kFloat_Neg1) {
        threshold += (int)radiusBonus;
    }

    bool useStrict = (threshold <= 0) ? strictArrival : false;  // src: GUESS (low)
    bool forceArrival = false;  // src: GUESS (low)

    NiPoint3 targetPos;  // src: GUESS (medium)
    TESPackage_GetLocationCoord(this, (unsigned*)&targetPos, (long long*)actor);

    TESObjectREFR* targetObj = nullptr;  // src: GUESS (medium)
    if (self_->packLoc) {
        targetObj = (TESObjectREFR*)this->GetLocationReference(actor);
    }

    if (threshold == 0) {
        PackageLocation* loc = self_->packLoc;  // src: GUESS (low)
        if (loc) {
            if (targetObj) {
                if (TESObjectREFR_IsFurniture_ffa40((char*)targetObj) && targetObj->data.objectReference && actor->currentProcess) {
                    if ((int)actor->Actor::GetProcessLevel() == 0) {
                        float* posPtr = AIProcess_GetFurnitureEntryPosition(actor->currentProcess);  // src: GUESS (low)
                        targetPos.x = posPtr[0];
                        targetPos.y = posPtr[1];
                        targetPos.z = posPtr[2];
                    }
                    threshold = 20;
                    forceArrival = true;
                } else {
                    TESBoundObject* targetBase = targetObj->data.objectReference;  // src: GUESS (medium)
                    if (targetBase == pXMarkerHeading || targetBase == pXMarker) {
                        threshold = 20;
                        forceArrival = true;
                    } else {
                        Struct_14049b3e0_furnitureRef* furnitureRef = (Struct_14049b3e0_furnitureRef*)((targetObj->formType == 0x3E) ? (char*)targetObj : nullptr);  // src: GUESS (low)
                        if (furnitureRef) {
                            if ((furnitureRef->actorState & 0x3C000) == 0x1C000) {
                                threshold = 90;
                                forceArrival = true;
                            } else {
                                threshold = (int)TESObjectREFR_GetModelBoundSize((char*)targetObj) + 20;
                            }
                        } else {
                            unsigned char targetType = targetBase->formType;  // src: GUESS (medium)
                            float offset = kFloat_20;  // src: GUESS (low)
                            if (targetType <= 0x23 && ((0xC11000000ULL >> targetType) & 1)) {
                                offset = 0.0f;
                            }
                            threshold = (int)TESObjectREFR_GetModelBoundSize((char*)targetObj) + (int)offset;
                            if (threshold < 0) {
                                threshold = 0;
                            }
                        }
                    }
                }
            } else {
                int locType = PackageLocation_GetLocType((char*)loc);  // src: GUESS (low)
                if (locType == 3) {
                    threshold = locType + 7;
                    forceArrival = true;
                }
            }
        }
    }

    if ((unsigned int)this->TESPackage::GetLocationRadius(actor) <= 20 && targetObj) {
        TESBoundObject* base2 = targetObj->data.objectReference;  // src: GUESS (low)
        if (base2 == pXMarkerHeading || base2 == pXMarker) {
            forceArrival = true;
        }
    }

    float radius = threshold ? (float)threshold : fAIDistanceRadiusMinLocation;  // src: GUESS (medium)

    if (useStrict && targetObj && TESObjectREFR_IsFurniture_ffa40((char*)targetObj) && actor->currentProcess) {
        float dx = targetPos.x - actor->data.location.x;  // src: GUESS (medium)
        float dy = targetPos.y - actor->data.location.y;  // src: GUESS (medium)
        if (dy * dy + dx * dx < kFloat_10000 && (movementState == 3 || movementState == 7)) {
            result = true;
        }
    } else {
        typedef bool(__fastcall * VFunc7C0)(char*, NiPoint3*, float, bool, bool);
        VFunc7C0 fn = ((VFunc7C0)(*(const Actor_vtbl**)actor)->IsAtPoint);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        result = fn((char*)actor, &targetPos, radius, !forceArrival, true);
    }

    return (unsigned int)(bool)(result);
}

// sub_14049b7d0  name: TESPackage::IsActorAtSecondLocation  // src: COMMONLIB (vtable slot 0x3c: virtual bool IsActorAtSecondLocation(Actor* a_arg1, Actor* a_arg2, bool a_arg3, float a_arg4, bool a_arg5))
// sub_14049b7d0: package target / location radius and furniture check
bool TESPackage::IsActorAtSecondLocation(Actor* actor /* src: GUESS (medium) */, Actor* subject /* src: GUESS (medium) */, bool zeroRadius /* src: GUESS (low) */, float radiusOverride /* src: GUESS (low) */, bool furnitureCheck /* src: GUESS (low) */) {
    SKD_FN(14049b7d0);
    if (!actor)
        return false;

    Actor* actor2 = (Actor*)((actor->formType == FormType::kActorCharacter) ? (char*)actor : nullptr);
    Struct_14049b7d0_pkgData* pkgData = (Struct_14049b7d0_pkgData*)this->data;  // src: GUESS (low)
    if (!pkgData)
        return true;

    char* locRef = nullptr;  // src: GUESS (low)
    switch (this->packData.packType) {
    case 0xF:
    case 0x1C:
        locRef = (char*)pkgData->otherLocation;
        break;
    case 3:
        locRef = (char*)pkgData->location;
        break;
    case 2:
        locRef = (char*)pkgData->location;
        break;
    case 9:
        locRef = (char*)pkgData->location;
        break;
    case 8:
        locRef = (char*)pkgData->location;
        break;
    case 1:
        locRef = (char*)pkgData->location;
        break;
    case 0x10:
        locRef = (char*)pkgData->alternateLocation;
        break;
    default:
        return true;
    }

    if (!locRef)
        return true;
    if (PackageLocation_GetLocType(locRef) == 3 && !Actor_HasEditorLocation((char*)subject))
        return true;

    long long pkgSubjectResult = this->GetSecondLocationWorld(subject);  // src: GUESS (low)
    Struct_14049b7d0_subjectLoc* subjectLoc = (Struct_14049b7d0_subjectLoc*)TESPackage_GetSecondLocationCell((char*)this, (char*)subject);  // src: GUESS (low)
    if (subjectLoc && (subjectLoc->cellFlags & 1) == 0)
        subjectLoc = nullptr;

    TESWorldSpace* actorHandle = actor->GetWorldSpace();  // src: GUESS (low)
    Struct_14049b7d0_actorCell* actorCell = (Struct_14049b7d0_actorCell*)*(char**)&actor->parentCell;  // src: GUESS (medium)
    if (!actorCell || (actorCell->cellFlags & 1) == 0) {
        actorCell = nullptr;
        if (subjectLoc || (long long)actorHandle != pkgSubjectResult)
            return false;
    } else {
        if ((char*)actorCell != (char*)subjectLoc)
            return false;
        if (PackageLocation_GetLocType(locRef) == 1)
            return true;
    }

    bool out = false;
    if (PackageLocation_IsRefAtLocationTrigger(locRef, subject, actor, &out))
        return out;

    int r = TESPackage_GetSecondLocationRadius(this);  // src: GUESS (low)
    unsigned int checkFurn = furnitureCheck;
    if (r > 0)
        checkFurn = 0;

    if (zeroRadius) {
        r = 0;
    } else if (radiusOverride != -1.0f) {
        r = radiusOverride;
    }

    float pos[3];
    this->GetSecondLocationCoord(pos, subject);
    Struct_14049b7d0_target* target = (Struct_14049b7d0_target*)this->GetSecondLocationReference(subject);
    bool flag = true;

    if (r == 0) {
        if (target) {
            if (TESObjectREFR_IsFurniture_ffa40((char*)target) && actor->currentProcess) {
                if (!(int)subject->Actor::GetProcessLevel()) {
                    float* p = AIProcess_GetFurnitureEntryPosition(subject->currentProcess);
                    pos[0] = p[0];
                    pos[1] = p[1];
                    pos[2] = p[2];
                }
                r = 20;
                flag = false;
            } else {
                Struct_14049b7d0_base* base = target->data;
                if (base == pXMarkerHeading || base == pXMarker) {
                    r = 20;
                    flag = false;
                } else {
                    Actor* targetActor = (Actor*)((target->formType == 0x3E) ? (char*)target : nullptr);
                    if (targetActor) {
                        if ((targetActor->actorState1.lifeState & 0x3C000) == 0x1C000) {
                            r = 90;
                            flag = true;
                        } else {
                            r = (int)TESObjectREFR_GetModelBoundSize((char*)target) + 20;
                            flag = true;
                        }
                    } else {
                        float pad = 50.0f;
                        unsigned char ft = base->formType;
                        if (ft <= 0x23 && ((0xC11000000ULL >> ft) & 1)) {
                            pad = 0.0f;
                        }
                        r = (int)TESObjectREFR_GetModelBoundSize((char*)target) + (int)pad;
                        flag = true;
                        if (r < 0)
                            r = 0;
                    }
                }
            }
        } else {
            flag = true;
            int t = PackageLocation_GetLocType(locRef);
            if (t == 3) {
                r = t + 7;
                flag = false;
            }
        }
    }

    float radius = (r != 0) ? (float)r : fAIDistanceRadiusMinLocation;
    bool res = false;

    if (this->packData.packType == 5 && actorCell) {
        float tmp[3];
        float* p = this->GetSecondLocationCoord(tmp, subject);
        if (fabsf(actor->data.location.z - p[2]) > 100.0f)
            return false;
    }

    if ((unsigned char)checkFurn && target && TESObjectREFR_IsFurniture_ffa40((char*)target) && actor->currentProcess) {
        if (actor2) {
            unsigned int state = actor2->actorState1.lifeState;
            bool cond = ((state & 0x3C000) == 0xC000 || (state & 0x3C000) == 0x1C000);
            if (cond ? (GetFurnitureRef(actor2->currentProcess, &checkFurn).p == (char*)target) : false) {
                res = true;
            }
        }
    } else {
        if (actor->IsAtPoint(pos, radius, flag, true)) {
            res = true;
        }
    }

    return res;
}

// sub_14049bc80  name: TESPackage::IsActorAtRefTarget  // src: COMMONLIB (vtable slot 0x3d: virtual bool IsActorAtRefTarget(Actor* a_actor, std::int32_t a_arg2))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14049bc80: checks if an actor/reference is within interaction range of its target reference
bool TESPackage::IsActorAtRefTarget(Actor* actor /* src: GUESS (high) */, int rangeBonus /* src: GUESS (medium) */) {
    SKD_FN(14049bc80);
    if (!actor)
        return false;

    Actor* closeRef = nullptr;  // src: GUESS (low)
    Actor* actorCharacter = nullptr;  // src: GUESS (medium)
    if (actor->formType == FormType::kActorCharacter)
        actorCharacter = actor;

    bool closeRangeFlag = false;  // src: GUESS (low)
    unsigned int handle_tmp;
    unsigned int* handle = Actor_GetCurrentTarget(actor, &handle_tmp);  // src: GUESS (medium)

    RefGuard_14049bc80 guard{nullptr};
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, (long long*)&guard.p);
    TESObjectREFR* targetRef = (TESObjectREFR*)guard.p;  // src: GUESS (medium)

    bool result = false;
    if (targetRef) {
        NiPoint3_14049bc80 pos;
        pos.x = targetRef->data.location.x;
        pos.y = targetRef->data.location.y;
        pos.z = targetRef->data.location.z;

        NiObjectNET* targetSpatial = (NiObjectNET*)(char*)targetRef->Get3D2();  // src: GUESS (low)
        float* targetTransform = targetSpatial ? (float*)targetSpatial->GetExtraData(&g_strINT) : nullptr;  // src: GUESS (low)

        if (TESObjectREFR_GetTeleport((char*)targetRef)) {
            float* pathPoint = (float*)TESObjectREFR_GetLinkedDoorTeleportPosition(targetRef);  // src: GUESS (low)
            pos.x = pathPoint[0];
            pos.y = pathPoint[1];
            pos.z = pathPoint[2];
        } else if (targetTransform) {
            NiMatrix3 mat;
            float* rotMatrix = (float*)targetRef->GetOrientation((Struct_1402da3d0*)&mat);  // src: GUESS (low)
            float localX = targetTransform[6];  // src: GUESS (low)
            float localY = targetTransform[7];  // src: GUESS (low)
            float localZ = targetTransform[8];  // src: GUESS (low)
            float z_add = (localX * rotMatrix[6]) + (localY * rotMatrix[7]) + (localZ * rotMatrix[8]);
            float y_add = (localX * rotMatrix[3]) + (localY * rotMatrix[4]) + (localZ * rotMatrix[5]);
            float x_add = (localY * rotMatrix[1]) + (localX * rotMatrix[0]) + (localZ * rotMatrix[2]);
            pos.x += x_add;
            pos.y += y_add;
            pos.z += z_add;
        }

        TESWorldSpace* targetSpace = targetRef->GetWorldSpace();  // src: GUESS (medium)
        TESObjectCELL* targetCell = targetRef->parentCell;  // src: GUESS (medium)
        if (targetCell && (*(unsigned char*)&targetCell->cellFlags & 1) == 0)
            targetCell = nullptr;

        TESWorldSpace* actorSpace = actor->GetWorldSpace();  // src: GUESS (medium)
        TESObjectCELL* actorCell = actor->parentCell;  // src: GUESS (medium)
        bool same_space = false;
        if (!actorCell || (*(unsigned char*)&actorCell->cellFlags & 1) == 0) {
            if (!targetCell && actorSpace == (void*)targetSpace)
                same_space = true;
        } else {
            if (actorCell == targetCell)
                same_space = true;
        }

        if (same_space) {
            int range = this->GetPackageRadiusActorToRefTarget((long long*)actor, 0, 0);  // src: GUESS (medium)
            if (targetRef->formType == 0x3E)
                closeRef = (Actor*)targetRef;
            unsigned int actorRangeClass = (actorCharacter->actorState1.lifeState >> 14) & 0xF;  // src: GUESS (low)

            if (TESObjectREFR_IsFurniture_ffa40((char*)targetRef) && actor->currentProcess) {
                if (!(unsigned int)actor->Actor::GetProcessLevel()) {
                    float* handPos = AIProcess_GetFurnitureEntryPosition(actor->currentProcess);  // src: GUESS (low)
                    pos.x = handPos[0];
                    pos.y = handPos[1];
                    pos.z = handPos[2];
                }
                range = 10;
                closeRangeFlag = true;
            } else if (targetTransform) {
                range = 10;
                closeRangeFlag = true;
            } else {
                TESBoundObject* targetBase = targetRef->data.objectReference;  // src: GUESS (medium)
                if (targetBase->formType == 0x2F) {
                    range = 10;
                    closeRangeFlag = true;
                } else if (range <= 20 && closeRef && (char*)targetRef != g_pPlayer) {
                    if ((closeRef->actorState1.lifeState & 0x3C000) == 0x1C000) {
                        range = 90;
                        closeRangeFlag = true;
                    } else if (actorRangeClass == 3) {
                        range = 200;
                        closeRangeFlag = true;
                    } else {
                        range = (int)TESObjectREFR_GetModelBoundSize((char*)targetRef) + 20;
                    }
                } else {
                    if (targetBase == pXMarkerHeading || targetBase == pXMarker) {
                        range = 20;
                        closeRangeFlag = true;
                    }
                }
            }

            range += rangeBonus;
            typedef unsigned char (*VFunc7C0)(char*, NiPoint3_14049bc80*, float, bool, char);
            VFunc7C0 checkRange = *(VFunc7C0*)(*(char**)actor + 0x7C0);  // src: GUESS (medium)
            result = checkRange((char*)actor, &pos, range, !closeRangeFlag, 0) != 0;

            if (TESObjectREFR_IsFurniture_ffa40((char*)targetRef) && actor->currentProcess) {
                float dy = pos.y - actor->data.location.y;
                float dx = pos.x - actor->data.location.x;
                if ((dx * dx + dy * dy) < kFloat_10000) {
                    if (actorRangeClass == 3 || actorRangeClass == 7)
                        result = true;
                }
            }
        }
    }

    return result;
}

// sub_14049c070  name: TESPackage::IsTargetAtLocation  // src: COMMONLIB (vtable slot 0x3e: virtual bool IsTargetAtLocation(Actor* a_actor, std::int32_t a_arg2))
// locals: src: GUESS (confidence: medium) (named from their use)
char TESPackage::IsTargetAtLocation(Actor* actor) {
    SKD_FN(14049c070);
    unsigned char pointBuf[16];  // src: GUESS (medium) output buffer for sub_14049a190
    unsigned char refHandle[16];  // src: GUESS (low) handle buffer passed to sub_14067f470
    unsigned char usable;  // src: GUESS (low) out flag from sub_1404a4de0
    TESObjectREFR* targetPtr;  // src: GUESS (medium) out pointer from GetSmartPointer
    TESObjectREFR* targetRef;  // src: GUESS (medium) refcounted target, released at L11
    TESObjectCELL* curTarget;  // src: GUESS (low) target taken from targetRef+0x60
    TESObjectCELL* otherTarget;  // src: GUESS (low) result of sub_140499f50
    PackageLocation* packLoc;  // src: GUESS (medium) this->packLoc
    unsigned* pointOut;  // src: GUESS (medium) 2D point returned by sub_14049a190
    long long frameRoot;  // src: GUESS (low) resolved form from sub_1402f3e00
    long long frameOther;  // src: GUESS (low) result of sub_140499cf0
    long long rr;  // src: GUESS (low) result of sub_14049a590
    int dist;  // src: GUESS (low) integer distance from sub_14049a4b0
    float maxDist;  // src: GUESS (low) tolerance used in the 2D check
    unsigned char result;  // src: GUESS (medium) return value accumulator

    result = 0;
    if (!actor) return 0;
    Actor_GetCurrentTarget(actor, (unsigned*)refHandle);
    targetPtr = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(Actor_GetCurrentTarget(actor, (unsigned*)refHandle), (long long*)&targetPtr);
    targetRef = targetPtr;
    if (!targetRef) goto L10;
    frameRoot = (long long)targetRef->GetWorldSpace();
    curTarget = targetRef->parentCell;
    if (curTarget && !(*(char*)&curTarget->cellFlags & 1)) curTarget = 0;
    frameOther = TESPackage_GetLocationWorld(this, actor);
    otherTarget = (TESObjectCELL*)TESPackage_GetLocationCell(this, actor);
    if (!otherTarget || !(*(char*)&otherTarget->cellFlags & 1)) {
        if (curTarget || frameOther != frameRoot) goto L10;
        goto L17;
    }
    if (otherTarget == curTarget) goto L17;
    goto L10;

L17:
    packLoc = this->packLoc;
    usable = 0;
    if (packLoc && PackageLocation_IsRefAtLocationTrigger(packLoc, actor, targetRef, (bool*)&usable)) {
        result = usable;
        goto L11;
    }
    dist = this->GetLocationRadius(actor);
    if (dist == 0) {
        if (!packLoc) goto L26;
        rr = (long long)this->GetLocationReference(actor);
        if (!rr) goto L26;
        dist = TESObjectREFR_GetModelBoundSize((char*)rr);
        if (dist <= 0) goto L26;
        maxDist = dist;
        goto L27;
    }
    if (dist <= 0) goto L26;
    maxDist = dist;
    goto L27;

L26:
    maxDist = *(float*)&(*(unsigned*)&fAIDistanceRadiusMinLocation);

L27:
    pointOut = ((unsigned* (*)(TESPackage* a, unsigned* out, long long b))TESPackage_GetLocationCoord)(this, (unsigned*)pointBuf, (long long)actor);
    {
        float* f = (float*)pointOut;
        if (fabsf(f[0] - targetRef->data.location.x) < maxDist &&
            fabsf(f[1] - targetRef->data.location.y) < maxDist) {
            result = 1;
            goto L11;
        }
    }
    goto L10;

L10:
    result = 0;
L11:
    if (targetRef) {
        if (((_InterlockedDecrement((volatile long*)&targetRef->_refCount) & 0x3FF)) == 0)
            ((BSHandleRefObject*)&(*(void**)&static_cast<BSHandleRefObject&>(*targetRef)))->DeleteThis();
    }
    return result;
}

// sub_14049c4d0  name: TESPackage::IsInterruptPackage  // src: FO4_PDB (TESPackage::IsInterruptPackage, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// Tells whether the package is one of those the game itself starts, such as combat or dialogue, and not one of the
// actor's own list. Among the types from 0x14 to 0x26 only 0x1A and 0x1E are ordinary ones.
unsigned char TESPackage::IsInterruptPackage() {
    SKD_FN(14049c4d0);
    const int8_t type = (int8_t)this->packData.packType;
    return type >= 0x14 && type <= 0x26 && type != 0x1A && type != 0x1E;
}

// sub_14049c530  name: TESPackage::CalculateProcedureType  // src: LE_MAP (?CalculateProcedureType@TESPackage@@QAEXPAVTESObjectREFR@@@Z, matched by unique string "Package '%s' is not a valid package because it i...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14049c530 -- recompute a package's resolved objective/target state code (stored @+0xd8)
void TESPackage::CalculateProcedureType(char* apLinkedRef /* name src: FO4_PDB */) {
    SKD_FN(14049c530);
    switch ((signed char)this->packData.packType) {
    case 0: {
        PackageTargetCriteria* criteriaSet = (PackageTargetCriteria*)this->packTarg;
        if (!criteriaSet) {
            PackageLocation* locHolder = this->packLoc;
            if (!locHolder || !locHolder->rad) {
                this->procedureType = 0;
                break;
            }
            this->procedureType = 1;
            break;
        }
        bool hasObject = false;
        unsigned refHandle;
        if (!*PackageTarget_GetTargReference(criteriaSet, &refHandle) && !PackageTarget_GetTargObject((char*)this->packTarg)) {
            if (!PackageTarget_GetTargObjectType((char*)this->packTarg))
                break;
        }
        unsigned int targetKind = PackageTarget_GetTargType((char*)this->packTarg);
        if (targetKind == 0) {
            unsigned altHandle;
            unsigned* h = PackageTarget_GetTargReference((PackageTargetCriteria*)this->packTarg, &altHandle);
            RefGuard_14049c530 g;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, (long long*)&g.p);
            if (g.p) {
                Struct_14049b7d0_base* f = (Struct_14049b7d0_base*)((Struct_14049c530_p*)g.p)->baseForm;
                switch (f->formType) {
                case 0x18:
                case 0x1C:
                case 0x1D:
                case 0x22:
                case 0x23:
                case 0x26:
                case 0x27:
                case 0x28:
                    hasObject = true;
                    break;
                case 0x2B:
                    this->procedureType = 0x14;
                    return;
                default:
                    break;
                }
            }
        } else if (targetKind == 1) {
            Struct_14049b7d0_base* f = (Struct_14049b7d0_base*)PackageTarget_GetTargObject((char*)this->packTarg);
            switch (f->formType) {
            case 0x18:
            case 0x1D:
            case 0x22:
            case 0x23:
            case 0x26:
            case 0x27:
            case 0x28:
                this->procedureType = 2;
                goto LABEL_96;
            case 0x2B:
                this->procedureType = 0x14;
                return;
            default:
                this->procedureType = 0x18;
                return;
            }
        } else if (targetKind == 2) {
            switch (PackageTarget_GetTargObjectType((char*)this->packTarg) - 1) {
            case 0:
            case 4:
            case 8:
            case 9:
            case 0x19:
            case 0x1A:
                this->procedureType = 2;
                goto LABEL_96;
            case 0x18:
                this->procedureType = 0x14;
                return;
            default:
                this->procedureType = 0x18;
                return;
            }
        } else if (targetKind == 3 && apLinkedRef) {
            Struct_14049b7d0_base* f = (Struct_14049b7d0_base*)((Struct_14049c530_p*)apLinkedRef)->baseForm;
            switch (f->formType) {
            case 0x18:
            case 0x1C:
            case 0x1D:
            case 0x22:
            case 0x23:
            case 0x26:
            case 0x27:
            case 0x28:
                this->procedureType = 2;
                goto LABEL_96;
            case 0x2B:
                this->procedureType = 0x14;
                return;
            default:
                break;
            }
            this->procedureType = 3;
            break;
        } else {
            this->procedureType = 3;
            break;
        }
        if (hasObject) {
            this->procedureType = 2;
        } else {
            this->procedureType = 3;
        }
        break;
    }
    case 1: {
        if (!this->packTarg) {
            *(int*)&this->procedureType = -1;
            break;
        }
        PackageLocation* segment = (PackageLocation*)TESPackage_GetPackageSecondLocation((char*)this);
        if (segment && (PackageLocation_GetLocType((char*)segment) == 6 || segment->GetLocReference() != 0 ||
                    PackageLocation_GetLocObject((char*)segment) != 0 || PackageLocation_GetLocObjectType((char*)segment) != 0)) {
            this->procedureType = 7;
        } else {
            this->procedureType = 0x2B;
        }
        break;
    }
    case 2: {
        bool isOwned = false;
        char* linkHolder = (char*)this->packTarg;
        if (linkHolder) {
            unsigned int kindCode = PackageTarget_GetTargType(linkHolder);
            if (kindCode == 0) {
                unsigned spareHandle;
                unsigned* h = PackageTarget_GetTargReference((PackageTargetCriteria*)this->packTarg, &spareHandle);
                RefGuard_14049c530 g;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, (long long*)&g.p);
                if (g.p) {
                    char* ownerGroup = ((Struct_14049c530_p*)g.p)->baseForm;
                    if (ownerGroup && ((TESNPC*)ownerGroup)->formType == 0x2B) {
                        isOwned = true;
                    }
                }
                if (isOwned) {
                    this->procedureType = 8;
                } else {
                    this->procedureType = 9;
                }
            } else if (kindCode == 1) {
                if (PackageTarget_GetTargObject((char*)this->packTarg) &&
                    ((Struct_14049c530_packTarg*)(PackageTarget_GetTargObject((char*)this->packTarg)))->formType == 0x2B) {
                    this->procedureType = 8;
                } else {
                    this->procedureType = 9;
                }
            } else if (kindCode == 2) {
                if (PackageTarget_GetTargObjectType((char*)this->packTarg) == 0x19) {
                    this->procedureType = 8;
                } else {
                    this->procedureType = 9;
                }
            } else if (kindCode == 3 && apLinkedRef && ((Struct_14049c530_p*)apLinkedRef)->baseForm &&
                       ((Struct_14049c530_unk40*)(((Struct_14049c530_p*)apLinkedRef)->baseForm))->formType == 0x2B) {
                this->procedureType = 8;
            } else {
                this->procedureType = 9;
            }
        } else {
            *(int*)&this->procedureType = -1;
        }
        break;
    }
    case 3:
        this->procedureType = 5;
        break;
    case 4:
        this->procedureType = 4;
        break;
    case 5:
        this->procedureType = 1;
        break;
    case 6:
        this->procedureType = 0;
        break;
    case 7:
        this->procedureType = 0x19;
        break;
    case 8:
        this->procedureType = 0x1A;
        break;
    case 9:
        this->procedureType = 0x1C;
        break;
    case 0xA:
        this->procedureType = 0x1E;
        break;
    case 0xC:
        this->procedureType = 0x23;
        break;
    case 0xD:
        this->procedureType = 0x24;
        break;
    case 0xE:
        this->procedureType = 0x27;
        break;
    case 0xF:
    case 0x1C:
        this->procedureType = 0xA;
        break;
    case 0x10:
        this->procedureType = 0x2A;
        break;
    case 0x12:
    case 0x13:
        this->procedureType = 0x2E;
        break;
    case 0x14:
        this->procedureType = 0xC;
        break;
    case 0x15:
        this->procedureType = 0xB;
        break;
    case 0x16:
        this->procedureType = 0x11;
        break;
    case 0x17:
        this->procedureType = 0x12;
        break;
    case 0x18:
        this->procedureType = 0xE;
        break;
    case 0x1A:
        this->procedureType = 0x13;
        break;
    case 0x1B:
        this->procedureType = 0x17;
        break;
    case 0x1D:
        this->procedureType = 0x1D;
        break;
    case 0x1E:
        this->procedureType = 0x1F;
        break;
    case 0x1F:
        this->procedureType = 0x22;
        break;
    case 0x20:
        this->procedureType = 0x25;
        break;
    case 0x21:
        this->procedureType = 0x26;
        break;
    case 0x22:
        this->procedureType = 0x28;
        break;
    case 0x23:
        this->procedureType = 0x29;
        break;
    case 0x24:
        this->procedureType = 0x2C;
        break;
    case 0x27:
        this->procedureType = 0x2F;
        break;
    case 0x29:
        this->procedureType = 0x15;
        break;
    case 0x2A:
        this->procedureType = 0x16;
        break;
    case 0x2B:
        this->procedureType = 0x20;
        break;
    default:
        *(int*)&this->procedureType = -1;
        break;
    }

LABEL_96:
    if ((int)this->procedureType == -1) {
        char Buffer[260];
        const char* name = this->GetFormEditorID();
        crt_sprintf_s_18990(
            Buffer,
            0x104,
            "Package '%s' is not a valid package because it is missing necessary Target Or Location Info.",
            name);
        this->procedureType = 0;
        this->SetPackType(6);
    }
}

// sub_14049d1c0  name: TESPackage::GetShouldReserveTarget  // src: FO4_PDB (order: between 14049cfb0 and 14049d360; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 34, here 34)
// sub_14049d1c0 -- package-type predicate: dword at +0xd8 in the set {2,3,4,5,16,34,35,... } (bitmask 0x340000100003c).
bool TESPackage::GetShouldReserveTarget() {
    SKD_FN(14049d1c0);
    u64 procType = (unsigned long long)(long long)(int)this->procedureType;  // src: GUESS (medium) (procedure type index read from +0xD8) [retyped procType -> u64: GUESS (confidence: low), read off the code]
    if (procType <= 0x31)
        return (0x340000100003cULL >> procType) & 1;
    return false;
}

// sub_14049d500  name: TESPackage::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// Serializes an object's sub-blocks (flags byte, child objects, vtable hook) into a stream; returns void.
void TESPackage::SaveGame(BGSSaveFormBuffer* buf__p /* src: GUESS (high) */) {
    SKD_FN(14049d500);
    BGSSaveGameBuffer* buf = (BGSSaveGameBuffer*)buf__p;
    if (((bool (*)(char* a, char* b))TESDataHandler_IsFormIDCreated)((char*)g_pTESDataHandler, (char*)(size_t)this->formID)) {
        buf->SaveDataEndian(&this->packData, 0xC);  // src: GUESS (low)
        unsigned char subBlockBits = 0;  // src: GUESS (medium) bit mask of present sub-blocks
        char subBlockByte = 0;  // src: GUESS (medium) byte written to the stream
        if (this->packLoc) {
            subBlockByte = 1;
            subBlockBits = 1;
        }
        if (this->packTarg) {
            subBlockBits |= 2;
            subBlockByte = subBlockBits;
        }
        if (this->data)
            subBlockByte = subBlockBits | 4;
        buf->SaveDataEndian(&subBlockByte, 1);
        PackageLocation* packLoc = this->packLoc;
        if (packLoc)
            packLoc->SaveGame(buf);
        PackageTarget* packTarg = this->packTarg;
        if (packTarg)
            PackageTarget_SaveGame((char*)packTarg, buf);
        TESPackageData* packData = this->data;
        if (packData)
            packData->SaveGame(buf);
        buf->SaveDataEndian(&this->procedureType, 4);
    }
}

// sub_14049d600  name: TESPackage::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_14049d600: serialize/deserialize flag-gated state of object at a1 to stream a2.
void TESPackage::LoadGame(BGSLoadFormBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14049d600);
    if (((bool (*)(char* a, char* b))TESDataHandler_IsFormIDCreated)((char*)g_pTESDataHandler, (char*)(uintptr_t)this->formID)) {
        buf->LoadDataEndian(&this->packData, 0xC);
        char csavedDataFlags /* name src: FO4_PDB */ = 0;  // name was: flagByte (GUESS medium) serialized flag byte
        buf->LoadDataEndian(&csavedDataFlags, 1);
        char flags = csavedDataFlags;  // src: GUESS (medium) working copy of flag byte
        char* targetObj = 0;  // src: GUESS (medium) packTarg payload
        if (flags & 1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            char* locMem = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) allocation
            char* allocCopy = locMem;  // src: GUESS (low) copy of allocation
            PackageLocation* locObj;  // src: GUESS (medium) packLoc payload
            if (locMem)
                locObj = (PackageLocation*)PackageLocation_ctor_a3370(locMem);
            else
                locObj = 0;
            this->packLoc = locObj;
            locObj->LoadGame(buf);
            flags = csavedDataFlags;
        }
        if (flags & 2) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            char* targMem = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) allocation
            char* allocCopy = targMem;  // src: GUESS (low) copy of allocation
            if (targMem)
                targetObj = PackageTarget_ctor(targMem);
            this->packTarg = (PackageTarget*)targetObj;
            PackageTarget_LoadGame(targetObj, (char*)buf);
            flags = csavedDataFlags;
        }
        if (flags & 4) {
            // flag 4: package data component is serialized through its own vtable
            TESPackageData* pkgData = this->data;  // src: GUESS (medium) package data component
            pkgData->LoadGame(buf);
        }
        buf->LoadDataEndian(&this->procedureType, 4);
    } else {
        if ((*(int*)&buf->changeFlags) < 0)
            this->packData.packFlags |= 0x8000u;
        if ((buf->changeFlags & 0x40000000u) != 0)
            this->packData.packFlags |= 0x10000u;
    }
}

// sub_14049d7a0  name: TESPackage::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
char TESPackage::Revert(BGSLoadGameBuffer* buf /* src: GUESS (low) */) {
    SKD_FN(14049d7a0);
    bool handled = ((bool (*)(char* a, char* b))TESDataHandler_IsFormIDCreated)((char*)g_pTESDataHandler, (char*)(size_t)this->formID);  // src: GUESS (medium)
    if (handled)
        return handled;
    int flags = (static_cast<BGSLoadFormBuffer*>(buf)->oldChangeFlags);  // src: GUESS (medium)
    if (flags < 0) {
        this->packData.packFlags &= ~0x8000u;
        flags = (static_cast<BGSLoadFormBuffer*>(buf)->oldChangeFlags);
    }
    unsigned bit30 = (unsigned)flags >> 0x1e;  // src: GUESS (medium)
    if (bit30 & 1)
        this->packData.packFlags &= ~0x10000u;
    return bit30;
}

// sub_14049db00  name: TESPackage::InitializeChosenPackage  // src: FO4_PDB (order: between 14049d7a0 and 14049e030; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 268, here 395)
// sub_14049db00 -- under the per-object recursive lock on param_2's data block (+0xf8; owner tid@+0x18,
// count@+0x1c), attach param_2 to parent param_1. First lazily binds param_2 (sub_140302050 ->
// sub_14049c530) if the parent slot (+0xd8) is unset. If param_2's true owner (sub_1406a15c0) differs
// from param_1 and param_2 is a door-type ('\x01' @+0x24), relink its teleport marker
// (sub_1406e9700/sub_14017ed00 -> sub_140687400/sub_140162d80), releasing the temp ref (+0x28/+0x20).
// Then re-parent (sub_1406fd590) and notify (sub_1406eaad0). Returns the recursive unlock result.
unsigned long TESPackage::InitializeChosenPackage(Actor* actor /* src: GUESS (medium) */, Opaque_14049db00_unk3* unk3 /* src: GUESS (low) */, Opaque_14049db00_unk4* unk4 /* src: GUESS (low) */) {
    SKD_FN(14049db00);
    unsigned long result = 0;  // src: GUESS (medium)
    if (actor != nullptr) {
        if ((int)this->procedureType == -1) {
            TESObjectREFR* boundRef = (TESObjectREFR*)TESObjectREFR_GetLinkedRef((long long)actor, 0, unk3, unk4);  // src: GUESS (low)
            this->CalculateProcedureType((char*)boundRef);
        }
        AIProcess* process = (AIProcess*)(*(long long*)&actor->currentProcess);  // src: GUESS (medium)
        unsigned long threadId = GetCurrentThreadId();  // src: GUESS (high)
        if (process->currentPackage.packageLock.owningThread == threadId) {
            _InterlockedExchangeAdd((long*)&process->currentPackage.packageLock.lockCount, 1);
        } else {
            unsigned long casResult = _InterlockedCompareExchange((long*)&process->currentPackage.packageLock.lockCount, 1, 0);  // src: GUESS (medium)
            if (casResult != 0) return casResult;
            process->currentPackage.packageLock.owningThread = threadId;
        }

        TESPackage* activePackage = (TESPackage*)Actor_GetCurrentPackage_a15c0((long long)actor);  // src: GUESS (medium)
        if (activePackage != nullptr && ((long long)activePackage) != (long long)this) {
            if (activePackage->packData.packType == '\x01') {
                char resultBuf[8];  // src: GUESS (low)
                Opaque_14049db00_teleportMarker* teleportMarker = (Opaque_14049db00_teleportMarker*)AIProcess_GetTarget((long long)process, resultBuf);  // src: GUESS (low)
                Struct_14049db00_teleportMarkerRef* teleportMarkerRef = 0;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)teleportMarker, (long long*)&teleportMarkerRef);
                long long tempRef = (long long)teleportMarkerRef;  // src: GUESS (medium)
                if (teleportMarkerRef != 0) {
                    long long doorRef = 0;  // src: GUESS (low)
                    if (teleportMarkerRef->formType == '>') doorRef = (long long)teleportMarkerRef;
                    if (doorRef != 0) {
                        char resultBuf2[8];  // src: GUESS (low)
                        Opaque_14049db00_relinkTarget* relinkTarget = (Opaque_14049db00_relinkTarget*)((Actor*)actor)->GetActorHandle((unsigned*)resultBuf2);  // src: GUESS (low)
                        ExtraDataList_RemoveFollower(doorRef + 0x70, relinkTarget);
                    }
                }
                if (tempRef != 0) RelRef(tempRef);
            }
            process->ChangePackage(actor, activePackage);
            AIProcess_SetPackageDoneOnce(process, 0);
        }

        result = GetCurrentThreadId();
        if (process->currentPackage.packageLock.owningThread == result) {
            if (process->currentPackage.packageLock.lockCount == 1) {
                process->currentPackage.packageLock.owningThread = 0;
                unsigned long unlockResult = _InterlockedCompareExchange((long*)&process->currentPackage.packageLock.lockCount, 0, 1);  // src: GUESS (medium)
                return unlockResult;  // src: GUESS (low)
            }
            _InterlockedExchangeAdd((long*)&process->currentPackage.packageLock.lockCount, -1);
        }
    }
    return result;
}

// sub_14049e890  name: TESPackage::~TESPackage  // src: COMMONLIB (vtable slot 0x0: ~TESPackage() override)
// Calls sub_140496dd0((TESPackage*)this); if (flag & 1) calls sub_1415a743c(this, 0xe0); returns this.
TESPackage* TESPackage::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14049e890);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xe0);
    return this;
}

// sub_1402f05b0  name: TESObjectREFR::GetIsOfType  // src: FO4_PDB (order: between 1402ef9e0 and 1402f0610; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 105, here 90)
// sub_1402f05b0 -- is `p` one of this->+0x40, or the two values yielded by getters on this+0x70
bool TESPackage::MatchesLinkedForm(long long candidate /* src: GUESS (medium) */) {
    SKD_FN(1402f05b0);
    long long first = ExtraDataList_GetLevCreaOriginalBase(&this->ownerQuest);  // src: GUESS (low)
    long long second = ExtraDataList_GetLevCreaTemplate(&this->ownerQuest);  // src: GUESS (low)
    return (long long)this->packTarg == candidate || first == candidate || second == candidate;
}

// sub_140496fb0  name: TESPackage::CopyAllFlags  // src: FO4_PDB (?CopyAllFlags@TESPackage@@QEAAXPEAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 10.3)
// sub_140496fb0 -- copy-flags: dst (a1) takes from src (a2) the low ten bits of the word at +0x28, the bits
// {13,17,18,19,20,21,22,23,26,27,28,29} of the dword at +0x20 (all other dst bits kept), the qword at +0x68 and the
// byte at +0x26.  Written bit-by-bit in retail's order (set-or-clear, store after each).  Returns the byte copied.
unsigned char TESPackage::CopyAllFlags(TESPackage* src /* src: GUESS (high) */) {
    SKD_FN(140496fb0);
    unsigned short w;  // src: GUESS (medium) -- 16-bit foBehaviorFlags working copy
    unsigned d;  // src: GUESS (medium) -- 32-bit packFlags working copy
    w = this->packData.foBehaviorFlags;
    w = (src->packData.foBehaviorFlags & 0x1) ? (unsigned short)(w | 0x1) : (unsigned short)(w & 0xfffe);
    this->packData.foBehaviorFlags = w;
    w = (src->packData.foBehaviorFlags & 0x2) ? (unsigned short)(w | 0x2) : (unsigned short)(w & 0xfffd);
    this->packData.foBehaviorFlags = w;
    w = (src->packData.foBehaviorFlags & 0x4) ? (unsigned short)(w | 0x4) : (unsigned short)(w & 0xfffb);
    this->packData.foBehaviorFlags = w;
    w = (src->packData.foBehaviorFlags & 0x8) ? (unsigned short)(w | 0x8) : (unsigned short)(w & 0xfff7);
    this->packData.foBehaviorFlags = w;
    w = (src->packData.foBehaviorFlags & 0x10) ? (unsigned short)(w | 0x10) : (unsigned short)(w & 0xffef);
    this->packData.foBehaviorFlags = w;
    w = (src->packData.foBehaviorFlags & 0x20) ? (unsigned short)(w | 0x20) : (unsigned short)(w & 0xffdf);
    this->packData.foBehaviorFlags = w;
    w = (src->packData.foBehaviorFlags & 0x40) ? (unsigned short)(w | 0x40) : (unsigned short)(w & 0xffbf);
    this->packData.foBehaviorFlags = w;
    w = (src->packData.foBehaviorFlags & 0x80) ? (unsigned short)(w | 0x80) : (unsigned short)(w & 0xff7f);
    this->packData.foBehaviorFlags = w;
    w = (src->packData.foBehaviorFlags & 0x100) ? (unsigned short)(w | 0x100) : (unsigned short)(w & 0xfeff);
    this->packData.foBehaviorFlags = w;
    w = (src->packData.foBehaviorFlags & 0x200) ? (unsigned short)(w | 0x200) : (unsigned short)(w & 0xfdff);
    this->packData.foBehaviorFlags = w;
    d = this->packData.packFlags;
    d = (src->packData.packFlags & 0x800000) ? (d | 0x800000) : (d & 0xff7fffff);
    this->packData.packFlags = d;
    d = (src->packData.packFlags & 0x100000) ? (d | 0x100000) : (d & 0xffefffff);
    this->packData.packFlags = d;
    d = (src->packData.packFlags & 0x200000) ? (d | 0x200000) : (d & 0xffdfffff);
    this->packData.packFlags = d;
    d = (src->packData.packFlags & 0x2000) ? (d | 0x2000) : (d & 0xffffdfff);
    this->packData.packFlags = d;
    d = (src->packData.packFlags & 0x20000) ? (d | 0x20000) : (d & 0xfffdffff);
    this->packData.packFlags = d;
    d = (src->packData.packFlags & 0x8000000) ? (d | 0x8000000) : (d & 0xf7ffffff);
    this->packData.packFlags = d;
    this->combatStyle = src->combatStyle;
    d = (src->packData.packFlags & 0x4000000) ? (d | 0x4000000) : (d & 0xfbffffff);
    this->packData.packFlags = d;
    d = (src->packData.packFlags & 0x400000) ? (d | 0x400000) : (d & 0xffbfffff);
    this->packData.packFlags = d;
    d = (src->packData.packFlags & 0x80000) ? (d | 0x80000) : (d & 0xfff7ffff);
    this->packData.packFlags = d;
    d = (src->packData.packFlags & 0x40000) ? (d | 0x40000) : (d & 0xfffbffff);
    this->packData.packFlags = d;
    d = (src->packData.packFlags & 0x10000000) ? (d | 0x10000000) : (d & 0xefffffff);
    this->packData.packFlags = d;
    d = (src->packData.packFlags & 0x20000000) ? (d | 0x20000000) : (d & 0xdfffffff);
    this->packData.packFlags = d;
    unsigned char speed = src->packData.maxSpeed;  // src: GUESS (medium) -- byte at +0x26, copied and returned
    this->packData.maxSpeed = speed;
    return speed;  // src: GUESS (low)
}

// sub_140498390  name: TESPackage::SetPackageSchedule  // src: FO4_PDB (order: between 140497810 and 140498880; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 68, here 79)
// sub_140498390: forwards this+0x50 to sub_1404a5700 (direct when a2 set, else via a 32-byte temp built by sub_1404a5660)
void TESPackage::SetPackageSchedule(void* value__p) {
    SKD_FN(140498390);
    Opaque_140498390_value* value /* src: GUESS (low) */ = (Opaque_140498390_value*)value__p;
    try {
        if (value) {
            // packSched sits at +0x50; the callee writes into it directly
            sub_1404a5700(&this->packSched, value);
            return;
        }
        char defaultValue[32];  // src: GUESS (low) (32-byte temp built when no value is given)
        ((char* (*)(char* a))sub_1404a5660)(defaultValue);
        sub_1404a5700(&this->packSched, defaultValue);
        ((void (*)(char*))&PackageSchedule_dtor)(defaultValue);
    } catch (...) {
        throw;
    }
}

// sub_140499a20  name: TESPackage::IsReadyToRun  // src: FO4_PDB (TESPackage::IsReadyToRun, Diaphora partial match (Local affinity, ratio 0.856), agrees with candidate rank 1)
// sub_140499a20: type-dispatched check on a1 (+0x24 type byte, +0x38 child, +0x2a flags); returns 0 or 1
char TESPackage::IsReadyToRun(void* apActor__p) {
    SKD_FN(140499a20);
    Struct_140499a20_node* node /* src: GUESS (low) */ = (Struct_140499a20_node*)this;
    Opaque_140499a20_ctx* apActor /* name src: FO4_PDB */ = (Opaque_140499a20_ctx*)apActor__p;
    // type byte at +0x24 selects which child check applies
    int typeDelta = (signed char)node->packType - 6;  // src: GUESS (medium)
    Opaque_140499a20_child* child;  // src: GUESS (medium)
    if (typeDelta == 0) goto load;
    typeDelta -= 6;
    if (typeDelta == 0) goto c12;
    if (typeDelta != 1) return 1;
load:
    if (PackageLocation_GetLocType((char*)node->packLoc) != 6) return 1;
    goto call302;
c12:
    // flag bit 0x40 skips the child type check
    if (node->packageFlags & 0x40) goto call302;
    child = (Opaque_140499a20_child*)node->packLoc;
    if (!child) return 1;
    if (PackageLocation_GetLocType((char*)child) != 6) return 1;
call302: {
    Opaque_140499a20_result* result = (Opaque_140499a20_result*)reinterpret_cast<void* (*)(char*, int)>(TESObjectREFR_GetLinkedRef)((char*)apActor, 0);  // src: GUESS (low)
    if (result) return 1;
}
    return 0;
}

// sub_14049a450  name: TESPackage::GetLocationBoundingRadius  // src: FO4_PDB (TESPackage::GetLocationBoundingRadius, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_14049a450: returns (int)sub_140277a80(obj->ref->+0x40) if its type byte is 0x18, else tail-calls sub_1404a55e0.
long long TESPackage::GetLocationBoundingRadius() {
    SKD_FN(14049a450);
    TESPackage* obj /* src: GUESS (medium) */ = this;
    Selector_14049a450* selector = (Selector_14049a450*)obj->packLoc;  // src: GUESS (medium) holder at +0x38
    if (!selector)
        return 0;
    TESObjectREFR* ref = (TESObjectREFR*)PackageLocation_GetRunningPackageLocReference(selector, nullptr);  // src: GUESS (medium) resolved ref
    if (ref) {
        TESForm* baseForm = (TESForm*)(*(char**)&ref->data.objectReference);  // src: GUESS (medium) base form of ref
        // type byte 0x18 selects the direct-call path
        if (baseForm->formType == 0x18)
            return (long long)(int)TESBoundObject_GetBoundSize(baseForm);
    }
    return ((long long (*)(void* p))PackageLocation_GetRadius)(selector);
}

// sub_14049b2f0  name: TESPackage::GetSearchLocationRadius  // src: FO4_PDB (TESPackage::GetSearchLocationRadius, obj order: same position between paired neighbours, sim 0.82)
// sub_14049b2f0 -- dispatch on whether the container is in its "sentinel" state (sub_140497580(self) == self->+0x38).
unsigned int TESPackage::GetSearchLocationRadius(Actor* arg) {
    SKD_FN(14049b2f0);
    if (this->GetPackageSearchLocation() == (long long)this->packLoc) {
        return this->GetLocationRadius(arg);
    }
    return ((unsigned int (*)(TESPackage*, void*))TESPackage_GetSecondLocationRadius)(this, arg);
}

// sub_140496a80  name: TESPackage::CreatePackage  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140496a80 -- package/record factory: allocate + construct by type code,
//   under the TLS alloc-tag scope (0x73). Each case sizes a heap block
//   (sub_14010b9f0) and runs its ctor; the default pools a 0xe0 block
//   (sub_140cde250). Dialogue (0xf/0x1c) sets the DialoguePackage vtable + fields.
//   Unhandled codes (-1,9,0x11,0x2c) return null without the post-init
//   (sub_140497810). -2 EH frame from the TagScope.
// static
unsigned long long* TESPackage::CreatePackage(unsigned packType /* src: GUESS (medium) */, Actor* extra2 /* src: GUESS (low) */, BGSPackageDataLocation* extra3 /* src: GUESS (low) */, BGSPackageDataLocation* extra4 /* src: GUESS (low) */) {
    SKD_FN(140496a80);
    TagScope_140496a80 guard(0x73);
    TESPackage* result = 0;  // src: GUESS (medium) [retyped result -> TESPackage: GUESS (confidence: low), read off the code]
    switch (packType) {
    default: {
        // Unknown type: fall back to the generic 0xe0-byte pooled block.
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)&(*(long long*)&MemoryManager_Instance_cbuffer))->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESPackage* pooled = (TESPackage*)MemoryManager_Allocate_size_align_aligned(&(*(long long*)&MemoryManager_Instance_cbuffer), 0xe0, 0, 0);  // src: GUESS (medium)
        if (pooled != nullptr)
            result = pooled->Construct();
        break;
    }
    case 0xf:
    case 0x1c: {
        Struct_140496a80_dialogue* dialogue = (Struct_140496a80_dialogue*)MemoryManager_Allocate_0b9f0(0x100);  // src: GUESS (medium)
        if (dialogue != 0) {
            ((TESPackage*)dialogue)->Construct();
            *(unsigned long long*)dialogue = (unsigned long long)DialoguePackage_vftable;
            dialogue->talkingActorHandle = 0;
            dialogue->actorHandle = 0;
            dialogue->actorHeadTrack = 1;
            *(unsigned long long*)dialogue->eventWaitTimer = 0;
            dialogue->sceneGenerated = 0;
            result = (TESPackage*)dialogue;
        }
        break;
    }
    case 0x15: {
        long long block = (long long)MemoryManager_Allocate_0b9f0(0xf8);  // src: GUESS (medium)
        if (block != 0)
            result = (TESPackage*)AlarmPackage_ctor_b7e30(block);
        break;
    }
    case 0x16: {
        long long block = (long long)MemoryManager_Allocate_0b9f0(0x118);  // src: GUESS (medium)
        if (block != 0)
            result = (TESPackage*)FleePackage_ctor(block, 0, 0, 0);
        break;
    }
    case 0x17: {
        long long block = (long long)MemoryManager_Allocate_0b9f0(0x100);  // src: GUESS (medium)
        if (block != 0)
            result = (TESPackage*)TrespassPackage_ctor_c2e10(block);
        break;
    }
    case 0x18: {
        long long block = (long long)MemoryManager_Allocate_0b9f0(0x120);  // src: GUESS (medium)
        if (block != 0)
            result = SpectatorPackage_ctor(block);
        break;
    }
    case 0xffffffff:
    case 9:
    case 0x11:
    case 0x2c:
        return 0;
    }
    // Post-init only for handled types; sub_140497810 sets up the new record.
    if (result != 0)
        result->SetPackType(packType);
    return (unsigned long long*)result;
}

// sub_1404973e0  name: TESPackage::SetScriptPackage  // src: LE_MAP (matched by reading the code, confidence: high: sets bit 0x4000 of the package flags; follows IsScriptPackage as in LE map; caller tests that, then clears)
// sub_1404973e0: sets or clears bit 14 of the 32-bit flags field at +0x20
void TESPackage::SetScriptPackage(bool set) {
    SKD_FN(1404973e0);
    unsigned int* flags = (unsigned int*)&this->packData;
    if (set)
        *flags |= 0x4000u;
    else
        *flags &= ~0x4000u;
}

// sub_140497710  name: TESPackage::GetDialogueDoNotControlTarget  // src: COMMUNITY (CrashLogger; the code agrees: returns dialogue package data byte, checked when ending dialogue)
// sub_140497710: returns byte at *(self + 0x30) + 0x21 when type byte at +0x24 is 0x0F or 0x1C.
uint8_t TESPackage::GetDialogueDoNotControlTarget_97710() {
    SKD_FN(140497710);
    uint8_t type = static_cast<uint8_t>((const char)this->packData.packType);
    if (type == 0x0F || type == 0x1C) {
        const char* p = (const char* const)this->data;
        if (p)
            return p[0x21];
    }
    return 0;
}

// sub_14049e750  name: TESPackage::GetSecondLocationRadius  // src: LE_MAP (matched by reading the code, confidence: high: returns PackageLocation::GetRadius of the package's second location; LE map and FO4 PDB name)
// sub_14049e750: dispatches to sub_1404a55e0 on a sub-object selected by byte at +0x24
unsigned TESPackage::GetSecondLocationRadius() {
    SKD_FN(14049e750);
    Struct_14049e750_p* p = (Struct_14049e750_p*)this->data;
    if (!p)
        return 0;

    unsigned char t = this->packData.packType;
    char* sub;
    if (t == 0x0F || t == 0x1C) {
        sub = (char*)p->dialogueLocation;
    } else if (t == 3) {
        _ReadWriteBarrier();
        sub = (char*)p->location;
    } else if (t == 2) {
        _ReadWriteBarrier();
        sub = (char*)p->location;
    } else if (t == 9) {
        _ReadWriteBarrier();
        sub = (char*)p->location;
    } else if (t == 8) {
        _ReadWriteBarrier();
        sub = (char*)p->location;
    } else if (t == 1) {
        _ReadWriteBarrier();
        sub = (char*)p->location;
    } else if (t == 0x10) {
        sub = (char*)p->otherLocation;
    } else {
        return 0;
    }

    if (sub)
        return PackageLocation_GetRadius((PackageLocation*)sub);
    return 0;
}

// sub_140497530  name: TESPackage::GetPackageSecondLocation  // src: FO4_PDB (TESPackage::GetPackageSecondLocation; confidence: high; stands at the same place in 3 paired functions; size 0.6)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned long long TESPackage::GetPackageSecondLocation_140497530() {
    SKD_FN(140497530);
    char* a = (char*)this;
    char* locData = *(char**)(a + 0x30);
    if ((unsigned long long)(unsigned long long)(locData) == 0) {
        return (unsigned long long)(0);
    }
    unsigned char packKind = *(unsigned char*)(a + 0x24);
    if ((unsigned char)((unsigned int)(packKind)) == 0xfu) {
        char* coordTarget = *(char**)(locData + 0x18);
        return (unsigned long long)(unsigned long long)(coordTarget);
    }
    if ((unsigned char)((unsigned int)(packKind)) == 0x1cu) {
        char* coordOther = *(char**)(locData + 0x18);
        return (unsigned long long)(unsigned long long)(coordOther);
    }
    if ((unsigned char)((unsigned char)((unsigned int)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(packKind))) - 0x1)))) <= (unsigned char)(0x2u)) {
        char* linkedObject = *(char**)(locData + 0x8);
        return (unsigned long long)(unsigned long long)(linkedObject);
    }
    if ((unsigned char)((unsigned char)((unsigned int)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(packKind))) - 0x8)))) <= (unsigned char)(0x1u)) {
        char* linkedOther = *(char**)(locData + 0x8);
        return (unsigned long long)(unsigned long long)(linkedOther);
    }
    if ((unsigned char)((unsigned int)(packKind)) != 0x10u) {
        return (unsigned long long)(0);
    }
    char* finalTarget = *(char**)(locData + 0x10);
    return (unsigned long long)(unsigned long long)(finalTarget);
}

// sub_14049e730  name: TESPackage::RebuildProcedureTypeIfNecessary  // src: FO4_PDB (TESPackage::RebuildProcedureTypeIfNecessary; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: high) (named from their use)
void TESPackage::RebuildProcedureTypeIfNecessary() {
    SKD_FN(14049e730);
    char* a = (char*)this;
    unsigned int stateCode = *(unsigned int*)(a + 0xd8);
    if (stateCode == 0xffffffffu) {
        ((void (*)())TESPackage_CalculateProcedureType)();
        return;
    }
    return;
}
