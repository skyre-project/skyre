// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 11: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/NiIntegerExtraData.h"
#include "types/MemoryManager.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "ref_release.h"
#include "types/TESWorldSpace.h"
#include "types/BGSEncounterZone.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/TESObjectCELL.h"
#include "types/DialogueItem.h"
#include "types/TESTopic.h"
#include "types/ActorCause.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/REFR_LOCK.h"
#include "types/ExtraLock.h"
#include <stddef.h>
#include "types/TESLevItem.h"
#include "types/TESBoundObject.h"
#include "types/BGSPrimitiveBox.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/LinkedRefListNode.h"
#include "types/NiObject.h"
#include "types/ActorValueOwner.h"
#include "types/BGSEntryPointFunctionDataTwoValue.h"
#include "types/_enums.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectMISC.h"
#include "types/Actor.h"
#include "types/TESKey.h"
#include "types/NiRefObject.h"
#include "types/BSAnimationGraphManager.h"
#include "types/ActiveEffect.h"
#include "types/MagicItem.h"
#include "types/BoundItemEffect.h"
#include "types/InventoryChanges.h"
#include "types/MagicCaster.h"
#include "types/InventoryEntryData.h"
#include "types/TESFurniture.h"
#include "types/Struct_1407420f0.h"
#include "types/MenuTopicManager.h"
#include "types/PlayerCamera.h"
#include <string.h>
#include <math.h>
#include <new>
#include "types/Pathing.h"
#include "types/NiPoint3.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BoundVector3Aligned.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/PlayerCharacter.h"
#include "types/ProcessLists.h"
#include "global_names.h"  // global names
#include "types/BSFadeNode.h"
#include "types/BGSAddonNode.h"
#include "types/NiExtraData.h"
#include "types/NiObjectNET.h"
#include "types/NiTimeController.h"
#include "types/CombatUtilities.h"
#include "types/TESPackage.h"

namespace {
// Struct_RefRel_140301580_refObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_140301580_refObj {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
}

namespace {
// Struct_p_p_19: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_p_19 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
extern "C" void ExtraDataList_SetRank(char* self, int v);  // 14015ffd0
extern "C" void* ExtraDataList_GetTeleport(void* self);  // 1401644b0
extern "C" void BSPointerHandle_AssignSmartPointer(unsigned* id, long long* pp);  // 140304ae0
extern "C" int DAT_14219e55c;
namespace {
// Releases the local ref taken on the resolved pointer when the function returns.
struct RefRel {
    char* p;
    __forceinline ~RefRel() {
        if (p) {
            if ((((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1)) - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void ExtraDataList_SetOwnership(void* extraData, void* value);  // 14015fda0
extern "C" void ExtraDataList_SetGlobal(void* extraData, void* value);  // 14015fed0
// the same for a pointer that may hold a reference
static __forceinline void RemoveLinkData(TESObjectREFR* reference) {
    const unsigned int kExtraDataChanged = 0x40;

    ExtraDataList_SetOwnership(&reference->extraList, nullptr);
    ExtraDataList_SetGlobal(&reference->extraList, nullptr);
    ((void (*)(void* extraData, int value))ExtraDataList_SetRank)(&reference->extraList, -1);
    reference->AddChange(kExtraDataChanged);
}
extern "C" void* ExtraDataList_GetEncounterZone(void* list);  // 14016a0a0
extern "C" void ExtraDataList_SetEncounterZone(char* list, BGSEncounterZone* encounterZone);  // 14016a0d0
extern "C" void ExtraDataList_SetExtraSayToTopicDialogueItem(void*, DialogueItem*);  // 14016ddf0
extern "C" void ExtraDataList_SetExtraSayToTopicOnExtra(void*, void*);  // 14016df80
extern "C" void ExtraDataList_SetActorCauseExtra(void* extraList /* src: GUESS (medium) */, long long param2);  // 140171400
extern "C" char* DoorTeleportData_GetTeleportRotation(char* a);  // 140191890
extern "C" long long GetLinkedTeleportData(unsigned* pid);  // 140304bd0
extern "C" char DAT_14331c458[];
namespace {
// Struct_1403011f0_heldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403011f0_heldObj {
    unsigned char _pad_0[0x20];
    unsigned char refObjectBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403011f0_heldObj) == 0x2C, "Struct_1403011f0_heldObj layout");
}
namespace {
// Struct_1403011f0_holderSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403011f0_holderSub {
    unsigned char _pad_0[0x6E0];
    unsigned char lockEventSource[0x8];  // 6E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403011f0_holderSub) == 0x6E8, "Struct_1403011f0_holderSub layout");
}
namespace {
// Struct_1403011f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403011f0_self {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1403011f0_self) == 0x78, "Struct_1403011f0_self layout");
}
namespace {
// Struct_1403011f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403011f0_obj {
    unsigned char _pad_0[0x20];
    char* refObjectBase;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x48];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403011f0_obj) == 0x78, "Struct_1403011f0_obj layout");
}
// Opaque_1403011f0_holder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403011f0_holder;
extern "C" void* ExtraDataList_GetLock(void* self);  // 140164480
extern "C" void ExtraDataList_RemoveLockPtr(char* a);  // 14016e7d0
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" void sub_1402fb290(char* self, void* a2);
extern "C" void ScriptEventSourceHolder_SendLockChangedEvent(char* self, char** pp);  // 1402fbd10
extern "C" unsigned char REFR_LOCK_SetLocked(char* self, char on);  // 140180d30
namespace {
struct RefRel_140301580 {
    TESObjectREFR* refObj;  // src: GUESS (medium)
    ~RefRel_140301580() {
        // Drop the reference taken by the resolver; release via BSHandleRefObject vtable slot 1 at zero
        if (refObj) {
            long old = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(&(((Struct_RefRel_140301580_refObj*)refObj)->unk20)))->DeleteThis();
        }
    }
};
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void* ExtraDataList_GetLeveledItemBase(void* self);  // 140166f90
extern "C" void TESLeveledList_CalculateCurrentFormListForRef(void* a, TESObjectREFR* b, void* c);  // 1401e9530
extern "C" void TESObjectREFR_RefreshInventoryScripts(TESObjectREFR* self);  // 1402e7400
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" bool ContainerItemExtra_IsDefault(const void* self);  // 140155ef0
extern "C" void ContainerItemExtra_AddToExtraDataList(char** self, void* a, TESBoundObject* b);  // 140156060
namespace {
struct ScrapAnchor {
    long long heap;
    char* buf;
    unsigned cap;
    unsigned pad;
    unsigned sz[2];
};
}
namespace {
// Struct_1403018e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403018e0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1403018e0_obj) == 0x8, "Struct_1403018e0_obj layout");
}
struct V3 {
    float x, y, z;
};
namespace {
// Struct_140301960_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140301960_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140301960_unk00) == 0x130, "Struct_140301960_unk00 layout");
}
namespace {
// Struct_140301960_anim: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140301960_anim {
    unsigned char _pad_0[0xE4];
    unsigned char worldBound[0xC];           // E4  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
    unsigned int boundRadius;                 // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140301960_anim) == 0xF8, "Struct_140301960_anim layout");
}
namespace {
// Struct_140301960_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140301960_target {
    Struct_140301960_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* shape;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140301960_target) == 0x20, "Struct_140301960_target layout");
}
namespace {
// Struct_140301a50_placement: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140301a50_placement {
    unsigned char _pad_0[0x10];
    float halfExtentX;                        // 10  src: GUESS (medium)
    float halfExtentY;                        // 14  src: GUESS (medium)
    float halfExtentZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140301a50_placement) == 0x20, "Struct_140301a50_placement layout");
}
extern "C" void* DAT_1431df240;
extern "C" void* DAT_1431df250;
extern "C" char DAT_142077640[];
extern "C" char* BaseExtraList_GetExtraByType_0x5f(void*);  // 14016a760
extern "C" BGSPrimitiveBox* ExtraDataList_GetPrimitive(void*);  // 14016d850
// Opaque_140301de0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140301de0_payload;
extern "C" void ExtraDataList_GetSpawnContainer(void* self, void* p);  // 140169f30
// Opaque_140301ec0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140301ec0_found;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct StrGuard {
    char** buf;
    ~StrGuard() { BSFixedString_Release((clib::BSFixedString*)buf); }
};
}
extern "C" void* ExtraDataList_GetEmittanceSource(void* extraList /* src: GUESS (medium) */);  // 14016a4c0
extern "C" char FindEmittanceProperty_03bf0(NiNode* obj /* src: GUESS (medium) */);  // 140303bf0
extern "C" long long ExtraDataList_GetLinkedRef(char* self, long long param_2);  // 140167450
namespace {
// Struct_1403020c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403020c0_entry {
    unsigned char _pad_0[0x38];
    unsigned int index;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1403020c0_entry) == 0x40, "Struct_1403020c0_entry layout");
}
namespace {
// Struct_1403020c0_linkLineKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403020c0_linkLineKey {
    void* nameString;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403020c0_linkLineKey) == 0x8, "Struct_1403020c0_linkLineKey layout");
}
extern "C" void BSTSmartPointerArray_Shrink(char* self);  // 14021fa20
// Opaque_140302240_hitObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140302240_hitObj;
struct BSStringPool__Entry;
extern "C" char DAT_14182a4f0[];
namespace {
struct StrTmp {
    char* tmp;
    char** r;
    __forceinline StrTmp() { r = BSFixedString_ctor_b0f90(&tmp, str_ActivateLine); }
    __forceinline ~StrTmp() { BSFixedString_Release((clib::BSFixedString*)&tmp); }
};
}
extern "C" long long sub_140302980(TESObjectREFR* self, char a2);
extern "C" LinkedRefListNode* ExtraDataList_GetActivateRefChildren(void* self);  // 140168b00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
namespace {
struct RefGuard_140302a40 {
    char* p /* src: GUESS (medium) */;  // refcounted object whose refcount is released on scope exit
    __forceinline ~RefGuard_140302a40() {
        if (p) {
            long t = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((t & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_140302b00_enableLineChild: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140302b00_enableLineChild {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140302b00_enableLineChild) == 0x8, "Struct_140302b00_enableLineChild layout");
}
namespace {
struct TmpStr {
    char* p;
    ~TmpStr() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" float ExtraDataList_GetActivateChildrenTimer(void* p);  // 140169100
namespace {
// Struct_140302d50_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140302d50_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140302d50_unk20) == 0x10, "Struct_140302d50_unk20 layout");
}
namespace {
// Struct_140302d50_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140302d50_entry {
    unsigned char _pad_0[0x4];
    float entryTime;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140302d50_entry) == 0x8, "Struct_140302d50_entry layout");
}
namespace {
// Struct_140302d50_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140302d50_outRef {
    unsigned char _pad_0[0x20];
    Struct_140302d50_unk20* handleRefBase;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140302d50_outRef) == 0x30, "Struct_140302d50_outRef layout");
}
namespace {
// Struct_140302d50_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140302d50_node {
    Struct_140302d50_entry* entry;      // 00  src: GUESS (medium)
    Struct_140302d50_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140302d50_node) == 0x10, "Struct_140302d50_node layout");
}
extern "C" char DAT_143275608[];
extern "C" void TESObjectREFR_ActivateRef(char* a, char* b, int c, int d, int e, bool f);  // 1402f11b0
extern "C" void ExtraDataList_SetActivateChildrenTimer(char* list, float f);  // 1401690d0
extern "C" void ExtraDataList_GetEnableStateParent(void* p, void* q);  // 140165560
namespace {
// Struct_140303590_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140303590_ret {
    unsigned char _pad_0[0x20];
    unsigned char handleRef[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140303590_ret) == 0x2C, "Struct_140303590_ret layout");
}
struct Obj;
struct RefrPtr;
extern "C" void ExtraDataList_GetAttachRef(char* list, RefrPtr* out);  // 140165bb0
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" void sub_1403044d0(long long a, TESObjectREFR* b, NiAVObject* c);
extern "C" const char* DAT_14207bcf8;
namespace {
// Struct_1403037b0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403037b0_v2 {
    unsigned int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403037b0_v2) == 0x10, "Struct_1403037b0_v2 layout");
}
namespace {
struct Struct_1403037b0_v3;
}
// Opaque_1403037b0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403037b0_v4;
namespace {
// Struct_1403037b0_v3_1403037b0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403037b0_v3_1403037b0 {
    unsigned int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1403037b0_v3_1403037b0* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403037b0_v3_1403037b0) == 0x10, "Struct_1403037b0_v3 layout");
}
extern "C" char* ExtraDataList_GetAttachRefChildren(void* self);  // 140165e20
namespace {
struct Ref {
    char* p;
    __forceinline ~Ref() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((r & 0x3ff) == 0) {
                void* o = p + 0x20;
                ((NiRefObject*)o)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_14038d7f0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14038d7f0_actor {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14038d7f0_actor) == 0xC0, "Struct_14038d7f0_actor layout");
}
extern "C" uint32_t DAT_14209a1f0;
extern "C" int DAT_14209a1f4;
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
struct ScrapArray {
    void* alloc;
    char* data;
    int cap;
    int pad14;
    unsigned int size[4];  // +0x18: size block (retail rsp0-0x18; sub_1401e9530 grows it)
};
namespace {
struct ArrGuard {
    ScrapArray* a;
    unsigned int* cnt;
    ~ArrGuard() {
        if (a->data) {
            BSScrapArrayAllocator_Deallocate(a);
            *cnt = 0;
        }
    }
};
}
extern "C" __int64 UpdateModelHair(NiObject* a, void* b);  // 14043db20
struct Pathing;
// Opaque_14068be80_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14068be80_extra;
// Opaque_14046c110_refNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14046c110_refNode;
namespace {
// Struct_14046c110_lockData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14046c110_lockData {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14046c110_lockData) == 0x18, "Struct_14046c110_lockData layout");
}
extern "C" bool TESObjectREFR_GetInterior(char* s);  // 1402f3da0
extern "C" void TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" unsigned char Actor_HasObjects(Actor* self, TESKey* key, unsigned reqCount, unsigned flagsB, unsigned slot, Opaque_14068be80_extra* extra);
extern "C" void Pathing_MakePathingLocation_d71a0(void* self, void* out, Actor* key);  // 1404d71a0
extern "C" void Pathing_MakePathingLocation_d7630(void* self, void* out, void* key);  // 1404d7630
extern "C" bool BSPathing_CanCreatePath(long long self, float* a2, float* a3, long long a4);  // 1411bade0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void ResolveHandleToBaseRef(void* self, void* v);  // 140191aa0
extern "C" char* DAT_1431df298;
extern "C" char* DAT_1431ec7c0;
extern "C" Pathing* DAT_1431df208;
extern "C" char* DAT_1431ec7b0;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Vec3Pad {
    float x, y, z, pad;
    unsigned long long w;
};
}
namespace {
// Struct_1405532c0_lockOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405532c0_lockOwner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405532c0_lockOwner) == 0x8, "Struct_1405532c0_lockOwner layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned char BSAnimationGraphManager_RevertManager(BSAnimationGraphManager* self);  // 140bc14e0
extern "C" unsigned char BSAnimationGraphManager_Activate(BSAnimationGraphManager* self);  // 140bc0480
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard /* src: GUESS (low) */, volatile unsigned long* lock /* src: GUESS (low) */);  // 140199fa0
namespace {
struct RefRelease {
    BSAnimationGraphManager** p;
    ~RefRelease() {
        BSAnimationGraphManager* o = *p;  // src: GUESS (medium)
        if (o && _InterlockedExchangeAdd((volatile long*)((char*)o + 8), -1) == 1)
            ((PolymorphicObject*)o)->DeletingDtor(1);
    }
};
}
struct MemoryManager;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char unk_14369a810[];
extern "C" char DAT_1418f6488[];
extern "C" char DAT_1418f6558[];
namespace {
struct TagScope_1405c34b0 {
    unsigned old;
    TagScope_1405c34b0(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope_1405c34b0() { tls_memContext = old; }
};
}
extern "C" void* ExtraDataList_GetInventoryChanges(void*);  // 140164c20
extern "C" int InventoryChanges_GetGoldAmount(InventoryChanges*);  // 140239b70
extern "C" void BSPointerHandleManager_GetHandle(void*, TESObjectREFR*);  // 14017e4b0
extern "C" void ExtraDataList_AddFollower(void*, void*, float);  // 1401628a0
extern "C" __int64 sub_1406d1f40(void* self);
extern "C" void DoorTeleportData_SetConnectedCellsPublic(void* handle /* src: GUESS (low) */, TESObjectREFR* owner /* src: GUESS (low) */, bool force /* src: GUESS (low) */);  // 140191c00
// Opaque_1406e65e0_lockInfo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e65e0_lockInfo;
// Opaque_1406e65e0_lockInfoPost: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e65e0_lockInfoPost;
#pragma comment(linker, "/alternatename:alt_140301090=sub_140301090")
extern "C" void* alt_140301090(char* a);
namespace {
// Struct_1406e84a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406e84a0_self {
    unsigned char _pad_0[0x118];
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
};
static_assert(sizeof(Struct_1406e84a0_self) == 0x120, "Struct_1406e84a0_self layout");
}
extern "C" TESObjectREFR* AIProcess_GetLocationForPackage(void*, TESObjectREFR*, void*, unsigned char);  // 1406eb560
extern "C" void CreateRefHandle(unsigned int* out, TESObjectREFR* p);  // 14017e640
namespace {
// Struct_1406ef680_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ef680_a2 {
    void* actor;                        // 00  src: GUESS (low)
    unsigned int objectType;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char matches[0x20];          // 10  src: GUESS (medium)
    void* targetObject;                        // 30  src: GUESS (medium)
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_1406ef680_a2) == 0x40, "Struct_1406ef680_a2 layout");
}
extern "C" void InventoryEntryData_dtor(char* self);  // 140228110
extern "C" bool TESPackage_FormMatchesPackageObjectType(long long* param_1, int param_2);  // 14049dca0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char Actor_CanChildUseObject(Actor* a, TESObjectREFR* b);  // 1406a03d0
extern "C" void BSScrapArray_Append(char* self, long long* pv);  // 1406efc70
extern "C" void TESObjectREFR_SetTargeted(TESForm* self, bool f);  // 1402e4920
extern "C" char* DAT_143230778;
namespace {
// Struct_1406efce0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406efce0_slot {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char unk25;                // 25
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_1406efce0_slot) == 0x28, "Struct_1406efce0_slot layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct ScrapFunctor {
    void* vt;
    char* owner;
    ~ScrapFunctor() {}
};
}
namespace {
// Struct_140734960_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140734960_a2 {
    long long actor;                    // 00  src: GUESS (medium)
    unsigned char candidates[0x8];           // 08  src: GUESS (medium)
    void* candidateEntries;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int entryCount;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    char wantsSit;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140734960_a2) == 0x30, "Struct_140734960_a2 layout");
}
extern "C" bool TESObjectREFR_HasFreeMarker(TESObjectREFR* self, bool flag);  // 1402ff6d0
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" unsigned char TESFurniture_CanSitOn(TESFurniture* a);  // 14026e680
extern "C" unsigned char TESFurniture_CanSleepOn(TESFurniture* a);  // 14026e6a0
namespace {
// Struct_1407420f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407420f0_cur {
    long long headValue;                    // 00  src: GUESS (low)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407420f0_cur) == 0x10, "Struct_1407420f0_cur layout");
}
extern "C" void BSSimpleList_Clear_7f6b0(long long* list, void (*cb)(long long, void*), void* arg);  // 14017f6b0
extern "C" bool bhkWorld_EnableCollision(void* target, unsigned char val, unsigned char flag, char force);  // 14104d120
extern "C" long long DAT_143244cc0;
extern "C" long long DAT_143244cc8;
extern "C" TESObjectREFR* MenuTopicManager_GetActorIsInDialogue(char* self);  // 1405f06c0
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" char DAT_1420b763c[];
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" char* IAllowEGMCacheClear_dtor();  // 14179b100
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143244d04;
extern "C" char DAT_1420b7720[];
extern "C" void* DAT_1420b7728;
extern "C" void* DAT_143245330;
namespace {
// Struct_1407badc0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407badc0_entry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1407badc0_entry) == 0x18, "Struct_1407badc0_entry layout");
}
extern "C" void* TESObjectREFR_GetLinkedDoorTeleportPosition(TESObjectREFR* s);  // 1403010a0
extern "C" void* Pathing_MakePathingLocation_d7410(void* a, void* b, void* c, TESObjectREFR* d);  // 1404d7410
extern "C" void* DAT_1432507a0;
extern "C" void* DAT_143250790;
extern "C" float DAT_141820e34;
extern "C" float DAT_141b5bfe8;
namespace {
struct Obj48 {
    char d[0x30];
    ~Obj48() { BSPathingLocation_dtor_b6ab0(d); }
};
struct Obj88 {
    char d[0x58];
    ~Obj88() { BSPathingLocation_dtor_b6ab0(d); }
};
}
namespace {
// Struct_1407c40d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c40d0_self {
    unsigned char _pad_0[0x44];
    float unk44;  // 44
};
static_assert(sizeof(Struct_1407c40d0_self) == 0x48, "Struct_1407c40d0_self layout");
}
// Opaque_1407c40d0_callResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c40d0_callResult;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void AITimeStamp_SaveGame(float* p, BGSSaveGameBuffer* ctx);  // 140736f90
extern "C" void* DetectionState_SaveGame(void* p, BGSSaveGameBuffer* ctx);  // 1407c67d0
typedef void* (*Fn5)(char*, const void*, unsigned, unsigned, unsigned);
extern "C" float Actor_GetCachedScaledBoundExtent(char* self);  // 1406859f0
namespace {
struct Struct_140869020_o;
}
namespace {
// Struct_140869020_o_140869020: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140869020_o_140869020 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140869020_o_140869020) == 0x8, "Struct_140869020_o layout");
}
namespace {
// Struct_140869020_pp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140869020_pp {
    Struct_140869020_o_140869020* unk00;  // 00
};
static_assert(sizeof(Struct_140869020_pp) == 0x8, "Struct_140869020_pp layout");
}
extern "C" void* Actor_QMovementControllerNPC(void*);  // 1406a51b0
extern "C" char CombatUtilities_CheckStraightPathFast(TESForm*, void*, void*, float);  // 14086a000
extern "C" char DAT_143350950[];
extern "C" float DAT_1420a1690;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float TESObjectREFR_GetModelBoundSize(char* a);  // 1402eeba0
extern "C" float MakeSegment_PointAndDelta(char* a, char* b, char* c);  // 1405654d0
extern "C" bool DispatchShapePairTest(void* a, void* b);  // 140565570
extern "C" bool SphereSweep_TimeOfImpact(void* a, void* b, float* outT);  // 140566800
extern "C" float Actor_GetActorWidthOrRefDiameter(Actor* a);  // 140685970
extern "C" bool CombatNavmeshSearchT_TestSweptClearance(char* self, float* start, float* end, float maxDist);  // 140869a20
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be80;
extern "C" float DAT_1420a3e50;
extern "C" ProcessLists* DAT_14219e570;
extern "C" unsigned int DAT_1432049a0;
extern "C" unsigned int DAT_1432049a4;
extern "C" unsigned int DAT_1432049a8;
namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct SphereShape {
    unsigned int type;
    float x;
    float y;
    float z;
    float radius;
};

struct SweptSphere {
    unsigned int sweptType;
    unsigned int shapeType;
    float x;
    float y;
    float z;
    float radius;
    float dx;
    float dy;
    float dz;
};

struct BoundBoxShape {
    unsigned int type;
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    float lenSq;                        // +0x1C: sub_1405654d0 writes origin, direction and squared length (7 floats) from +4
    float radius;                       // +0x20: retail +0x1af `movss [rbp-0x28],xmm6` (shape at rbp-0x48); was stored over lenSq
};

struct RefGuard_140869540 {
    char* p;
    __forceinline RefGuard_140869540(char* ptr) : p(ptr) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_p_p_19*)p)->unk28[0]);
        }
    }
    __forceinline ~RefGuard_140869540() {
        if (p) {
            char* rc = (char*)&((Struct_p_p_19*)p)->unk20[0];
            if ((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
struct TESDataHandler;
namespace {
struct Struct_1402e5fe0_node;
}
namespace {
// Struct_1402e5fe0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e5fe0_entry {
    unsigned char _pad_0[0x38];
    int nodeIndex;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
}
namespace {
// Struct_1402e5fe0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e5fe0_node {
    unsigned char _pad_0[0x8];
    Struct_1402e5fe0_node* next;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1402e5fe0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e5fe0_slot {
    void* child;  // 00  src: GUESS (medium)
};
}
extern "C" char TESObjectREFR_RemoveAddonNodes(void* a1);  // 1402e5fe0
extern "C" char bhkWorld_RemoveObjects(void* obj, unsigned char b, unsigned char force);  // 14104ca70
extern "C" BGSAddonNode* TESDataHandler_GetAddonNode(void* mgr, unsigned int id);  // 1401ba9d0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char DAT_143327880[];
namespace {
struct RTTI {
    const char* name;
    RTTI* base;
};
}
namespace {
__forceinline RTTI* GetRTTI(void* obj) {
    return ((RTTI * (*)(void*))(*(const NiObject_vtbl**)obj)->GetRTTI)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" char DAT_143327878[];
namespace {
// Struct_1402e63f0_childOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e63f0_childOwner {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
}
extern "C" void* TESForm_GetFullName(void*);  // 1401e8460
extern "C" float TESWeightForm_GetFormWeight(void*);  // 1401f37b0
namespace {
// Struct_1408668e0_controller: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408668e0_controller {
    unsigned char _pad_0[0x320];
    signed char usesAltExtents;  // 320  src: GUESS (low)
};
static_assert(sizeof(Struct_1408668e0_controller) == 0x321, "Struct_1408668e0_controller layout");
}
struct Actor;
extern "C" bhkCharacterController* Actor_GetCharController(Actor* a);  // 140675310

// sub_1403008e0  name: TESObjectREFR::SetRank  // src: FO4_PDB (order: between 140300810 and 1403009b0; position, no other candidate close, 2 direct neighbours paired; FO4 size 183, here 187)
void TESObjectREFR::SetRank(s64 refHandle /* src: GUESS (low) */) {
    SKD_FN(1403008e0);
    ExtraDataList_SetRank((char*)&this->extraList, refHandle);
    this->AddChange(0x40);
    void* extraHandle = ExtraDataList_GetTeleport(&this->extraList);  // src: GUESS (low)
    unsigned handleId = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
    TESObjectREFR* smartPtr = 0;  // src: GUESS (medium)
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handleId, (char**)&smartPtr);
    BSPointerHandle_AssignSmartPointer((unsigned*)extraHandle, (long long*)&smartPtr);
    TESObjectREFR* heldRef = smartPtr;  // src: GUESS (medium)
    RefRel g{(char*)heldRef};
    if (heldRef) {
        ExtraDataList_SetRank((char*)&heldRef->extraList, -1);
        heldRef->AddChange(0x40);
    }
}

// sub_1403009b0  name: TESObjectREFR::RemoveOwner  // src: FO4_PDB (order: between 140300740 and 140300ab0; position, same number of functions between, several like it, taken in order, 2 direct neighbours paired; FO4 size 238, here 241)
// Removes three pieces of extra data from a reference and from the one it is linked to, and marks both as changed.
void TESObjectREFR::RemoveOwner() {
    SKD_FN(1403009b0);
    RemoveLinkData(this);

    const unsigned int* linkedHandle = ((const unsigned int* (*)(void* extraData))ExtraDataList_GetTeleport)(&this->extraList);
    unsigned int emptyHandle = (BSUntypedPointerHandle_16_10_hNull);
    TESObjectREFR* linked = nullptr;
    ((bool (*)(unsigned int* handle, TESObjectREFR** reference))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&emptyHandle, &linked);
    ((void (*)(const unsigned int* handle, TESObjectREFR** reference))BSPointerHandle_AssignSmartPointer)(linkedHandle, &linked);
    if (linked) {
        RemoveLinkData(linked);
        refs::Release(linked);
    }
}

// sub_140300ab0  name: TESObjectREFR::GetEncounterZone  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140300ab0 -- resolve the owner record of a ref: lookup on this+0x70, else via this->+0x60 (sub_1402be700),
// else this->sub_1402f3e00((TESObjectREFR*)())->+0x220.
BGSEncounterZone* TESObjectREFR::GetEncounterZone() {
    SKD_FN(140300ab0);
    BGSEncounterZone* found = (BGSEncounterZone*)ExtraDataList_GetEncounterZone(&this->extraList);  // src: GUESS (medium)
    if (found) return found;
    if (this->parentCell) {
        found = this->parentCell->GetOwner_1402be700();
        if (found) return found;
    }
    // Fall back to the worldspace's encounter zone; the call is repeated as in the original code.
    if (this->GetWorldSpace()) return this->GetWorldSpace()->encounterZone;
    return found;
}

// sub_140300b20  name: TESObjectREFR::GetLocationEncounterZone  // src: FO4_PDB (TESObjectREFR::GetLocationEncounterZone, obj order: same position between paired neighbours, sim 0.80)
// sub_140300b20: if self->+0x60 is set, tail-call sub_1402be700 on it; else resolve via sub_1402f3e00 and return result->+0x220 (or the null result).
BGSEncounterZone* TESObjectREFR::GetLocationEncounterZone() {
    SKD_FN(140300b20);
    if (this->parentCell)
        return this->parentCell->GetOwner_1402be700();
    TESWorldSpace* r = this->GetWorldSpace();  // src: GUESS (medium) resolved world space
    if (r)
        return r->encounterZone;
    return (BGSEncounterZone*)r;
}

// sub_140300b60  name: TESObjectREFR::SetEncounterZone  // src: FO4_PDB (TESObjectREFR::SetEncounterZone, obj order: same position between paired neighbours, sim 0.91)
// sub_140300b60 -- sub_14016a0d0(this+0x70, p2); then virtual slot 10 (+0x50) on this with arg 0x20000000 (tail jmp).
void TESObjectREFR::SetEncounterZone(BGSEncounterZone* data /* src: GUESS (low) */) {
    SKD_FN(140300b60);
    // extraList sits at +0x70; the callee takes it as a raw byte pointer
    ExtraDataList_SetEncounterZone((char*)&this->extraList, data);
    // vtbl slot 0x0A (+0x50) is AddChange(uint32_t changeFlags); tail call
    this->AddChange(0x20000000u);
}

// sub_140300c30  name: TESObjectREFR::SetSayToTopicInfo  // src: FO4_PDB (TESObjectREFR::SetSayToTopicInfo, obj order: same position between paired neighbours, sim 0.91)
// sub_140300c30: sub_14016ddf0(self+0x70); then vtable slot +0x50 (this, 0x80000000) as a tail jump.
void TESObjectREFR::SetSayToTopicInfo(DialogueItem* extraData /* src: GUESS (medium) */) {
    SKD_FN(140300c30);
    ExtraDataList_SetExtraSayToTopicDialogueItem(&this->extraList, extraData);
    // slot 0x50 / 8 = 0x00A = AddChange; result unused, so this stays a tail jump
    this->AddChange(0x80000000u);
}

// sub_140300c60  name: TESObjectREFR::SetSayToTopic  // src: FO4_PDB (TESObjectREFR::SetSayToTopic, obj order: same position between paired neighbours, sim 0.91)
// sub_140300c60: sub_14016df80(self+0x70); then vtable slot +0x50 (this, 0x80000000) as a tail jump.
void TESObjectREFR::SetSayToTopic(TESTopic* extraArg /* src: GUESS (low) */) {
    SKD_FN(140300c60);
    // this->extraList is the array at offset 0x70
    ExtraDataList_SetExtraSayToTopicOnExtra(&this->extraList, extraArg);
    // vtbl slot 0x50 / 8 = 0x0A = AddChange(changeFlags); the result is discarded, so this stays a tail jump
    this->AddChange(0x80000000u);
}

// sub_140300c90  name: TESObjectREFR::SetActorCause  // src: COMMONLIB (vtable slot 0x50: virtual void SetActorCause(ActorCause* a_cause))
// sub_140300c90 -- call sub_140171400 on the sub-object at self+0x70, then tail-dispatch
// vt[10](self, 0x80000000).
void TESObjectREFR::SetActorCause_140300c90(ActorCause* actorCause /* src: GUESS (low) */) {
    SKD_FN(140300c90);
    ExtraDataList_SetActorCauseExtra(&this->extraList, (long long)actorCause);
    this->AddChange(0x80000000u);
}

// sub_1403010e0  name: TESObjectREFR::GetLinkedDoorTeleportRotation  // src: FO4_PDB (TESObjectREFR::GetLinkedDoorTeleportRotation, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.736), agrees with candidate rank 1)
// sub_1403010e0: r = sub_140304bd0(sub_1401644b0(self+0x70)); return r ? sub_140191890(r) : &DAT_14331c458
void* TESObjectREFR::GetLinkedDoorTeleportRotation() {
    SKD_FN(1403010e0);
    void* teleportData = ExtraDataList_GetTeleport(&this->extraList);  // src: GUESS (confidence: medium)
    long long linkedData = GetLinkedTeleportData((unsigned*)teleportData);  // src: GUESS (confidence: medium)
    if (linkedData)
        return DoorTeleportData_GetTeleportRotation((char*)linkedData);
    return NiPoint3_ZERO;
}

// sub_1403011f0  name: TESObjectREFR::RemoveLock  // src: FO4_PDB (order: between 140301160 and 140301360; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 275, here 358)
// sub_1403011f0: conditional component fetch/refcount-release sequence on self (+0x70 subobject).
char TESObjectREFR::RemoveLock() {
    SKD_FN(1403011f0);
    TESForm* self /* src: GUESS (medium) */ = this;
    char* ptrSlots[5];  // src: GUESS (low) scratch slots passed by address
    unsigned handleOut;  // src: GUESS (low) out-param of sub_1402f60c0
    unsigned handleValue;  // src: GUESS (medium) formID-like value read from result
    char* heldRef;  // src: GUESS (medium) ref obtained from sub_14017ed00
    Struct_1403011f0_heldObj* heldObj;  // src: GUESS (medium) ref obtained from sub_14017ed00
    unsigned* handle;  // src: GUESS (medium) handle returned by sub_1402f60c0
    Opaque_1403011f0_holder* holder;  // src: GUESS (low) singleton returned by sub_1401da8f0
    long long result;  // src: GUESS (low) return value accumulator
    Struct_1403011f0_obj* obj;  // src: GUESS (medium) ref held across the second branch
    Struct_1403011f0_holderSub* holderSub;  // src: GUESS (low) holder + 0x6e0 subobject base
    char* subobj;  // src: GUESS (low) obj + 0x20 subobject
    unsigned unusedMask = 0xffffffffu;  // src: GUESS (low) unused initialiser, kept for code layout

    ptrSlots[1] = (char*)(intptr_t)-2;
    result = 0;
    if (ExtraDataList_GetLock(((Struct_1403011f0_self*)self)->extraList)) {
        ExtraDataList_RemoveLockPtr((char*)((Struct_1403011f0_self*)self)->extraList);
        self->AddChange(0x1000);
        handle = TESObjectREFR_GetHandle_f60c0((char*)self, &handleOut);
        heldObj = 0;
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(handle, (char**)&heldObj);
        holder = (Opaque_1403011f0_holder*)ScriptEventSourceHolder::GetSingleton();
        ScriptEventSourceHolder_SendLockChangedEvent((char*)holder, (char**)&heldObj);
        if (heldObj) {
            subobj = (char*)&heldObj->refObjectBase;
            if ((_InterlockedDecrement((volatile long*)&heldObj->refCount) & 0x3ff) == 0)
                ((NiRefObject*)subobj)->DeleteThis();
        }
    }
    result = (long long)ExtraDataList_GetTeleport(((Struct_1403011f0_self*)self)->extraList);
    if (result) {
        handleValue = *(unsigned*)result;
        heldRef = 0;
        result = ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handleValue, &heldRef);
        obj = (Struct_1403011f0_obj*)heldRef;
        if (obj) {
            ExtraDataList_RemoveLockPtr((char*)&obj->extraList);
            (*(void (**)(void*, int))(*(char**)obj + 0x50))(obj, 0x1000);
            holderSub = (Struct_1403011f0_holderSub*)ScriptEventSourceHolder::GetSingleton();
            _InterlockedIncrement((volatile long*)&obj->refCount);
            obj = (Struct_1403011f0_obj*)heldRef;
            ptrSlots[0] = heldRef;
            sub_1402fb290((char*)&holderSub->lockEventSource, ptrSlots);
            result = (long long)ptrSlots[0];
            if (ptrSlots[0]) {
                subobj = ptrSlots[0] + 0x20;
                result = (long long)(short)_InterlockedDecrement((volatile long*)(ptrSlots[0] + 0x28));
                if ((result & 0x3ff) == 0)
                    result = (*(long long (**)(void*))(*(char**)subobj + 8))(subobj);
                obj = (Struct_1403011f0_obj*)heldRef;
            }
        }
        if (obj && (_InterlockedDecrement((volatile long*)&obj->refCount) & 0x3ff) == 0)
            result = ((long long (*)(void*))(*(const NiRefObject_vtbl**)&obj->refObjectBase)->DeleteThis)(&obj->refObjectBase);
    }
    return result;
}

// sub_140301420  name: TESObjectREFR::ResolveExtraTargetHandle  // src: GUESS (confidence: low) (looks up extraList, falls back to handle-manager smart pointer, then passes the found data to sub_14)
// Resolves a1+0x70 via lookup chain; tail-calls sub_140180cd0 on found handle, releases refcounted temp.
long long TESObjectREFR::ResolveExtraTargetHandle() {
    SKD_FN(140301420);
    REFR_LOCK* found;  // src: GUESS (low)
    void* lookup;  // src: GUESS (low)
    TESObjectREFR* other;  // src: GUESS (medium)
    unsigned handleId;  // src: GUESS (low)
    TESObjectREFR* smartPtr;  // src: GUESS (medium)
    try {
        found = (REFR_LOCK*)ExtraDataList_GetLock(&this->extraList);
        if (found)
            return (int)found->REFR_LOCK::GetLevel(this);
        lookup = ExtraDataList_GetTeleport(&this->extraList);
        handleId = (BSUntypedPointerHandle_16_10_hNull);
        smartPtr = 0;
        // resolve the smart pointer to the other reference
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handleId, (char**)&smartPtr);
        BSPointerHandle_AssignSmartPointer((unsigned*)lookup, (long long*)&smartPtr);
        other = smartPtr;
        found = nullptr;
        if (other)
            found = (REFR_LOCK*)ExtraDataList_GetLock(&other->extraList);
        if (other) {
            // release the refcount taken by GetSmartPointer
            volatile long* rc = (volatile long*)&other->_refCount;
            if (((unsigned)(_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*other).DeleteThis();
        }
        if (found)
            return (int)found->REFR_LOCK::GetLevel(this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140301500  name: TESObjectREFR::UnLock  // src: FO4_PDB (TESObjectREFR::UnLock, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140301500: if sub_140301580(a1) returns non-null, call sub_140180d30(child->+0x10, 0) then sub_1402df840(a1).
void TESObjectREFR::UnLock() {
    SKD_FN(140301500);
    char* child = (char*)this->GetExtraLock();  // src: GUESS (medium)
    if (child) {
        REFR_LOCK_SetLocked((char*)((ExtraLock*)child)->lock, 0);
        this->AddLockChange();
    }
}

// sub_140301540  name: TESObjectREFR::Lock  // src: FO4_PDB (TESObjectREFR::Lock, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.836), agrees with candidate rank 1)
// sub_140301540: look up via sub_140301580; if found, clear/set flag on its +0x10 object and tail-call sub_1402df840.
void TESObjectREFR::Lock() {
    SKD_FN(140301540);
    char* lockExtra = (char*)this->GetExtraLock();  // src: GUESS (medium) GetLockExtraData result, NULL if the ref has no lock
    if (lockExtra) {
        REFR_LOCK_SetLocked((char*)((ExtraLock*)lockExtra)->lock, 1);
        this->AddLockChange();
    }
}

// sub_140301580  name: TESObjectREFR::GetExtraLock  // src: FO4_PDB (TESObjectREFR::GetExtraLock, grow rv6 G1)
// sub_140301580: lookup on this+0x70 (key 0x2A), fallback via resolver + refcounted release
long long* TESObjectREFR::GetExtraLock() {
    SKD_FN(140301580);
    // Primary lookup in the object's extra data list
    ExtraLock* found = (ExtraLock*)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)(&this->extraList), 0x2a);  // src: GUESS (low) [retyped found -> ExtraLock: GUESS (confidence: low), read off the code]
    if (found)
        return (long long*)found;  // src: GUESS (low)
    unsigned* handle = (unsigned*)ExtraDataList_GetTeleport(&this->extraList);  // src: GUESS (medium)
    if (!handle)
        return (long long*)found;  // src: GUESS (low)
    unsigned handleValue = *handle;  // src: GUESS (medium)
    TESObjectREFR* resolved = 0;  // src: GUESS (medium)
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&handleValue, (char**)&resolved);
    TESObjectREFR* guardPtr = resolved;  // src: GUESS (medium)
    if (resolved)
        found = (ExtraLock*)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)&resolved->extraList, 0x2a);  // src: GUESS (low)
    // Releases the resolved reference when leaving scope
    RefRel_140301580 refGuard = {guardPtr};  // src: GUESS (medium)
    return (long long*)found;  // src: GUESS (low)
}

// sub_140301750  name: TESObjectREFR::InitFromLeveledItemBase  // src: FO4_PDB (?InitFromLeveledItemBase@TESObjectREFR@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140301750 -- TESObjectREFR: resolve the leveled-list owner at self+0x70 (sub_140166f90), enumerate its contents into
// a scrap array via sub_1401e9530, and when something was produced refresh the ref (vfunc 0x420, vfunc 0x50(0x80), lazy
// init of the +0x10 sub-record, sub_1402e7400); vfunc 0x420 receives the first scrap entry (rdx, still live from the test). Returns the owner. The scrap array is ONE 0x20-byte stack object at
// retail rsp+0x38: {heap, buf, cap, pad, size[2]}; sub_140ce0970 zeroes size[0] at +0x18.
void* TESObjectREFR::InitFromLeveledItemBase() {
    SKD_FN(140301750);
    TESLevItem* owner = (TESLevItem*)ExtraDataList_GetLeveledItemBase(&this->extraList);  // src: GUESS (medium) (leveled-list owner returned by GetComponentData)
    if (!owner) return owner;
    ScrapAnchor scrap;  // src: GUESS (medium) (0x20-byte scrap array backing the enumeration)
    scrap.heap = 0;
    scrap.buf = 0;
    scrap.cap = 0;
    BSTArrayBase_ctor((char*)scrap.sz);
    void* functor[2];  // src: GUESS (low) (vtable/functor pair passed to sub_140ce09f0)
    functor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor[1] = &scrap;
    BSTArrayBase_InitialReserve(scrap.sz, (void***)functor, 0x10, 0x28);
    functor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    TESLeveledList_CalculateCurrentFormListForRef(&static_cast<TESLeveledList&>(*owner), this, &scrap);
    TESBoundObject* first;  // src: GUESS (medium) (first scrap entry, becomes the object reference)
    if (scrap.sz[0] && (first = (TESBoundObject*)*(void**)scrap.buf) != 0) {
        this->SetObjectReference(first);  // rdx = first entry (Hex-Rays drops it)
        this->AddChange(0x80);
        if (!ContainerItemExtra_IsDefault(scrap.buf + 0x10))
            ContainerItemExtra_AddToExtraDataList((char**)(scrap.buf + 0x10), &this->extraList, this->data.objectReference);
        TESObjectREFR_RefreshInventoryScripts(this);
    }
    if (scrap.buf) {
        BSScrapArrayAllocator_Deallocate(&scrap);
        scrap.sz[0] = 0;
    }
    return owner;
}

// sub_1403018e0  name: TESObjectREFR::QCenterInsideMultibound  // src: FO4_PDB (order: between 1403016e0 and 140302bf0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 67, here 62)
// sub_1403018e0 -- passes the Vec3 at self+0x54 to obj->virtual(+0x128)(&vec).
bool TESObjectREFR::QCenterInsideMultibound(void* obj__p) {
    SKD_FN(1403018e0);
    Struct_1403018e0_obj* obj /* src: GUESS (low) */ = (Struct_1403018e0_obj*)obj__p;
    V3 v;  // src: GUESS (medium)
    v.x = this->data.location.x;
    v.y = this->data.location.y;
    v.z = this->data.location.z;
    return ((bool (*)(void*, V3*))((void**)obj->unk00)[0x128 / 8])(obj, &v);
}

// sub_140301940  name: TESObjectREFR::QVerticesInsideMultibound  // src: FO4_PDB (order: between 1403016e0 and 140302bf0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 20, here 20)
char TESObjectREFR::QVerticesInsideMultibound() {
    SKD_FN(140301940);
    this->Get3D2();
    return 0;
}

// sub_140301960  name: TESObjectREFR::QWithinMultibound  // src: FO4_PDB (order: between 1403016e0 and 140302bf0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 199, here 184)
// sub_140301960: vtable-probe a2 with a1's float triple, then conditionally notify a1 / a2[3] and return success flag.
char TESObjectREFR::QWithinMultibound(void* target__p, char notify /* src: GUESS (low) */) {
    SKD_FN(140301960);
    Struct_140301960_target* target /* src: GUESS (low) */ = (Struct_140301960_target*)target__p;
    float pos[3];  // src: GUESS (medium) position triple copied from this
    float y = this->data.location.y;  // src: GUESS (low)
    pos[0] = this->data.location.x;
    pos[2] = this->data.location.z;
    pos[1] = y;
    // target's vtable slot 0x128 tests whether it accepts the position
    if ((*(char (**)(void*, float*))(target->vtbl)->unk128)(target, pos)) {
        if (!notify)
            return 1;
        Struct_140301960_anim* anim = (Struct_140301960_anim*)this->Get3D2();  // src: GUESS (low)
        if (anim->boundRadius) {
            void* owner = target->shape;  // src: GUESS (low)
            if ((*(int (**)(void*, void*))((char*)*(void**)owner + 0x140))(owner, &anim->worldBound) == 2)
                return 1;
        }
        (void*)this->Get3D2();
        return 0;
    }
    if (!notify)
        (void*)this->Get3D2();
    return 0;
}

// sub_140301a50  name: TESObjectREFR::GetMultiBoundHalfExtent  // src: FO4_PDB (order: between 140301960 and 140301b00; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 164, here 158)
// sub_140301a50 -- returns pointer to the (x,y,z) position triple: prefers the extra-data position record (+0xc);
// if a placement record also exists (only for the two special base forms) it is synced to it. Fallback is the
// placement's own +0x10 triple or a static default.
float* TESObjectREFR::GetMultiBoundHalfExtent() {
    SKD_FN(140301a50);
    Struct_140301a50_placement* placement = 0;  // src: GUESS (medium) (placement record, +0x10 holds the fallback triple)
    if ((void*)this->data.objectReference == pBoundMarker || (void*)this->data.objectReference == pRoomMarker)
        placement = (Struct_140301a50_placement*)BaseExtraList_GetExtraByType_0x5f(&this->extraList);
    BGSPrimitiveBox* primitive = ExtraDataList_GetPrimitive(&this->extraList);  // src: GUESS (medium) (result of GetPrimitive)
    if (primitive) {
        if (placement) {
            float y = primitive->halfExtent.y;  // src: GUESS (high)
            float z = primitive->halfExtent.z;  // src: GUESS (high)
            if (primitive->halfExtent.x != placement->halfExtentX || y != placement->halfExtentY ||
                z != placement->halfExtentZ) {
                placement->halfExtentX = primitive->halfExtent.x;
                placement->halfExtentY = y;
                placement->halfExtentZ = z;
            }
        }
        return &primitive->halfExtent.x;
    }
    float* fallbackPos = &placement->halfExtentX;  // src: GUESS (high)
    if (placement == 0) fallbackPos = (float*)MultiBoundMarkerData_DefHalfExtents;
    return fallbackPos;  // src: GUESS (low)
}

// sub_140301de0  name: TESObjectREFR::GetSpawnContainer  // src: FO4_PDB (order: between 140301db0 and 140302050; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 27)
void* TESObjectREFR::GetSpawnContainer(void* payload__p) {
    SKD_FN(140301de0);
    Opaque_140301de0_payload* payload /* src: GUESS (low) */ = (Opaque_140301de0_payload*)payload__p;
    ExtraDataList_GetSpawnContainer(&this->extraList, payload);  // src: GUESS (low)
    return payload;  // src: GUESS (low)
}

// sub_140301ec0  name: TESObjectREFR::UpdateSpawnContainerLine  // src: GUESS (confidence: low) (looks up "SpawnContLine" by name on a sub-object, then calls a virtual action on the found item)
// sub_140301ec0: a1->vt[0x380]() -> o->vt[0x18]() -> lookup "SpawnContLine" -> o->vt[0x150](name) -> if found, o->vt[0x1c0](found)
void* TESObjectREFR::UpdateSpawnContainerLine() {
    SKD_FN(140301ec0);
    // vtable slot 0x380 is not in the header yet (header ends at 0A1), so the raw call stays
    void* holder = this->Get3D2();  // src: GUESS (low)
    if (holder) {
        holder = (*(void* (**)(void*))(*(char**)holder + 0x18))(holder);
        void** item = (void**)holder;  // src: GUESS (low)
        if (holder) {
            Opaque_140301ec0_found* found;  // src: GUESS (low)
            {
                char* strBuf[2];  // src: GUESS (medium)
                StrGuard guard = {strBuf};  // src: GUESS (medium)
                char** key = BSFixedString_ctor_b0f90(strBuf, "SpawnContLine");  // src: GUESS (medium)
                found = (Opaque_140301ec0_found*)(*(void* (**)(void*, void*))((char*)*item + 0x150))(item, key);
            }
            if (found)
                return (*(void* (**)(void*, void*))((char*)*item + 0x1c0))(item, found);
        }
    }
    return holder;  // src: GUESS (low)
}

// sub_140301f60  name: TESObjectREFR::CheckUsesExternalEmittance  // src: LE_MAP (?CheckUsesExternalEmittance@TESObjectREFR@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140301f60 -- if the base type byte is 0x1f and sub_14016a4c0(self+0x70) is non-null return 1;
// else, with obj = virtual(+0x380)(): 0 if null, otherwise c = sub_140303bf0(obj); if !c also
// call sub_14016a4c0(self+0x70); return c.
char TESObjectREFR::CheckUsesExternalEmittance() {
    SKD_FN(140301f60);
    if ((char)this->data.objectReference->formType == 0x1f) {
        // extraList sits at +0x70; passed by address to the helper
        if (ExtraDataList_GetEmittanceSource(&this->extraList) != 0) return 1;
    }
    // slot 0x380/8 is not in the shown vtbl struct, so the raw call stays
    if (this->Get3D2() != 0) {
        NiNode* obj = (NiNode*)(this->Get3D2());  // src: GUESS (medium)
        char result = FindEmittanceProperty_03bf0(obj);  // src: GUESS (low)
        if (result == 0) ExtraDataList_GetEmittanceSource(&this->extraList);
        return result;
    }
    return 0;
}

// sub_140302070  name: TESObjectREFR::AreRefLinksCircular  // src: FO4_PDB (?AreRefLinksCircular@TESObjectREFR@@QEAA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.0 above the next one)
char TESObjectREFR::AreRefLinksCircular() {
    SKD_FN(140302070);
    TESObjectREFR* next = (TESObjectREFR*)ExtraDataList_GetLinkedRef((char*)&this->extraList, 0);  // src: GUESS (medium)
    if (!next)
        return 0;
    while (this != (TESObjectREFR*)next) {
        next = (TESObjectREFR*)ExtraDataList_GetLinkedRef((char*)&next->extraList, 0);
        if (!next)
            return 0;
    }
    return 1;
}

// sub_1403020c0  name: TESObjectREFR::RemoveLinkLines  // src: GUESS (confidence: medium) (walks 3D node children, detaches those named "LinkLine", then compacts and reindexes the array)
// sub_1403020c0: walk object's 0x118 slot array, dispatch vfunc 0x1c0 on LinkLine-matching entries, compact trailing nulls and reindex.
long long TESObjectREFR::RemoveLinkLines() {
    SKD_FN(1403020c0);
    unsigned int idx = 0;  // src: GUESS (medium)
    int pendingFixedStr = 0;  // src: GUESS (low)
    long long linkLineName = 0;  // BSFixedString: sub_140eb0f90 / sub_140eb1100 use a qword  // src: GUESS (high)
    long long resultVal = (long long)this->Get3D2();  // src: GUESS (low)
    if (resultVal) {
        resultVal = (*(long long (**)(char*))(*(char**)resultVal + 0x18))((char*)resultVal);
        NiNode* node = (NiNode*)resultVal;  // src: GUESS (medium)
        if (node) {
            node->CompactChildren();
            for (unsigned int i = 0; i < node->children.size; ++i) {  // src: GUESS (high)
                bool isLinkLine = false;  // src: GUESS (medium)
                if (((char**)*(char**)&node->children.data)[i]) {
                    pendingFixedStr |= 1;
                    Struct_1403020c0_linkLineKey* linkLineKey = (Struct_1403020c0_linkLineKey*)BSFixedString_ctor_b0f90((char**)&linkLineName, "LinkLine");  // src: GUESS (medium)
                    if (*(char**)(((char**)*(char**)&node->children.data)[i] + 0x10) == (char*)linkLineKey->nameString)
                        isLinkLine = true;
                }
                if (pendingFixedStr & 1) {
                    pendingFixedStr &= ~1;
                    BSFixedString_Release((clib::BSFixedString*)&linkLineName);
                }
                if (isLinkLine)
                    node->DetachChild2((NiAVObject*)((char**)*(char**)&node->children.data)[i]);
            }
            BSTSmartPointerArray_Shrink((char*)&node->children);
            unsigned short freeIdx = node->children.freeIdx;  // src: GUESS (medium)
            if (freeIdx) {
                unsigned short probe = freeIdx;  // src: GUESS (low)
                do {
                    if (((char**)*(char**)&node->children.data)[(unsigned short)probe - 1])
                        break;
                    freeIdx = node->children.freeIdx - 1;
                    probe = freeIdx;
                    node->children.freeIdx = freeIdx;
                } while (freeIdx);
            }
            if (freeIdx) {
                do {
                    Struct_1403020c0_entry* entry = (Struct_1403020c0_entry*)((char**)*(char**)&node->children.data)[idx];  // src: GUESS (medium)
                    if (entry)
                        entry->index = idx;  // reindex: parentIndex slot (0x38)
                    idx = idx + 1;
                    resultVal = node->children.freeIdx;
                } while (idx < (unsigned int)resultVal);
            }
        }
    }
    return resultVal;  // src: GUESS (low)
}

// sub_140302240  name: TESObjectREFR::ForwardPlaneLinkLines  // src: GUESS (confidence: low) (looks up PlaneLinkLine0..3 and forwards hits)
// Looks up PlaneLinkLine0..3 on the object's sub-object and forwards each non-null hit to vtable +0x1C0.
__int64 TESObjectREFR::ForwardPlaneLinkLines() {
    SKD_FN(140302240);
    TESObjectREFR* obj = this;
    char* fixedStr;  // src: GUESS (medium) BSFixedString scratch buffer
    Opaque_140302240_hitObj* hitObj = (Opaque_140302240_hitObj*)obj->Get3D2();  // src: GUESS (low)
    __int64 result = (__int64)hitObj;  // src: GUESS (low)
    if (result) {
        char* lineTarget = (char*)(*(__int64 (**)(char*))(*(char**)result + 0x18))((char*)result);  // src: GUESS (medium)
        if (lineTarget) {
            char* lineName = (char*)BSFixedString_ctor_b0f90(&fixedStr, "PlaneLinkLine0");  // src: GUESS (medium)
            __int64 link0 = (*(__int64 (**)(char*, char*))(*(char**)lineTarget + 0x150))(lineTarget, lineName);  // src: GUESS (medium)
            BSFixedString_Release((clib::BSFixedString*)&fixedStr);
            if (link0)
                (*(void (**)(char*, __int64))(*(char**)lineTarget + 0x1C0))(lineTarget, link0);

            lineName = (char*)BSFixedString_ctor_b0f90(&fixedStr, "PlaneLinkLine1");
            __int64 link1 = (*(__int64 (**)(char*, char*))(*(char**)lineTarget + 0x150))(lineTarget, lineName);  // src: GUESS (medium)
            BSFixedString_Release((clib::BSFixedString*)&fixedStr);
            if (link1)
                (*(void (**)(char*, __int64))(*(char**)lineTarget + 0x1C0))(lineTarget, link1);

            lineName = (char*)BSFixedString_ctor_b0f90(&fixedStr, "PlaneLinkLine2");
            __int64 link2 = (*(__int64 (**)(char*, char*))(*(char**)lineTarget + 0x150))(lineTarget, lineName);  // src: GUESS (medium)
            BSFixedString_Release((clib::BSFixedString*)&fixedStr);
            if (link2)
                (*(void (**)(char*, __int64))(*(char**)lineTarget + 0x1C0))(lineTarget, link2);

            lineName = (char*)BSFixedString_ctor_b0f90(&fixedStr, "PlaneLinkLine3");
            __int64 link3 = (*(__int64 (**)(char*, char*))(*(char**)lineTarget + 0x150))(lineTarget, lineName);  // src: GUESS (medium)
            result = ((__int64 (*)(void*))BSFixedString_Release)(&fixedStr);
            if (link3)
                return (*(__int64 (**)(char*, __int64))(*(char**)lineTarget + 0x1C0))(lineTarget, link3);
        }
    }
    return result;
}

// sub_140302980  name: TESObjectREFR::ActivateLineNode  // src: GUESS (confidence: low) (resolves the "ActivateLine" string via a vtable chain, clears the node's children, then calls vt[0x1)
// sub_140302980: guarded vtable-chain activation of "ActivateLine" on a1; calls vt[0x1c0] unless a2 is set.
long long TESObjectREFR::ActivateLineNode(char suppressActivate /* src: GUESS (low) */) {
    SKD_FN(140302980);
    NiAVObject* controller = this->Get3D2();  // src: GUESS (low)
    if (controller) {
        NiNode* lineTarget = controller->AsNode();  // src: GUESS (low)
        if (lineTarget) {
            NiAVObject* lineData;  // src: GUESS (low)
            {
                // the string temp must stay alive across the vt[0x150] call
                StrTmp t;
                lineData = lineTarget->GetObjectByName(t.r);
            }
            if (lineData) {
                NiNode* lineNode = lineData->AsNode();  // src: GUESS (medium)
                if (lineNode) {
                    lineNode->ReleaseChildren();  // NiNode::ReleaseChildren
                    if (!suppressActivate)
                        return (long long)((void* (*)(void*, void*))(*(const NiNode_vtbl**)(lineTarget))->DetachChild2)(lineTarget, lineNode);
                }
            }
        }
    }
    return (long long)controller;
}

// sub_140302a40  name: TESObjectREFR::UpdateLinkedRefs  // src: GUESS (confidence: low) (walks list at self+0x70 resolving handles, applying sub_140302980 to each referenced object)
// sub_140302a40: calls sub_140302980 on self, walks the list at self+0x70 and releases each resolved object's refcount via RAII guard.
int TESObjectREFR::UpdateLinkedRefs(char mode /* src: GUESS (low) */) {
    SKD_FN(140302a40);
    sub_140302980(this, mode);
    LinkedRefListNode* listNode /* src: GUESS (medium) */ = ExtraDataList_GetActivateRefChildren(&this->extraList);
    char result /* src: GUESS (medium) */ = 0;
    while (listNode) {
        if (!listNode->next && !listNode->item)
            break;
        char* resolvedObj /* src: GUESS (medium) */ = 0;
        result = BSPointerHandleManagerInterface_GetSmartPointer((unsigned int*)listNode->item, &resolvedObj);
        RefGuard_140302a40 g{resolvedObj};
        if (resolvedObj)
            result = sub_140302980((TESObjectREFR*)resolvedObj, mode);
        listNode = listNode->next;
    }
    return result;
}

// sub_140302b00  name: TESObjectREFR::RebuildEnableLine  // src: GUESS (confidence: low) (finds the "EnableLine" child node, calls NiNode::ReleaseChildren on it, then conditionally re-attach)
// sub_140302b00: if a1 has a sub-object chain yielding an "EnableLine" entry, call vfunc +0x1c0 unless a2 is set.
__int64 TESObjectREFR::RebuildEnableLine(char skipAttach /* src: GUESS (medium) */) {
    SKD_FN(140302b00);
    NiNode* holder = (NiNode*)this->Get3D2();  // src: GUESS (low)
    if (holder) {
        Struct_140302b00_enableLineChild* nodeContainer = (Struct_140302b00_enableLineChild*)holder->AsNode();  // src: GUESS (low)
        if (nodeContainer) {
            Struct_140302b00_enableLineChild* enableLineChild;  // src: GUESS (medium)
            {
                TmpStr t;  // src: GUESS (low)
                char** nameStr = BSFixedString_ctor_b0f90(&t.p, "EnableLine");  // src: GUESS (low)
                enableLineChild = (Struct_140302b00_enableLineChild*)((void* (*)(void*, char**))(((void**)nodeContainer->unk00))[42])(nodeContainer, nameStr);
            }
            if (enableLineChild) {
                holder = (NiNode*)((void* (*)(void*))(((void**)enableLineChild->unk00))[3])(enableLineChild);
                if (holder) {
                    // Release the children of the EnableLine node before re-attaching it.
                    holder->ReleaseChildren();
                    if (!skipAttach)
                        return (__int64)((void* (*)(void*, void*))(((void**)nodeContainer->unk00))[56])(nodeContainer, holder);
                    return 0;
                }
            }
            return 0;
        }
    }
    return (__int64)holder;
}

// sub_140302bc0  name: TESObjectREFR::IsActivatingChildren  // src: FO4_PDB (order: between 1403016e0 and 140302bf0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 27)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140302bc0: returns (float at this+0x70 as read by sub_140169100) > 0.
bool TESObjectREFR::IsActivatingChildren() {
    SKD_FN(140302bc0);
    float timer = ExtraDataList_GetActivateChildrenTimer((void*)&this->extraList);
    return 0.0f < timer;
}

// sub_140302d50  name: TESObjectREFR::UpdateChildActivates  // src: FO4_PDB (order: between 140302bf0 and 140302ec0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 341, here 353)
long long TESObjectREFR::UpdateChildActivates() {
    SKD_FN(140302d50);
    bool hasFutureEntry = false;  // src: GUESS (medium) set when an entry lies past the window
    float lookahead = *(float*)appTimer_2;  // src: GUESS (medium) global window length
    Struct_140302d50_node* cursor = (Struct_140302d50_node*)ExtraDataList_GetActivateRefChildren(&this->extraList);  // src: GUESS (medium)
    float listTime = ExtraDataList_GetActivateChildrenTimer(&this->extraList);  // src: GUESS (low)
    float limit = listTime + lookahead;  // src: GUESS (medium) upper bound of window
    if (!cursor) goto L15;
    do {
        Struct_140302d50_node* node = cursor;  // src: GUESS (high)
        char** nextLink = &*(char**)&node->next;  // src: GUESS (medium)
        if (!node->next && !node->entry) break;
        Struct_140302d50_entry* entry = node->entry;  // src: GUESS (medium)
        float entryTime = entry->entryTime;  // src: GUESS (medium)
        cursor = node->next;
        if (entryTime > listTime) {
            if (entryTime > limit) {
                hasFutureEntry = true;
            } else {
                Struct_140302d50_outRef* outRef = 0;  // src: GUESS (medium) out-param of sub_14017ebe0
                BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)entry, (char**)&outRef);
                Struct_140302d50_outRef* ref = outRef;  // src: GUESS (medium)
                if (outRef) TESObjectREFR_ActivateRef((char*)outRef, (char*)this, 0, 0, 1, 0);
                if (ref && ((_InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) - 1) & 0x3FF) == 0)
                    ((NiRefObject*)&ref->handleRefBase)->DeleteThis();
                cursor = (Struct_140302d50_node*)*nextLink;
            }
        }
    } while (cursor);
L15:
    if (!hasFutureEntry) {
        this->RemoveChange(0x4000000);
        limit = 0.0f;
    }
    ExtraDataList_SetActivateChildrenTimer((char*)&this->extraList, limit);
    return hasFutureEntry;  // src: GUESS (low)
}

// sub_140302ec0  name: TESObjectREFR::GetEnableStateParent  // src: FO4_PDB (TESObjectREFR::GetEnableStateParent, Diaphora partial match (Local affinity, ratio 0.780), agrees with candidate rank 1)
// sub_140302ec0: forwards (this+0x70, a2) to sub_140165560 and returns a2.
int* TESObjectREFR::GetEnableStateParent(int* passthrough /* src: GUESS (low) */) {
    SKD_FN(140302ec0);
    // extraList sits at offset 0x70; forward its address with the pointer unchanged.
    ExtraDataList_GetEnableStateParent(&this->extraList, passthrough);  // src: GUESS (low)
    return passthrough;  // src: GUESS (low)
}

// sub_140303590  name: TESObjectREFR::AttachToParentRef3D  // src: FO4_PDB (?AttachToParentRef3D@TESObjectREFR@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 10.5)
// sub_140303590: resolve handle at this+0x70, virtual chain, helper calls, release handle ref.
long long TESObjectREFR::AttachToParentRef3D() {
    SKD_FN(140303590);
    long long parentNode = 0;  // src: GUESS (medium)
    long long refHandle = 0;  // src: GUESS (medium)
    ExtraDataList_GetAttachRef((char*)&this->extraList, (RefrPtr*)&refHandle);
    Struct_140303590_ret* ret = (Struct_140303590_ret*)refHandle;  // src: GUESS (low)
    if (ret) {
        if (((TESObjectREFR*)refHandle)->Get3D2() &&
            this->Get3D2()) {
            TESObjectREFR* refObj = (TESObjectREFR*)refHandle;  // src: GUESS (low)
            char* fixedName;  // src: GUESS (low)
            void* nameKey = BSFixedString_ctor_b0f90(&fixedName, sRefAttachNodeName);  // src: GUESS (medium)
            NiAVObject* objFromRef = refObj->Get3D2();  // src: GUESS (medium)
            NiObject* node = BSUtilities_GetObjectByName((Obj*)objFromRef, nameKey, true);  // src: GUESS (medium)
            BSFixedString_Release((clib::BSFixedString*)&fixedName);  // release the temporary BSFixedString
            if (node)
                parentNode = (long long)node->AsNode();
            NiAVObject* avObj = this->Get3D2();  // src: GUESS (low)
            sub_1403044d0(parentNode, this, avObj);
        }
        ret = (Struct_140303590_ret*)refHandle;
    }
    if (ret) {
        NiRefObject* handleBase = (NiRefObject*)&ret->handleRef;  // src: GUESS (medium)
        // drop the handle reference taken above; destroy the handle when the count hits zero
        ret = (Struct_140303590_ret*)((unsigned int)_InterlockedExchangeAdd((volatile long*)&ret->refCount, -1) - 1);
        if (((long long)ret & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)handleBase)->DeleteThis)(handleBase);
    }
    return (long long)ret;  // src: GUESS (low)
}

// sub_1403037b0  name: TESObjectREFR::AttachAllChildRef3D  // src: FO4_PDB (?AttachAllChildRef3D@TESObjectREFR@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 5.7)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403037b0: walks handle list at this+0x70, dispatches per node, releases refs.
int TESObjectREFR::AttachAllChildRef3D() {
    SKD_FN(1403037b0);
    Struct_1403037b0_v2* childList = (Struct_1403037b0_v2*)ExtraDataList_GetAttachRefChildren(&this->extraList);
    Struct_1403037b0_v3_1403037b0* childCursor = (Struct_1403037b0_v3_1403037b0*)childList;
    if (childList && (childList->next || childList->handle)) {
        char* slot[1];
        Opaque_1403037b0_v4* attachName = (Opaque_1403037b0_v4*)BSFixedString_ctor_b0f90(slot, (const char*)(*(void**)&sRefAttachNodeName));
        NiAVObject* obj = this->Get3D2();
        NiNode* attachPoint = (NiNode*)((unsigned long long (*)(Obj* obj, void* key, bool fallback))BSUtilities_GetObjectByName)((Obj*)obj, attachName, true);  // src: GUESS (confidence: low) (read off the code: attachPoint -> NiNode)
        BSFixedString_Release((clib::BSFixedString*)slot);
        NiNode* attachRoot = attachPoint;
        if (attachRoot) {
            NiNode* attachNode = attachRoot->AsNode();
            childList = (Struct_1403037b0_v2*)attachNode;
            if (attachNode) {
                do {
                    TESObjectREFR* childRef = 0;
                    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)((unsigned*)childCursor, (char**)&childRef);
                    TESObjectREFR* child = childRef;
                    if (child) {
                        NiAVObject* vf = child->Get3D2();
                        ((void (*)(void* a, TESObjectREFR* b, NiAVObject* c))sub_1403044d0)(attachNode, child, vf);
                    }
                    childCursor = childCursor->next;
                    Ref g{((char*)child)};
                } while (childCursor);
            }
        }
    }
    return (char)(uintptr_t)childList;
}

// sub_14038d7f0  name: BGSEntryPointFunction::MultiplyOnePlusActorValueMultFunction  // src: FO4_PDB (?MultiplyOnePlusActorValueMultFunction@BGSEntryPointFunction@@KAXPEAVTESObjectREFR@@W4ENTRY_POINT_FUNCTION_TYPE@1@EPEAPEAXPEAX@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 5.1)
// One-plus-multiplicative ActorValue perk entry handler
void TESObjectREFR::ApplyPerkEntryOnePlusMultiplicative(int mode /* src: GUESS (low) */, uint8_t count /* src: GUESS (medium) */, float** values /* src: GUESS (medium) */, BGSEntryPointFunctionDataTwoValue* entry /* src: GUESS (medium) */) {
    SKD_FN(14038d7f0);
    if (mode != 0 || BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount != count)
        return;

    Struct_14038d7f0_actor* actor = nullptr;  // src: GUESS (medium)
    for (uint32_t i = 0; i < count; ++i) {  // src: GUESS (low)
        if (!values[i])
            return;
    }

    if (entry && entry->GetType() != 2)
        return;

    float* outValue = *values;  // src: GUESS (medium)
    if (this && this->formType == FormType::kActorCharacter)
        actor = (Struct_14038d7f0_actor*)this;

    float scale = entry->value2;  // src: GUESS (medium)
    if (actor) {
        // Output is multiplied by (1 + actorValue * scale), applied only to actors.
        ActorValueOwner* avo = (ActorValueOwner*)&actor->actorValueOwner;  // src: GUESS (medium) [retyped avo -> ActorValueOwner: GUESS (confidence: medium), read off the code]
        int64_t av = entry->value1;  // src: GUESS (low)
        float val = ((float (*)(char*, int64_t))(*(ActorValueOwner_vtbl**)avo)->GetActorValue)((char*)avo, av);  // src: GUESS (low)
        *outValue = ((val * scale) + 1.0f) * *outValue;
    }
}

// sub_14043d460  name: TESObjectREFR::Set3DNodeFlags  // src: GUESS (confidence: low) (fetches the 3D object via virtual Get3D2, forwards the value by address to a helper)
__int64 TESObjectREFR::Set3DNodeFlags(s64 value /* src: GUESS (low) */) {
    SKD_FN(14043d460);
    s64 valueCopy = value;  // src: GUESS (low) -- address taken below, so kept as a local copy
    NiAVObject* obj3D = this->Get3D2();  // src: GUESS (medium) -- result of Get3D2 slot
    // helper sub_14043db20 is SetValueRecursive; it receives the 3D object and a pointer to the value
    return UpdateModelHair(obj3D, &valueCopy);
}

// sub_1405532c0  name: IAnimationGraphManagerHolder::RevertAnimationGraphManager  // src: LE_MAP (?RevertAnimationGraphManager@IAnimationGraphManagerHolder@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Vtable-gated check over a ref-counted object's child array with TLS-tagged lock release; returns result flag.
unsigned char TESObjectREFR::CheckChildrenLoaded() {
    SKD_FN(1405532c0);
    unsigned char result = 1;  // src: GUESS (medium)
    BSAnimationGraphManager* heldObj = 0;  // src: GUESS (medium) [retyped heldObj -> BSAnimationGraphManager: GUESS (confidence: medium), read off the code]
    RefRelease rel = {&heldObj};  // src: GUESS (medium)
    if (((unsigned char (*)(TESObjectREFR*, BSAnimationGraphManager**))(*(const TESObjectREFR_vtbl**)(this))->ClearDataComponent)(this, &heldObj)) {
        result = BSAnimationGraphManager_RevertManager(heldObj);
        if (result) {
            bool allChildrenOk = true;  // src: GUESS (medium)
            BSAnimationGraphManager* obj = heldObj;  // src: GUESS (medium)
            int* tlsFlag = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
            int savedTlsValue = *tlsFlag;  // src: GUESS (medium)
            *tlsFlag = 0x3A;  // marks the thread as holding the lock
            Struct_1405532c0_lockOwner* lockGuard;  // src: GUESS (low)
            BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, (volatile unsigned long*)&obj->updateLock);
            for (unsigned int i = 0; i < obj->graphs.size; ++i) {  // src: GUESS (medium)
                char* child = (char*)&obj->graphs.data;  // src: GUESS (medium)
                if ((int)obj->graphs.capacity >= 0)
                    child = (char*)obj->graphs.data;
                allChildrenOk = this->LoadPartial((TESFile*)(child + (size_t)i * 8)) && allChildrenOk;
            }
            Struct_1405532c0_lockOwner* lockOwner = lockGuard;  // src: GUESS (medium)
            if (lockOwner) {
                _mm_lfence();
                if (lockOwner->ownerThread == GetCurrentThreadId()) {
                    if (lockOwner->lockCount == 1) {
                        lockOwner->ownerThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
                    }
                }
            }
            *tlsFlag = savedTlsValue;
            result = allChildrenOk && BSAnimationGraphManager_Activate(heldObj);
        }
    }
    return result;
}

// sub_1405c34b0  name: BoundItemEffect factory  // src: GUESS (confidence: medium) (allocates 0xB8 object, runs base ctor, sets vtables)
BoundItemEffect* TESObjectREFR::sub_1405c34b0(MagicItem* initArg1 /* src: GUESS (low) */, long long* initArg2 /* src: GUESS (low) */) {
    SKD_FN(1405c34b0);
    TagScope_1405c34b0 tag(0x5F);  // src: GUESS (low) (alloc tag scope for the allocation)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        ((MemoryManager*)unk_14369a810)->OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BoundItemEffect* effect = (BoundItemEffect*)MemoryManager_Allocate_size_align_aligned(unk_14369a810, 0xB8, 0, 0);  // src: GUESS (medium) (allocated BoundItemEffect object)
    if (!effect)
        return nullptr;
    effect->ActiveEffect::Construct(this, initArg1, initArg2);  // src: GUESS (low)
    (*(void**)effect) = BoundItemEffect_vftable;
    (*(void**)((char*)(effect) + 0x90)) = BoundItemEffect_vftable_BSTEventSink;
    BSTArrayHeapAllocator_ctor((char*)&effect->spells);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&effect->spells.size);  // src: GUESS (low) (unnamed member past spells array)
    *(unsigned short*)&effect->hasBoundItem = 0x100;
    *(unsigned char*)&effect->needsEventSinkRegistration = 0;
    return effect;  // src: GUESS (low)
}

// sub_14068be50  name: TESObjectREFR::GetGoldAmount  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; TESObjectREFR::GetGoldAmount: counts the gold of the reference's inventory changes; training and fines compare a price with it)
// sub_14068be50: sub_140239b70 on the object returned by sub_140164c20(self+0x70), if non-null.
int TESObjectREFR::GetGoldAmount() {
    SKD_FN(14068be50);
    InventoryChanges* target = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&this->extraList);  // src: GUESS (low) -- lookup result, shape only
    if (target != 0) {
        return InventoryChanges_GetGoldAmount(target);
    }
    return 0;
}

// sub_1406c6bb0  name: TESObjectREFR::Actor_InterruptExpiredCast  // src: GUESS (confidence: medium) (maps action code to caster slot, interrupts MagicCaster when timer expires and spell state is 2)
// Conditionally dispatches a vtable call on `ref` and calls sub_1405caae0 (MagicCaster::InterruptCast) when a sub-object's vfunc returns 2.
void TESObjectREFR::Actor_InterruptExpiredCast(int actionCode /* src: GUESS (low) */, float timeLeft /* src: GUESS (low) */, float timeDelta /* src: GUESS (low) */) {
    SKD_FN(1406c6bb0);
    if (this && timeLeft > 0.0f && (timeLeft + timeDelta) <= 0.0f) {
        int casterSlot;  // src: GUESS (low)
        if (actionCode == 0x40) {
            casterSlot = 1;
        } else {
            if (actionCode != 0x52)
                return;
            casterSlot = 0;
        }
        MagicCaster* caster = (MagicCaster*)(((char* (*)(char*, int))(*(const TESObjectREFR_vtbl**)(this))->GetMagicCaster)((char*)this, casterSlot));  // src: GUESS (medium)
        if (caster) {
            MagicItem* spell = caster->currentSpell;  // src: GUESS (medium)
            if (spell) {
                // Interrupt only when the ((char*)spell)'s vfunc 0x2a8 reports state 2.
                if (((unsigned (*)(char*))(*(const MagicItem_vtbl**)(spell))->GetCastingType)((char*)spell) == 2)
                    caster->InterruptCast(false);
            }
        }
    }
}

// sub_1406c7c50  name: Actor::SetNoBleedoutRecovery  // src: FO4_PDB (?SetNoBleedoutRecovery@Actor@@QEAAX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 4.3 above the next one)
// sub_1406c7c50: update flag bit 0x20 at +0x204 and conditionally run vfunc+0x718 then tail-call sub_1406d1f40
__int64 TESObjectREFR::Actor_SetFlag20State(char enable /* src: GUESS (medium) */) {
    SKD_FN(1406c7c50);
    unsigned int* flags = &static_cast<Actor*>(this)->boolFlags;  // src: GUESS (medium)
    unsigned int oldFlags = *flags;  // src: GUESS (medium)
    __int64 retVal = oldFlags & 0xFFFFFFDFu;  // src: GUESS (medium)
    unsigned int bit5 = oldFlags >> 5;  // src: GUESS (medium)
    unsigned int newFlags = enable ? (oldFlags | 0x20u) : (unsigned int)retVal;  // src: GUESS (medium)
    *flags = newFlags;
    // Bit 5 was set before and we are clearing it: run the virtual hook, then fall back to sub_1406d1f40.
    if ((bit5 & 1) != 0 && !enable) {
        retVal = (*(__int64 (**)(void*))(*(char**)this + 0x718))(this);
        if (!(char)retVal)
            return sub_1406d1f40(this);
    }
    return retVal;  // src: GUESS (low)
}

// sub_1406ef680  name: `anonymous namespace'::EvaluateGenericLocation  // src: LE_MAP (?EvaluateGenericLocation@?A0xe93ff110@@YA_NPAVTESObjectREFR@@J@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406ef680: validity/visit check on a1 against criteria record, iterating up to count matches.
char TESObjectREFR::EvaluateAliasFillCriteria(void* a2__p) {
    SKD_FN(1406ef680);
    Struct_1406ef680_a2* criteria = (Struct_1406ef680_a2*)a2__p;  // src: GUESS (confidence: medium) (read off the code: this -> TESObjectREFR)
    TESObjectREFR* const self_ = this;
    TESObjectREFR* candidate = this;
    if (!criteria) return 1;
    Actor* actor = (Actor*)(criteria->actor);
    if (!this) return 0;
    unsigned flags = self_->formFlags;
    if ((flags & 0x20) != 0 || (flags & 0x4000) != 0 || (flags & 0x800) != 0)
        return 0;
    if (actor->IsChild() && !Actor_CanChildUseObject(actor, self_))
        return 0;
    if (actor->currentProcess == nullptr)
        return 1;

    TESBoundObject* baseObject = self_->data.objectReference;
    unsigned packageType = criteria->objectType;
    int index = 0;
    TESObjectREFR* characterRef = 0;
    unsigned char baseType = baseObject->formType;
    if (self_->formType == FormType::kActorCharacter) characterRef = this;
    bool isMatch;
    char* targetObject = 0;
    bool cond = false;
    if (packageType && TESPackage::FormMatchesPackageObjectType(baseObject, packageType)) {
        cond = true;
    } else {
        targetObject = (char*)criteria->targetObject;
        if (targetObject && targetObject == (char*)self_->data.objectReference) cond = true;
    }
    if (cond) {
        isMatch = (((unsigned char (*)(char*, int))(*(const TESObjectREFR_vtbl**)(self_))->IsDead)((char*)this, 0) == 0);
    } else {
        if (criteria->objectType) goto label20;
        isMatch = (targetObject == 0);
    }
    if (isMatch) {
        TESObjectREFR_SetTargeted(self_, true);
        BSScrapArray_Append((char*)&criteria->matches, (long long*)&candidate);
    }
label20:
    if ((characterRef && (char*)this != g_pPlayer) || baseType == 0x1c) {
        int itemCount = self_->GetInventoryItemCount(0, true);
        if (itemCount > 0) {
            do {
                InventoryEntryData* entry = (InventoryEntryData*)self_->GetInventoryItemAt(index, false);
                if (entry) {
                    if (!entry->HasMatchingExtraList()) {
                        unsigned wantedType = criteria->objectType;
                        char* wantedObject = (char*)criteria->targetObject;
                        if ((wantedType && TESPackage_FormMatchesPackageObjectType((long long*)*(char**)entry, wantedType)) || wantedObject == *(char**)entry || (!criteria->objectType && !criteria->unk38 && !wantedObject)) {
                            TESObjectREFR_SetTargeted(self_, true);
                            BSScrapArray_Append((char*)&criteria->matches, (long long*)&candidate);
                        }
                    }
                    InventoryEntryData_dtor((char*)entry);
                    operator_delete_sized(entry, 0x18);
                }
                ++index;
            } while (index < itemCount);
        }
    }
    return 0;
}

// sub_1406efce0  name: BSTArray<ObjectstoAcquire,BSScrapArrayAllocator>::Add  // src: FO4_PDB (?Add@?$BSTArray@UObjectstoAcquire@@VBSScrapArrayAllocator@@@@QEAAIAEBUObjectstoAcquire@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 16.4, 7.9 above the next one)
// sub_1406efce0: allocate a 0x28-byte slot in a1's scrap array via sub_140ce0a20 and copy the record from a2 into it; returns slot index or -1.
unsigned TESObjectREFR::AllocateAndCopyEntry(void* record__p) {
    SKD_FN(1406efce0);
    TESForm* self = this;
    Struct_1406efce0_slot* record /* src: GUESS (medium) */ = (Struct_1406efce0_slot*)record__p;
    ScrapFunctor f;  // src: GUESS (medium)
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.owner = (char*)self;
    unsigned slotIndex = BSTArrayBase_AddUninitialized((unsigned*)&self->inGameFormFlags, (IAllocatorFunctor*)&f,  // src: GUESS (low)
                                                       self->formFlags, 0x28);  // src: GUESS (high)
    if (slotIndex != 0xFFFFFFFFu) {
        // copy the 0x28-byte record into the newly allocated scrap slot
        Struct_1406efce0_slot* slot = &((Struct_1406efce0_slot*)self->sourceFiles.array)[(unsigned long long)slotIndex];  // src: GUESS (medium)
        slot->unk00 = record->unk00;
        slot->unk08 = record->unk08;
        slot->unk10 = record->unk10;
        slot->unk14 = record->unk14;
        slot->unk18 = record->unk18;
        slot->unk20 = record->unk20;
        slot->unk24 = record->unk24;
        slot->unk25 = record->unk25;
    }
    return slotIndex;  // src: GUESS (low)
}

// sub_140734960  name: `anonymous namespace'::EvaluateReferenceforSitSleep  // src: FO4_PDB (?EvaluateReferenceforSitSleep@?A0x55b126f2@@YA_NPEAVTESObjectREFR@@_J@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140734960: guarded validation of (a1, criteria) with list scan, callee gates, and a final sub_1406efc70 notify; always returns 0.
char TESObjectREFR::TryRegisterInteractionCandidate(void* a2__p) {
    SKD_FN(140734960);
    Struct_140734960_a2* criteria = (Struct_140734960_a2*)a2__p;
    TESObjectREFR* const self = this;  // src: GUESS (medium) (this is the reference being registered)
    TESObjectREFR* refHandle = this;  // src: GUESS (low) (value passed to sub_1406efc70 as out)
    if (!criteria)
        return 0;
    if (!this)
        return 0;
    int formFlags = self->formFlags;  // src: GUESS (medium) (form flags word at +0x10)
    if ((formFlags & 0x20) != 0 || (formFlags & 0x4000) != 0 || (formFlags & 0x800) != 0)
        return 0;
    {
        Actor* obj = (Actor*)(criteria->actor);  // src: GUESS (medium) (object held in criteria slot 0)
        if (obj->IsChild() && !((unsigned char (*)(Actor* a, TESObjectREFR* b))Actor_CanChildUseObject)(obj, self))
            return 0;
    }
    unsigned int entryCount = criteria->entryCount;  // src: GUESS (medium) (list count at +0x20)
    u64 index = 0;  // src: GUESS (medium) (scan loop index)
    unsigned int foundIndex = 0xFFFFFFFF;  // src: GUESS (medium) (match position, 0xFFFFFFFF = none)
    if (!entryCount)
        goto L14;
    while (foundIndex == 0xFFFFFFFF) {
        if (((long long*)criteria->candidateEntries)[index] == (long long)this)
            foundIndex = index;
        index = (unsigned int)(index + 1);
        if ((unsigned int)index >= entryCount) {
            if (foundIndex != 0xFFFFFFFF)
                return 0;
            goto L14;
        }
    }
    return 0;
L14:
    if (!TESObjectREFR_IsFurniture_ffa40((char*)this))
        return 0;
    if (!TESObjectREFR_HasFreeMarker(self, false))
        return 0;
    if (!self->IsAnOwner((long long*)criteria->actor, 1, 0))
        return 0;
    long long baseRef = (long long)((TESObjectREFR*)criteria->actor)->GetSpace();  // src: GUESS (medium) (result of GetBaseRef on criteria's object)
    if ((long long)self->GetSpace() != baseRef)
        return 0;
    TESFurniture* objectRef = (TESFurniture*)(*(long long*)&self->data.objectReference);  // src: GUESS (medium) (reference field of self)
    if (criteria->wantsSit) {
        if (TESFurniture_CanSitOn(objectRef))
            goto L22;
        if (criteria->wantsSit)
            return 0;
    }
    if (!TESFurniture_CanSleepOn(objectRef))
        return 0;
L22:
    ((void (*)(void* self, long long* out))BSScrapArray_Append)(&criteria->candidates, (long long*)&refHandle);
    return 0;
}

// sub_1407420f0  name: TESObjectREFR::ReleaseDistantDeferredObjects  // src: GUESS (confidence: low) (drains global list DAT_143244cc0/cc8, releases entries failing a position predicate sub_140741a10pos)
// Drains the global deferred-object list at DAT_143244cc0/cc8, releasing entries that pass the predicate.
void TESObjectREFR::ReleaseDistantDeferredObjects() {
    SKD_FN(1407420f0);
    try {
        if (g_RemoveFromGlobalSimpleList_ptr || g_RemoveFromGlobalSimpleList_data) {
            Struct_1407420f0_cur* cursor;  // src: GUESS (medium)
            long long headValue = 0;  // src: GUESS (low)
            Struct_1407420f0* entry;  // src: GUESS (medium)
            do {
                cursor = (Struct_1407420f0_cur*)&g_RemoveFromGlobalSimpleList_data;
                for (;;) {
                    headValue = cursor->headValue;
                    NiAVObject* obj = (NiAVObject*)((*(void* (**)(long long))(*(char**)cursor->headValue + 0x380))(cursor->headValue));  // src: GUESS (medium)
                    if (!obj)
                        break;
                    if (!((PlayerCharacter*)this)->IsConflictingObject(obj)) {
                        obj->flags &= ~1u;
                        bhkWorld_EnableCollision(obj, 1, 1, 0);
                        break;
                    }
                    cursor = (Struct_1407420f0_cur*)cursor->next;
                    if (!cursor)
                        return;
                }
                entry = (Struct_1407420f0*)g_RemoveFromGlobalSimpleList_ptr;
                if (!g_RemoveFromGlobalSimpleList_ptr && !g_RemoveFromGlobalSimpleList_data)
                    break;
                Struct_1407420f0_cur* cur = (Struct_1407420f0_cur*)&g_RemoveFromGlobalSimpleList_data;  // src: GUESS (medium)
                Struct_1407420f0_cur* prev = (Struct_1407420f0_cur*)&g_RemoveFromGlobalSimpleList_data;  // src: GUESS (medium) [retyped prev -> Struct_1407420f0_cur: GUESS (confidence: low), read off the code]
                bool found = true;  // src: GUESS (medium)
                while (cur->headValue != headValue) {
                    prev = cur;
                    cur = (Struct_1407420f0_cur*)cur->next;
                    if (!cur) {
                        found = false;
                        break;
                    }
                }
                if (found) {
                    long long released;  // src: GUESS (low)
                    if ((long long*)cur == &g_RemoveFromGlobalSimpleList_data) {
                        if (!g_RemoveFromGlobalSimpleList_ptr) {
                            g_RemoveFromGlobalSimpleList_data = 0;
                            return;
                        }
                        g_RemoveFromGlobalSimpleList_ptr = entry->next;
                        g_RemoveFromGlobalSimpleList_data = entry->unk00;
                        entry->next = 0;
                        BSSimpleList_Clear_7f6b0((long long*)entry, 0, 0);
                        released = (long long)entry;
                    } else {
                        prev->next = cur->next;
                        cur->next = 0;
                        BSSimpleList_Clear_7f6b0((long long*)cur, 0, 0);
                        released = (long long)cur;
                    }
                    operator_delete_sized((void*)released, 0x10);
                    entry = (Struct_1407420f0*)g_RemoveFromGlobalSimpleList_ptr;
                }
            } while (entry || g_RemoveFromGlobalSimpleList_data);
        }
    } catch (...) {
        throw;
    }
}

// sub_14076f700  name: TESObjectREFR::GetOrCreateActorSingleton  // src: GUESS (confidence: low) (guarded one-time init stores owner, registers atexit cleanup, returns static buffer DAT_1420b7720)
// sub_14076f700: thread-safe static init for DAT_1420b7720
void* TESObjectREFR::GetOrCreateActorSingleton() {
    SKD_FN(14076f700);
    if (TESObjectREFR_GetOrCreateActorSingleton_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&TESObjectREFR_GetOrCreateActorSingleton_guard);
        if (TESObjectREFR_GetOrCreateActorSingleton_guard == -1) {
            g_pPlayerCharacter = this;
            TESObjectREFR_GetOrCreateActorSingleton_static_ptr = g_PlayerControlsEGMClear;
            crt_atexit((void (*)(void))IAllowEGMCacheClear_dtor);
            crt_Init_thread_footer(&TESObjectREFR_GetOrCreateActorSingleton_guard);
        }
    }
    return g_PlayerControlsEGMClear;
}

// sub_140866880  name: TESObjectREFR::GetScaledBoundY  // src: GUESS (confidence: low) (multiplies GetScale by bound-max component at offset 4 via vtable call)
// Returns sub_1402e6f30((TESObjectREFR*)self) * *(float*)(vfunc0x3a0(self)+4), or forwards to sub_1406859f0 when tagged.
float TESObjectREFR::GetScaledBoundY() {
    SKD_FN(140866880);
    char boundBuf[24];  // src: GUESS (medium) out-buffer for GetBoundMax
    TESObjectREFR* target = 0;  // src: GUESS (low) tagged ref to forward
    if (!this) goto L6;
    if (this->formType == 0x3e) target = this;
    if (target) return Actor_GetCachedScaledBoundExtent((char*)target);
L6: {
    BoundVector3Aligned* boundMax = (BoundVector3Aligned*)this->GetBoundMax(boundBuf);  // src: GUESS (medium)
    float scale = this->GetScale();  // src: GUESS (medium) GetScale result
    return scale * boundMax->unk04;
}
}

// sub_140869540  name: TESObjectREFR::CheckActorSegmentSweepCollision  // src: GUESS (confidence: low) (sweeps actor capsule along segment, tests nearby refs from proc list, clips segEnd to earliest hit)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140869540: actor swept-capsule collision check along a segment
bool TESObjectREFR::CheckActorSegmentSweepCollision(float* segStart /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */, float speed /* src: GUESS (low) */, float maxDist /* src: GUESS (medium) */) {
    SKD_FN(140869540);
    float hitT = 0.0f;
    bool res = CombatNavmeshSearchT_TestSweptClearance((char*)this, segStart, segEnd, maxDist);
    if (!res) {
        return res;
    }

    Actor* actor = (Actor*)((this->formType == FormType::kActorCharacter) ? ((char*)this) : nullptr);
    float radius;
    if (actor) {
        radius = Actor_GetActorWidthOrRefDiameter(actor) * kFloat_0p5_copy3;
    } else {
        radius = TESObjectREFR_GetModelBoundSize((char*)this);
    }

    float startZ = segStart[2];
    float dz = segEnd[2] - startZ;
    float startY = segStart[1];
    float dy = segEnd[1] - startY;
    float startX = segStart[0];
    float dx = segEnd[0] - startX;

    Vec3 delta;
    delta.x = dx;
    delta.y = dy;
    delta.z = dz;

    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz)));
    float timeStep = dist / speed;
    if (timeStep >= kFloat_10) {
        timeStep = kFloat_10;
    }

    SweptSphere sweptA;
    sweptA.sweptType = g_InitCollisionPairDispatchTable_index_3;
    sweptA.shapeType = g_InitCollisionPairDispatchTable_index;
    sweptA.x = startX;
    sweptA.y = startY;
    sweptA.z = startZ;
    sweptA.radius = radius;
    sweptA.dx = dx;
    sweptA.dy = dy;
    sweptA.dz = dz;

    float expandedRadius = fCombatPathingStraightPathCheckDistance + radius;
    BoundBoxShape box;
    box.type = g_InitCollisionPairDispatchTable_index_2;
    box.minX = 0.0f;
    box.minY = 0.0f;
    box.minZ = 0.0f;
    box.maxX = 0.0f;
    box.maxY = 0.0f;
    box.maxZ = 0.0f;
    box.lenSq = 0.0f;
    MakeSegment_PointAndDelta((char*)&box.minX, (char*)segStart, (char*)&delta);
    box.radius = expandedRadius;

    float minHitT = kFloat_Max;
    ProcessLists* procLists = ProcessLists_pInstance;
    unsigned int idx = 0;
    unsigned int count = procLists->highActorHandles.size;
    if (count + 1 == 0) {
        return res;
    }

    do {
        PlayerCharacter* target = nullptr;
        PlayerCharacter* tempRef = nullptr;
        bool hasTemp = false;
        if (idx < count) {
            unsigned* handles = (unsigned int*)procLists->highActorHandles.data;
            tempRef = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handles[idx], (char**)&tempRef);
            hasTemp = true;
            target = tempRef;
        } else {
            target = ((PlayerCharacter*)g_pPlayer);
        }

        RefGuard_140869540 guard(((char*)target));
        if (hasTemp && tempRef) {
            BSHandleRefObject* rc = &static_cast<BSHandleRefObject&>(*tempRef);
            if ((_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }

        if (target && (char*)target != (char*)this) {
            if (!((TESObjectREFR*)target)->IsDead(true)) {
                float relZ = target->data.location.z - this->data.location.z;
                float relY = target->data.location.y - this->data.location.y;
                float relX = target->data.location.x - this->data.location.x;
                if (relX * delta.x + delta.y * relY + delta.z * relZ > 0.0f) {
                    float targetRadius = target->GetBoundRadius();
                    SphereShape targetSphere;
                    targetSphere.type = g_InitCollisionPairDispatchTable_index;
                    targetSphere.x = target->data.location.x;
                    targetSphere.y = target->data.location.y;
                    targetSphere.z = target->data.location.z;
                    targetSphere.radius = targetRadius;

                    if (DispatchShapePairTest(&box, &targetSphere)) {
                        Vec3 targetEnd = {0.0f, 0.0f, 0.0f};
                        CombatUtilities::CalculateAnticipatedLocation(target, timeStep, &targetEnd.x);

                        SweptSphere sweptB;
                        sweptB.sweptType = g_InitCollisionPairDispatchTable_index_3;
                        sweptB.shapeType = targetSphere.type;
                        sweptB.x = targetSphere.x;
                        sweptB.y = targetSphere.y;
                        sweptB.z = targetSphere.z;
                        sweptB.radius = targetSphere.radius;
                        sweptB.dx = targetEnd.x - targetSphere.x;
                        sweptB.dy = targetEnd.y - targetSphere.y;
                        sweptB.dz = targetEnd.z - targetSphere.z;

                        hitT = -1.0f;
                        if (SphereSweep_TimeOfImpact(&sweptA, &sweptB, &hitT)) {
                            if (maxDist < 0.0f || hitT * dist < maxDist) {
                                return false;
                            }
                            if (minHitT >= hitT) {
                                minHitT = hitT;
                            }
                        }
                    }
                }
            }
        }

        ++idx;
        count = procLists->highActorHandles.size;
    } while (idx < count + 1);

    if (minHitT < kFloat_Max) {
        float newX = delta.x * minHitT + segStart[0];
        float newY = delta.y * minHitT + segStart[1];
        float newZ = delta.z * minHitT + segStart[2];
        segEnd[0] = newX;
        segEnd[1] = newY;
        segEnd[2] = newZ;
    }

    return res;
}

// sub_1402e5fe0  name: TESObjectREFR::RemoveAddonNodes  // src: LE_MAP (?RemoveAddonNodes@TESObjectREFR@@SA_NPAVNiNode@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// static
char TESObjectREFR::RemoveAddonNodes(BSFadeNode* self) {
    SKD_FN(1402e5fe0);
    unsigned int childIdx = 0;  // src: GUESS (medium)
    char teardownRan = 0;  // src: GUESS (high)
    if (!self)
        return 0;
    Struct_1402e5fe0_node* node = (Struct_1402e5fe0_node*)self->GetRTTI();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    if (node) {
        while ((char*)node != BSValueNode_ms_RTTI) {
            node = node->next;
            if (!node)
                goto LABEL_20;
        }
        ::bhkWorld_RemoveObjects(self, 1, 1);
        BGSAddonNode* found = TESDataHandler_GetAddonNode(g_pTESDataHandler, (*(unsigned int*)&self->farDistSqr));  // src: GUESS (low)
        BGSAddonNode* target = found;  // src: GUESS (low)
        if (found && (int)BSFixedString_length((char* const*)(&found->model)) && self->children.size) {
            ((void (*)(void*, unsigned int))(*(const BGSAddonNode_vtbl**)target)->UnClone3D)(target, 0);  // class: GUESS (confidence: medium) (read, not recorded)
            unsigned int entryIdx = 0;  // src: GUESS (medium)
            if (self->children.freeIdx) {
                do {
                    Struct_1402e5fe0_entry* entry = (Struct_1402e5fe0_entry*)((void**)self->children.data)[entryIdx];  // src: GUESS (medium)
                    if (entry)
                        entry->nodeIndex = -1;
                    ++entryIdx;
                } while (entryIdx < self->children.freeIdx);
            }
            unsigned short slotIdx = 0;  // src: GUESS (medium)
            if (self->children.freeIdx) {
                do {
                    Struct_1402e5fe0_slot* slot = &((Struct_1402e5fe0_slot*)self->children.data)[slotIdx];  // src: GUESS (medium)
                    NiRefObject* obj = (NiRefObject*)slot->child;  // src: GUESS (medium)
                    if (obj) {
                        slot->child = 0;
                        if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                            obj->DeleteThis();
                    }
                    ++slotIdx;
                } while (slotIdx < self->children.freeIdx);
            }
            *(unsigned int*)&self->children.freeIdx = 0;
            teardownRan = 1;
        }
    }
LABEL_20:
    if (self->children.freeIdx) {
        do {
            NiObject* child = (NiObject*)((void**)self->children.data)[childIdx];  // src: GUESS (medium)
            if (child) {
                BSFadeNode* grandChild = (BSFadeNode*)child->AsNode();  // src: GUESS (low)
                if (grandChild)
                    TESObjectREFR_RemoveAddonNodes(grandChild);
            }
            ++childIdx;
        } while (childIdx < self->children.freeIdx);
    }
    return teardownRan;  // src: GUESS (low)
}

// sub_1402e63b0  name: TESObjectREFR::HasAddonFlags  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::HasAddonFlags: in the exe between HasAddonNodes and CullAddonNodes as in the .obj; tests bit 4 (addon) of the node's BSXFlags)
// static
bool TESObjectREFR::HasAddonFlags(NiObjectNET* self_1402e63b0) {
    SKD_FN(1402e63b0);
    BSFadeNode* self = (BSFadeNode*)self_1402e63b0;
    NiExtraData* extraData = self->GetExtraData((long long*)BSXFlags_TagS);  // src: GUESS (medium) FindExtraDataById result, flags at +0x18
    if (extraData && Bit_(((NiIntegerExtraData*)extraData)->value, 4)) return true;
    return false;
}

// sub_1402e63f0  name: TESObjectREFR::RandomizeAddons  // src: LE_MAP (?RandomizeAddons@TESObjectREFR@@SAXPAVNiAVObject@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void TESObjectREFR::RandomizeAddons(NiObjectNET* self_1402e63f0, float value /* src: GUESS (medium) */) {
    SKD_FN(1402e63f0);
    NiAVObject* self /* src: GUESS (medium) */ = (NiAVObject*)self_1402e63f0;
    if (self == nullptr) return;

    // Walk the sibling chain headed at node[3] and set the float on each entry.
    for (NiTimeController* cur = (NiTimeController*)(long long)self->controllers; cur != 0; cur = cur->next)  // src: GUESS (medium)
        cur->phase = value;

    Struct_1402e63f0_childOwner* childOwner = (Struct_1402e63f0_childOwner*)(long long)self->AsNode();  // src: GUESS (medium)
    if (childOwner != 0) {
        unsigned short childCount = childOwner->childCount;  // src: GUESS (medium)
        for (unsigned int idx = 0; idx < childCount; ++idx)  // src: GUESS (medium)
            TESObjectREFR::RandomizeAddons(((NiAVObject*)((long long**)childOwner->children)[(long long)idx]), value);
    }
}

// sub_1402f0b30  name: TESObjectREFR::GetCalcLevel  // src: GUESS (confidence: high) (full name of the base object (+0x40); used for console messages)
void* TESObjectREFR::GetCalcLevel_1402f0b30() {
    SKD_FN(1402f0b30);
    return TESForm_GetFullName(this->data.objectReference);
}

// sub_140300ee0  name: TESObjectREFR::GetWeight  // src: GUESS (confidence: high) (TESForm::GetWeight of the base object)
float TESObjectREFR::GetWeight() {
    SKD_FN(140300ee0);
    return TESWeightForm_GetFormWeight(this->data.objectReference);
}

// sub_1408668e0  name: TESObjectREFR::GetHeight  // src: GUESS (confidence: medium) (returns controller height offsets or bounds Y times GetScale; height-like result)
// Computes actor or object height/bounds scale from character controller or 3D bounds.
float TESObjectREFR::GetHeight() {
    SKD_FN(1408668e0);
    Actor* self /* src: GUESS (medium) */ = (Actor*)this;
    // Only objects whose type byte at +0x1A (formType) is 0x3E take the controller path.
    Actor* ref = (Actor*)((self && self->formType == 0x3E) ? ((char*)self) : nullptr);  // src: GUESS (medium)
    if (ref) {
        using Fn675310 = char* (*)(char*);
        Struct_1408668e0_controller* controller = (Struct_1408668e0_controller*)((Fn675310)(void*)&Actor_GetCharController)((char*)ref);  // src: GUESS (medium)
        if (controller) {
            bool useAltOffsets = controller->usesAltExtents != 0;  // src: GUESS (medium)
            uintptr_t off1 = useAltOffsets ? 0x178 : 0x148;  // src: GUESS (medium)
            uintptr_t off2 = useAltOffsets ? 0x16C : 0x13C;  // src: GUESS (medium)
            return *(float*)((char*)controller + off1) + *(float*)((char*)controller + off2);
        }
        return ((float (*)(Actor* a))Actor_GetCachedScaledBoundExtent)(ref);
    }
    char bounds[24];  // src: GUESS (medium)
    using VFunc = float* (*)(char*, char*);
    // Virtual slot 0x3A0 fills 'bounds' and returns a pointer to scale values.
    float* scaleVec = (float*)self->GetBoundMax((void*)bounds);  // src: GUESS (medium)
    float scale = self->GetScale();  // src: GUESS (medium)
    return scale * scaleVec[1];
}
