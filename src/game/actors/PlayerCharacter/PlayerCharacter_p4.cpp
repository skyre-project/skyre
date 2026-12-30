// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "record_of.h"
#include "types/BGSSaveLoadManager.h"
#include "polymorphic_object.h"
#include "types/ProcessLists.h"
#include "types/Struct_14075d0a0.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BGSMovementType.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TESForm.h"
#include "types/UIMessageQueue.h"
#include "types/InterfaceStrings.h"
#include "skd_ints.h"
#include "types/Struct_14021f3b0.h"
#include "types/TESBoundObject.h"
#include "types/NiPoint3.h"
#include "types/MemoryManager.h"
#include "types/InventoryEntryData.h"
#include "types/BGSStoryEventManager.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include <new>
#include "types/TESObjectCELL.h"
#include "types/PlayerCamera.h"
#include <math.h>
#include "types/TESQuest.h"
#include "types/BGSQuestObjective.h"
#include "types/Struct_1403e1f60.h"
#include "field_vcall_ref_extra_handle.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/TESWorldSpace.h"
#include "types/TES.h"
#include "types/Struct_1401bb0c0.h"
#include "types/PlayerRegionState.h"
#include "types/BSHandleRefObject.h"
#include "types/PlayerControls.h"
#include "global_names.h"  // global names
#include "types/_nested.h"
#include "types/NiNode.h"
#include "polymorphic_object.h"
#include "types/Struct_140747d60.h"
#include "types/Struct_140377030.h"
#include "types/ControlMap.h"
#include "types/TESObject.h"
#include "types/Struct_1403546c0.h"
#include "types/Struct_14074cec0.h"
#include "types/Struct_1407e16e0.h"
#include "types/Struct_1402cdb80.h"
#include "types/Struct_14073b010.h"
#include "types/TESDataHandler.h"
#include "types/BSLight.h"

namespace {
// Struct_140740690_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140740690_ret {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_1407508a0_ClearSlotFlag_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407508a0_ClearSlotFlag_data {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_1407508a0_ClearSlotFlag_data) == 0xF8, "Struct_1407508a0_ClearSlotFlag_data layout");
}

namespace {
// Struct_1407508a0_ClearSlotFlag_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407508a0_ClearSlotFlag_entry {
    unsigned char _pad_0[0x10];
    char* form;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_1407508a0_ClearSlotFlag_entry) == 0x38, "Struct_1407508a0_ClearSlotFlag_entry layout");
}

namespace {
// Struct_1407508a0_v30_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407508a0_v30_2 {
    unsigned char _pad_0[0x8];
    unsigned char mapValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407508a0_v30_2) == 0x10, "Struct_1407508a0_v30_2 layout");
}

namespace {
// Struct_1407508a0_v32_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407508a0_v32_2 {
    unsigned char _pad_0[0x4];
    unsigned char mapValue[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407508a0_v32_2) == 0x8, "Struct_1407508a0_v32_2 layout");
}

namespace {
// Struct_1407508a0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407508a0_i {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407508a0_i) == 0x10, "Struct_1407508a0_i layout");
}

namespace {
// Struct_1407508a0_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407508a0_j {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407508a0_j) == 0x10, "Struct_1407508a0_j layout");
}

namespace {
// Struct_1407508a0_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407508a0_k {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407508a0_k) == 0x10, "Struct_1407508a0_k layout");
}

namespace {
// Struct_1407508a0_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407508a0_m {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407508a0_m) == 0x10, "Struct_1407508a0_m layout");
}

namespace {
// Struct_1407508a0_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407508a0_v23 {
    unsigned long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407508a0_v23) == 0x18, "Struct_1407508a0_v23 layout");
}

namespace {
// Struct_1407508a0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407508a0_v24 {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407508a0_v24) == 0x18, "Struct_1407508a0_v24 layout");
}

namespace {
// Struct_1407508a0_v35: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407508a0_v35 {
    unsigned char _pad_0[0x20];
    unsigned char refObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407508a0_v35) == 0x28, "Struct_1407508a0_v35 layout");
}

namespace {
// Struct_1407508a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407508a0_this {
    unsigned char _pad_0[0x7EC];
    unsigned int firstActionTime;                // 7EC  src: GUESS (low)
    unsigned int firstActionRef;                // 7F0  src: GUESS (low)
    unsigned int firstActionType;                // 7F4  src: GUESS (low)
    unsigned int secondActionTime;                // 7F8  src: GUESS (low)
    unsigned int secondActionRef;                // 7FC  src: GUESS (low)
    unsigned int secondActionType;                // 800  src: GUESS (low)
    unsigned int thirdActionTime;                // 804  src: GUESS (low)
    unsigned int thirdActionRef;                // 808  src: GUESS (low)
    unsigned int thirdActionType;                // 80C  src: GUESS (low)
    unsigned int unk810;                // 810
    unsigned int unk814;                // 814
    unsigned int unk818;                // 818
    unsigned int unk81C;                // 81C
    unsigned int unk820;                // 820
    unsigned int unk824;                // 824
    unsigned int unk828;                // 828
    unsigned int unk82C;                // 82C
    unsigned int unk830;                // 830
    unsigned int unk834;                // 834
    unsigned int unk838;                // 838
    unsigned int unk83C;                // 83C
    unsigned int unk840;                // 840
    unsigned int unk844;                // 844
    unsigned int unk848;                // 848
    unsigned int unk84C;                // 84C
    unsigned int unk850;                // 850
    unsigned int unk854;                // 854
    unsigned int unk858;                // 858
    unsigned int unk85C;                // 85C
    unsigned int unk860;                // 860
    unsigned int unk864;                // 864
    unsigned int unk868;                // 868
    unsigned int unk86C;                // 86C
    unsigned int unk870;                // 870
    unsigned char _pad_874[0x8];
    unsigned int unk87C;  // 87C
    unsigned char _pad_880[0x8];
    unsigned int unk888;  // 888
    unsigned char _pad_88C[0x8];
    unsigned int unk894;  // 894
    unsigned char _pad_898[0x4C];
    unsigned int openCloseActivateTimer;  // 8E4  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_8E8[0x2C];
    unsigned int powerAttackTimer;  // 914  src: GUESS (low) (field of PlayerCharacter)
    unsigned char _pad_918[0x40];
    unsigned long long crimeCounts;          // 958  src: GUESS (low) (field of PlayerCharacter)
    unsigned long long unk960;          // 960
    unsigned long long unk968;          // 968
    unsigned char _pad_970[0x17C];
    unsigned int sunGazeTimer;  // AEC  src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_1407508a0_this) == 0xAF0, "Struct_1407508a0_this layout");
}

namespace {
// Struct_1407508a0_v19: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407508a0_v19 {
    unsigned char _pad_0[0x8];
    Struct_1407508a0_v23* targetArray;        // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407508a0_v19) == 0x18, "Struct_1407508a0_v19 layout");
}

namespace {
// Struct_1407508a0_v30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407508a0_v30 {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407508a0_v30) == 0x20, "Struct_1407508a0_v30 layout");
}

namespace {
// Struct_1407508a0_v32: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407508a0_v32 {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407508a0_v32) == 0x18, "Struct_1407508a0_v32 layout");
}

// Opaque_1407508a0_v51: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407508a0_v51;

namespace {
// Struct_1407508a0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407508a0_container {
    void* tintItem;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int tintCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407508a0_container) == 0x18, "Struct_1407508a0_container layout");
}
extern "C" {
void BSSimpleList_Clear_7f6b0(void* list, void* cb, void* arg);
void BSSimpleList_Clear_7f760(void* self, void* cb, void* arg);
bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);
void* BSSimpleList_TESQuestStageItem_RemoveAll(void* a1, void* (*a2)(void*, unsigned long long), unsigned long long a3);
void BSPointerHandleManagerInterface_Destroy(unsigned int* a1);
void TESFileCollection_Clear(char* self);
bool TESAudio_StopPlayerHeartbeatSound();
void Actor_ClearCachedFactionFightReaction_9cf00(void* self, char param_2);
void SetAlternateTintingTextureArray(void* a1, long long a2);
void PlayerCharacter_Show1stPerson(char* self, unsigned char b);
DWORD PlayerCharacter_ClearMapMarkerArray(void* self);
long long PlayerCharacter_ResetFlyingMountState(void* a1);
unsigned int SetCollisionOwnerRecursive(void* a1, void* a2);
void EmptyFunction_6b140(void* a1, void* a2);
void EmptyFunction_6b150(void* a1, void* a2);
void EmptyFunction_6b160(void* a1, void* a2);
void EmptyFunction_6b170(void* a1, void* a2);
void EmptyFunction_6b180(void* a1, void* a2);
unsigned long long* ClearLinkedListNodes_72120(void* a1, long long (*a2)(unsigned long long, long long), long long a3);
unsigned int sub_140778cb0(char* a);
void sub_14078e930(char* a, char* b);
void PlayerCamera_Revert(char* a1, char* a2);
void BSTArrayBase_dtor_e0ca0(void* a1);
void BSTArrayHeapAllocator_Deallocate(void* holder);
void BSTArrayHeapAllocator_dtor(void* a1);
void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);
void sub_140cefbc0(char* a);
void operator_delete_sized(void* p, size_t size);
void* crt_memset(void* a1, int Val, size_t Size);

extern float DAT_1417e2820;
extern float DAT_1417f4248;
extern float DAT_141b5be28;
extern float DAT_1420b746c;
extern unsigned int DAT_14219e55c;
extern unsigned int DAT_1421a4280[];
extern char* DAT_1431a5478;
extern char* DAT_1431a5690;
extern unsigned char DAT_143244a94;
extern unsigned int DAT_143244c80;
extern unsigned int DAT_143244c9c;
extern void* DAT_143244cc0;
extern void* DAT_143244cc8;
extern float DAT_14331c458;
extern float DAT_14331c45c;
extern float DAT_14331c460;
}
namespace {
// Struct_1406ae5c0_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406ae5c0_refObj {
    unsigned char _pad_0[0x40];
    int capacity;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* graphs;                        // 48  src: GUESS (medium)
    unsigned int size;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned long lock;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0xC];
    unsigned int slotIndex;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_1406ae5c0_refObj) == 0xB8, "Struct_1406ae5c0_refObj layout");
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" BGSMovementType* BGSMovementType_FindByKey(unsigned long long* key);  // 1403937d0
extern "C" void AnimationSystemUtils_GetMotionStateFunctor_call(char* self, void** a2);  // 140549320
extern "C" bool sub_1406ae3e0(Actor* self, BGSMovementType* a2, unsigned* outStruct);
extern "C" void BSFixedString_Release(unsigned long long* str);  // 140eb1100
namespace {

struct HandleGuard {
    unsigned long long val;
    __forceinline HandleGuard() : val(0) {}
    __forceinline ~HandleGuard() { BSFixedString_Release(&val); }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct RefGuard_1406ae5c0 {
    RefObj* p;
    __forceinline RefGuard_1406ae5c0() : p(nullptr) {}
    __forceinline ~RefGuard_1406ae5c0() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct TagScope_1406ae5c0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1406ae5c0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1406ae5c0() { *slot = old; }
};

struct LockGuard {
    volatile long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile long* l = lock;
        if (l) {
            _mm_lfence();
            if (*(unsigned*)l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(l + 1, 0, 1);
                } else {
                    _InterlockedDecrement(l + 1);
                }
            }
        }
    }
};

struct LookupCtx {
    unsigned long long* out;
    bool ok;
};

}
extern "C" void* DAT_1431df300;
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void PlayerCharacter_SetTelekinesis(PlayerCharacter* self, float distance);  // 140751810
namespace {
// Struct_140741370_scriptHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140741370_scriptHolder {
    unsigned char _pad_0[0xD68];
    unsigned char unkD68[0x8];  // D68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140741370_scriptHolder) == 0xD70, "Struct_140741370_scriptHolder layout");
}
namespace {
// Struct_140741370_refObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140741370_refObj_2 {
    unsigned char _pad_0[0x40];
    void* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140741370_refObj_2) == 0x48, "Struct_140741370_refObj_2 layout");
}
struct BGSSaveLoadManager;
namespace {
struct Struct_140741370_parent;
}
// Opaque_140741370_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140741370_child;
namespace {
// Struct_140741370_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140741370_parent {
    unsigned char _pad_0[0xE8];
    void* associatedSpell;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140741370_parent) == 0xF0, "Struct_140741370_parent layout");
}
namespace {
// Struct_140741370_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140741370_refObj {
    unsigned char _pad_0[0x40];
    Struct_140741370_parent* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140741370_refObj) == 0x48, "Struct_140741370_refObj layout");
}
extern "C" char DAT_1420bc790;
extern "C" char DAT_143244c85;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" void* DAT_1421a05d0;
extern "C" float Calendar_GetDaysPassedExact(void*);  // 140646020
extern "C" void* AIProcess_GetOccupiedFurniture(AIProcess*, int*);  // 140725300
extern "C" void Actor_ApplySpell(Actor* self, TESForm* obj);  // 1406d6c50
extern "C" void BSTEventSource_Event_SendEvent_6dfb0(void* self, float* v);  // 14076dfb0
// BSTEventSource<Event>::SendEvent
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p) {
            int old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" char DAT_1420bc7a8;
extern "C" char DAT_1420b7468;
extern "C" void BSTEventSource_Event_SendEvent_6e430(void*, float*);  // 14076e430
struct ProcessLists;
extern "C" bool IsSurvivalModeEnabled();  // 1409924d0
extern "C" bool CharacterProgression_IsReadyToLevelUp(void* p);  // 14078e250
extern "C" void Actor_RestoreFullHealthAndConditions(Actor* self);  // 140679bc0
extern "C" __int64 BSTEventSource_Event_SendEvent_6e1f0(void* self, char* p);  // 14076e1f0
extern "C" __int64 BSTEventSource_Event_SendEvent_6e670(void* self, char* p);  // 14076e670
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" ProcessLists* DAT_14219e570;
namespace {
// Struct_140741820_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140741820_base_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x70];
};
static_assert(sizeof(Struct_140741820_base_el) == 0x78, "Struct_140741820_base_el layout");
}
extern "C" void BipedAnim_dtor(char* self);  // 140217d30
extern "C" unsigned int TESObjectREFR_GetRaceShieldBipedObject(char* a);  // 1402e5ba0
namespace {
struct RefObj_140741820 {
    volatile long refCount;
    static void operator delete(void* p) noexcept {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)p);
    }
    ~RefObj_140741820() {
        BipedAnim_dtor((char*)this);
    }
};

struct SmartPtr {
    RefObj_140741820* p;

    __forceinline SmartPtr(RefObj_140741820* ptr) : p(ptr) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }

    __forceinline SmartPtr& operator=(RefObj_140741820* rhs) {
        if (rhs != p) {
            RefObj_140741820* old = p;
            p = rhs;
            if (rhs)
                _InterlockedIncrement(&rhs->refCount);
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                delete old;
            }
        }
        return *this;
    }

    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
};

// Slot entries are 0x78 bytes; idx == -1 means no current entry.
__forceinline void ClearSlotFlag(RefObj_140741820* base /* src: GUESS (medium) */, __int64 idx /* src: GUESS (medium) */) {
    if (base && (int)idx != -1) {
        Struct_1407508a0_ClearSlotFlag_entry* entry = (Struct_1407508a0_ClearSlotFlag_entry*)((Struct_140741820_base_el*)base)[idx].unk00;  // src: GUESS (medium)
        Struct_1407508a0_ClearSlotFlag_data* data = (Struct_1407508a0_ClearSlotFlag_data*)entry->unk30;  // src: GUESS (medium)
        if (data) {
            TESForm* form = (TESForm*)entry->form;  // src: GUESS (medium)
            if (form) {
                unsigned char ft = form->formType;  // src: GUESS (low)
                if (ft == 0x1a || ft == 0x1f)
                    data->unkF4 &= ~1u;
            }
        }
    }
}
}
namespace {
struct Obj;
}
extern "C" unsigned int DAT_1420b3a80;
extern "C" char* DAT_1431a5720;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void TESForm_SetFireOff(TESObjectREFR* self, bool isDynamic);  // 1401e6230
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" void InventoryEntryData_SetCountDelta(char* a, unsigned int b);  // 14022a560
extern "C" void* TESObjectCELL_GetOwner(char* self);  // 1402be530
extern "C" long long TESObjectCELL_GetLootBag(TESObjectCELL* self);  // 1402c4f50
extern "C" void* TESObjectCELL_CreateLootBagAtRef(TESObjectCELL* self, TESObjectREFR* ref);  // 1402c4fe0
extern "C" bool TESObjectCELL_CheckNeedLootBag();  // 1402c51d0
extern "C" void sub_1402e3b30(TESForm* self, bool set);
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void TESObjectREFR_GetExtraOwnerForm_ExtraList(char* a);  // 140300730
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char* BGSRemoveFromPlayerEvent_ctor(char* self, TESObjectREFR* a2, TESObjectREFR* a3, long long a4, long long a5, int a6);  // 140530680
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void Actor_AdjustArrowsInQuiver(Actor* actor, char** root3D, char* quiver);  // 1406c8690
extern "C" InventoryEntryData* AIProcess_GetBothHands(AIProcess* a);  // 1407206a0
extern "C" void VATS_QuitVATSPlayback(char* self, bool forceUpdate, bool compact, bool a4);  // 140806b40
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" char bhkWorld_Enable(NiAVObject* a1, unsigned char a2, char a3, char a4);  // 14104ccb0
extern "C" bool bhkWorld_Activate(NiAVObject* target, unsigned char val, unsigned char flag, char force);  // 14104cd50
extern "C" void bhkNiCollisionObject_ResetSim(void* p1, unsigned char p2);  // 14106b550

struct MenuTopicManager;
extern "C" TESObjectREFR* MenuTopicManager_GetActorIsInDialogue(MenuTopicManager* self);  // 1405f06c0
extern "C" float Actor_GetAngleX(char* obj /* src: GUESS (low) */);  // 140692ea0
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" __declspec(dllimport) int _finite(double x);
extern "C" __declspec(dllimport) int _isnan(double x);
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" float DAT_1420b73b0;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" uint32_t DAT_143275610;
extern "C" float DAT_1420b7398;
extern "C" uint8_t DAT_1420b763c;
extern "C" float DAT_1420b7624;
extern "C" float DAT_1420b7628;
extern "C" float DAT_1420b762c;
extern "C" float DAT_1420b7630;
extern "C" float DAT_1420b7634;
extern "C" float DAT_1420b7638;
namespace {
struct NiPoint3_140749ed0 {  // src: GUESS (medium) (3-float position/vector)
    float x;
    float y;
    float z;
};
}
namespace {
// Struct_14074a750_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074a750_unk18 {
    unsigned char _pad_0[0xDC];
    unsigned char unkDC;  // DC
};
static_assert(sizeof(Struct_14074a750_unk18) == 0xDD, "Struct_14074a750_unk18 layout");
}
namespace {
// Struct_14074a750_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074a750_item {
    unsigned char _pad_0[0x14];
    unsigned char data;  // 14  // src: FO4_PDB (confidence: medium) (TESQuestStageItem::m_Data)
};
static_assert(sizeof(Struct_14074a750_item) == 0x15, "Struct_14074a750_item layout");
}
namespace {
// Struct_14074a750_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074a750_node {
    unsigned char _pad_0[0x18];
    Struct_14074a750_unk18* unk18;  // 18
};
static_assert(sizeof(Struct_14074a750_node) == 0x20, "Struct_14074a750_node layout");
}
namespace {
// Struct_14074a750_inserted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074a750_inserted {
    long long objective;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074a750_inserted) == 0x10, "Struct_14074a750_inserted layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int Script_GetProcessScripts();  // 1403463a0
namespace {
// Holds TLS tag 0x69 while the list is edited; restores the previous value on exit.
struct TagScope_14074a750 {
    unsigned* p;
    unsigned old;
    TagScope_14074a750() {
        char* t = (char*)__readgsqword(0x58);
        t = ((char**)t)[(unsigned long long)g_tls_index];
        p = (unsigned*)(t + 0x768);
        old = *p;
        *p = 0x69;
    }
    ~TagScope_14074a750() { *p = old; }
};
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void* slot, void* outPtr);  // 14017ebe0
extern "C" void PlayerCharacter_BuildPathToTarget(PlayerCharacter* self, void* obj, void* a, int b);  // 14074b720
extern "C" void ConditionCheckParams_ctor(void* obj);  // 1404a6630
extern "C" void sub_140765720(void* self, void* rec);
namespace {
struct PG {
    void** pp;
    explicit PG(void** p) : pp(p) {}
    ~PG() { RelRef(*pp); }
};
}
namespace {
// Struct_1407544e0_mountRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407544e0_mountRef {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_1407544e0_mountRef) == 0xD0, "Struct_1407544e0_mountRef layout");
}
extern "C" char DAT_1420b7490;
extern "C" TES* DAT_1432303b8;
extern "C" PlayerRegionState* DAT_1421a36f0;
extern "C" void* DAT_1420acc20;
extern "C" bool TESWorldSpace_TestFlagsBit2(char* a);  // 14030dc30
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30
extern "C" bool PlayerRegionState_TestPointInRegions(void* a, void* b);  // 1407798f0
extern "C" void PlayerCharacter_SetLastKnownGoodPosition(void* self);  // 140748650
namespace {
struct RefGuard_1407544e0 {
    char* mount;  // src: GUESS (medium) (Actor::GetMount out-param)
    ~RefGuard_1407544e0() {
        char* obj = mount;  // src: GUESS (low)
        if (obj && ((_InterlockedExchangeAdd((volatile long*)(obj + 0x28), -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)(obj + 0x20))->DeleteThis();
    }
};
}
// Hash-table lookup keyed by a2 (via sub_140ce25f0 hash), then forwards (a1+0x428, key, found value|a3<<32, hash) to sub_140766860.
// Opaque_1407598e0_tbl: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407598e0_tbl;
namespace {
// Struct_1407598e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407598e0_a1 {
    unsigned char _pad_0[0x428];
    unsigned char stolenValueMap[0x4];          // 428  src: GUESS (medium)
    unsigned int capacity;                // 42C  src: GUESS (medium)
    unsigned char _pad_430[0x8];
    void* sentinel;  // 438  src: GUESS (medium)
    unsigned char _pad_440[0x8];
    void* entries;  // 448  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407598e0_a1) == 0x450, "Struct_1407598e0_a1 layout");
}
namespace {
// Struct_1407598e0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407598e0_v7 {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long amounts;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407598e0_v7) == 0x18, "Struct_1407598e0_v7 layout");
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Insert_66860(void* self, void* a, void* b, void* c);  // 140766860
extern "C" char DAT_143244c90[];
extern "C" PlayerControls* DAT_1431a5698;
extern "C" float DAT_1420b82e0;
extern "C" bool Actor_IsFalling(char* self);  // 140674890
extern "C" bool ActorState_DoGetMoveModeBits(char* a, char* b);  // 1406e1530
extern "C" char Actor_GetWantSprinting(Actor* self);  // 1406aec50
extern "C" void* DAT_143244ca0;
extern "C" float DAT_143244c94;
extern "C" float DAT_143244c98;
extern "C" unsigned char DAT_143244a80;
extern "C" unsigned char DAT_143244a81;
extern "C" unsigned char DAT_143244a82;
extern "C" unsigned char DAT_143244a83;
extern "C" unsigned int DAT_143244a84;
extern "C" unsigned int DAT_143244a88;
extern "C" unsigned int DAT_143244a8c;
extern "C" unsigned char DAT_1420b7160;
struct TES;
struct TESObjectCELL;
struct TESWorldSpace;
namespace {
// Struct_140742b90_fallback: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140742b90_fallback {
    void* cell;  // 00  src: GUESS (low)
};
}
extern "C" TESWorldSpace* TES_GetWorldSpace(TES* a);  // 1401a2610
extern "C" TESObjectCELL* TES_GetGridCellCell(TES* self, int x, int y);  // 1401a3a00
extern "C" void* TES_FindFirstGridCellWithWater(void* self);  // 1401a3850
namespace {
__forceinline bool IsInterior(TESObjectCELL* cell /* src: GUESS (high) */) {
    return (*(unsigned char*)((char*)cell + 0x40) & 1) != 0;
}
}
namespace {
__forceinline bool IsAttached(TESObjectCELL* cell /* src: GUESS (high) */) {
    return ((*(unsigned char*)((char*)cell + 0x40) >> 1) & 1) != 0;
}
}
namespace {
// Struct_140740690_v24_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140740690_v24_2 {
    unsigned char _pad_0[0x8];
    unsigned char mapValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140740690_v24_2) == 0x10, "Struct_140740690_v24_2 layout");
}
namespace {
// Struct_140740690_v30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140740690_v30 {
    unsigned char _pad_0[0x4];
    unsigned char mapValue[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140740690_v30) == 0x8, "Struct_140740690_v30 layout");
}
namespace {
// Struct_140740690_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140740690_i {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140740690_i) == 0x10, "Struct_140740690_i layout");
}
namespace {
// Struct_140740690_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140740690_j {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140740690_j) == 0x10, "Struct_140740690_j layout");
}
namespace {
// Struct_140740690_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140740690_k {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140740690_k) == 0x10, "Struct_140740690_k layout");
}
namespace {
// Struct_140740690_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140740690_m {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140740690_m) == 0x10, "Struct_140740690_m layout");
}
namespace {
// Struct_140740690_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140740690_v2 {
    unsigned char _pad_0[0xF20];
    unsigned char unkF20[0x8];  // F20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140740690_v2) == 0xF28, "Struct_140740690_v2 layout");
}
namespace {
// Struct_140740690_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140740690_a1 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0xA0];
    void* unkD8;  // D8
    unsigned char _pad_E0[0x1D8];
    void* unk2B8;                       // 2B8
    void* unk2C0;                       // 2C0
    void* unk2C8;                       // 2C8
    void* unk2D0;                       // 2D0
    void* unk2D8;                       // 2D8
    unsigned char _pad_2E0[0x58];
    unsigned char unk338[0x58];         // 338  src: SHAPE (embedded object: address only)
    unsigned char unk390[0x8];          // 390  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140740690_a1) == 0x398, "Struct_140740690_a1 layout");
}
namespace {
// Struct_140740690_v24: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140740690_v24 {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140740690_v24) == 0x20, "Struct_140740690_v24 layout");
}
namespace {
// Struct_140740690_v26: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140740690_v26 {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140740690_v26) == 0x18, "Struct_140740690_v26 layout");
}
namespace {
// Struct_140740690_arr4C0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140740690_arr4C0 {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140740690_arr4C0) == 0x14, "Struct_140740690_arr4C0 layout");
}
namespace {
// Struct_140740690_arr4D8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140740690_arr4D8 {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140740690_arr4D8) == 0x14, "Struct_140740690_arr4D8 layout");
}
namespace {
// Struct_140740690_arr4F0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140740690_arr4F0 {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140740690_arr4F0) == 0x14, "Struct_140740690_arr4F0 layout");
}
namespace {
// Struct_140740690_arr590: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140740690_arr590 {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140740690_arr590) == 0x14, "Struct_140740690_arr590 layout");
}
// Opaque_140740690_v13: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140740690_v13;
namespace {
// Struct_140740690_v22: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of TeleportPath, field names from there)
struct Struct_140740690_v22 {
    unsigned char _pad_0[0x18];
    void* teleportRefs;  // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140740690_v22) == 0x30, "Struct_140740690_v22 layout");
}
// Opaque_14017f760_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f760_arg;
namespace {
struct LN;
struct Holder;
typedef void (*ClearCb)(void*, void*);
}
extern "C" char vtbl_1417f3e70[];
extern "C" char vtbl_14185ec08[];
extern "C" char vtbl_1418fd5d8[];
extern "C" char vtbl_141929610[];
extern "C" char vtbl_141929628[];
extern "C" char vtbl_141929640[];
extern "C" char vtbl_141929680[];
extern "C" char vtbl_1419296c0[];
extern "C" char vtbl_14192a040[];
extern "C" char vtbl_14192a058[];
extern "C" char vtbl_14192a070[];
extern "C" char vtbl_14192a110[];
extern "C" char vtbl_14192a178[];
extern "C" char vtbl_14192a1c8[];
extern "C" char vtbl_14192a280[];
extern "C" char vtbl_14192a298[];
extern "C" char vtbl_14192a2b0[];
extern "C" char vtbl_14192a2c8[];
extern "C" char vtbl_14192a2e0[];
extern "C" char vtbl_14192a2f8[];
extern "C" char vtbl_14192a310[];
extern "C" char vtbl_14192a328[];
extern "C" int DAT_1420cc2f0;
extern "C" unsigned char DAT_1420cc2f4;
extern "C" int DAT_1420cc2f8;
extern "C" char* DAT_14219e5c0;
extern "C" Holder* DAT_1431e0b70;
extern "C" void* DAT_143244ca8;
extern "C" int DAT_143244cb8;
extern "C" void ExtraRoomRefDataBlock_BSSimpleList_ClearNodes(char* self);  // 14017b8e0
extern "C" void* BSSimpleList_TESQuestStageItem_dtor(void** owner);  // 140383770
extern "C" void BSTEventSource_UnregisterSink(char* self, void* a2);  // 1403cd9e0
extern "C" void Holder_dtor(Holder* self);  // 140409f20
extern "C" void TeleportPath_dtor(char* self);  // 1404e6b80
extern "C" void BSTEventSource_MenuModeChangeEvent_UnregisterSink(char* self, void* item);  // 1405ebbd0
extern "C" void AIProcess_dtor(long long* self);  // 1406f00a0
extern "C" void ActorHandleHolder_dtor(long long a1);  // 14073b040
extern "C" void* PlayerCharacter_Set3D(char* self, NiAVObject* object, bool queue3DTasks);  // 140747b90
extern "C" void PlayerCharacter_RemovePlayerMapMarker(PlayerCharacter* self);  // 14074cd90
extern "C" void* BSSimpleList_dtor_67230(void** list);  // 140767230
extern "C" void PlayerCharacter_ThreeArrays_dtor(void* self);  // 140768000
extern "C" long long sub_1407680c0(char* a1);
extern "C" void sub_140768180(char* self);
extern "C" __int64 sub_140768290(char* self);
extern "C" void sub_140768350(char* self);
extern "C" void sub_140768410(char* self);
extern "C" void ClearTableAndFree(char* self);  // 1407684d0
extern "C" long long BSTArrayBase_Destroy_68590(char* self);  // 140768590
extern "C" __int64 BSTSmallArray_NiPointer_bhkMouseSpringAction_4_Clear(int* arr, char freeStorage);  // 14076a620
extern "C" void* sub_14076f700(TESObjectREFR* self);
extern "C" long long NiTMapBase_DFALL_unsigned_int_unsigned_char_RemoveAll(void* p);  // 1407721d0
extern "C" void sub_1407749c0(char* self, unsigned long long key);
extern "C" void MenuEventSource_RemoveListener(char* self, void* p);  // 140774b50
extern "C" void sub_140778b30(PlayerCharacter* self);
extern "C" void sub_140778b70(PlayerCharacter* self);
extern "C" bool BSSoundHandle_Stop(int* self);  // 140cc96a0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_NonForwardingRelease(int* self);  // 140cc9dd0
extern "C" void crt_NiFree(char* a);  // 140eaca30
// 1415a743c
namespace {

__forceinline void ClearBSTArray(char* arrArg) {
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)arrArg;
    if (*(void**)arr) {
        ((void (*)(void** holder))BSTArrayHeapAllocator_Deallocate)((void**)arr);
        arr->size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&arr->size);
    }
    BSTArrayHeapAllocator_dtor(arr);
}

__forceinline void ReleaseRefObj(char* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
        ((NiRefObject*)p)->DeleteThis();
    }
}

}
// sub_140743d40: iterate 42 entries of a[0]->table, virtual-dispatch on each non-self entry via a2 vtbl+0x2d0
struct Actor;
struct TESActorBase;
struct TESContainer;
struct TESNPC;
struct TESObjectARMO;
namespace {
// Struct_140743d40_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140743d40_target {
    unsigned char _pad_0[0x88];
    unsigned char container[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140743d40_target) == 0x90, "Struct_140743d40_target layout");
}
namespace {
// Struct_140743d40_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140743d40_unk00 {
    unsigned char _pad_0[0x3F0];
    unsigned char unk3F0[0x8];  // 3F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140743d40_unk00) == 0x3F8, "Struct_140743d40_unk00 layout");
}
namespace {
// Struct_140743d40_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140743d40_unk00_2 {
    unsigned char _pad_0[0x2D0];
    unsigned char unk2D0[0x8];  // 2D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140743d40_unk00_2) == 0x2D8, "Struct_140743d40_unk00_2 layout");
}
namespace {
// Struct_140743d40_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140743d40_table {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140743d40_table) == 0x8, "Struct_140743d40_table layout");
}
namespace {
// Struct_140743d40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140743d40_entry {
    unsigned char _pad_0[0x10];
    void* entryRef;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x18];
    void* wornCount;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140743d40_entry) == 0x38, "Struct_140743d40_entry layout");
}
namespace {
// Struct_140743d40_other_: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140743d40_other_ {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    Struct_140743d40_target* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140743d40_other_) == 0x48, "Struct_140743d40_other_ layout");
}
extern "C" TESObjectARMO* TESNPC_GetSkin(TESNPC* a);  // 1403bf580
extern "C" void TESContainer_ClearDataComponent_e0360(TESContainer* a);  // 1401e0360
// 14106b550
namespace {

struct RefGuard_140746e00 {
    char* p;
    __forceinline RefGuard_140746e00() : p(nullptr) {}
    __forceinline ~RefGuard_140746e00() {
        char* v = p;
        if (v) {
            char* rc = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ListNode {
    unsigned int val;
    unsigned int pad;
    ListNode* next;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ListNode(unsigned int v) : val(v), next(nullptr) {}
};

struct Vec2 {
    float x;
    unsigned int y;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

}
struct Actor_140748650;
namespace {
// Struct_140748650_prevRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140748650_prevRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140748650_prevRef) == 0x28, "Struct_140748650_prevRef layout");
}
namespace {
// Struct_140748650_parent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140748650_parent {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    void* worldSpace;  // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_140748650_parent) == 0x130, "Struct_140748650_parent layout");
}
namespace {
// Struct_140748650_resolved: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140748650_resolved {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x34];          // 20  src: GUESS (medium)
    unsigned int positionX;                 // 54  src: GUESS (low)
    unsigned int positionY;                 // 58  src: GUESS (low)
    unsigned int positionZ;                 // 5C  src: GUESS (low)
    void* parentCell;                        // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140748650_resolved) == 0x68, "Struct_140748650_resolved layout");
}
namespace {
// Struct_140748650_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140748650_self {
    unsigned char _pad_0[0x28];
    long refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x45C];
    unsigned int lastGoodPositionX;                // 488  src: GUESS (low)
    unsigned int lastGoodPositionY;                // 48C  src: GUESS (low)
    unsigned int lastGoodPositionZ;                // 490  src: GUESS (low)
    unsigned char _pad_494[0x504];
    void* lastKnownGoodLocation;  // 998  src: GUESS (low) (field of PlayerCharacter)
};
static_assert(sizeof(Struct_140748650_self) == 0x9A0, "Struct_140748650_self layout");
}
extern "C" bool Actor_GetMount(Actor_140748650* self, void* out);  // 1406d32c0
// 1406d32c0
namespace {
struct RefGuard_140748650 {
    char* p;
    __forceinline RefGuard_140748650() : p(nullptr) {}
    __forceinline ~RefGuard_140748650() {
        if (p) {
            char* ctrl = p + 0x20;  // refcount block at +0x20 (src: GUESS (low))
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ctrl)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ctrl)->DeleteThis();
            }
        }
    }
};
}
struct Pathing;
namespace {
// Struct_14074b720_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074b720_list {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14074b720_list) == 0x30, "Struct_14074b720_list layout");
}
extern "C" void Pathing_MakePathingLocation_d71a0(void* mgr, void* out, void* g);  // 1404d71a0
extern "C" void Pathing_MakePathingLocation(void* mgr, void* out, TESObjectREFR* obj);  // 1404d7280
extern "C" void PathingLockData_ctor_e2480(void* out, void* idp, bool b);  // 1404e2480
extern "C" char Pathing_BuildLowPath(void* mgr, void* a, void* b, void* list, void* c, int d, bool e);  // 1404d9c30
extern "C" void PathingLockData_dtor(void* p);  // 1404e2550
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" Pathing* DAT_1431df208;
extern "C" unsigned DAT_143230774;
namespace {
struct G30 {
    char b[0x30];
    __forceinline ~G30() { BSPathingLocation_dtor_b6ab0(b); }
};
struct G50 {
    char b[0x50];
    __forceinline ~G50() { PathingLockData_dtor(b); }
};
}
namespace {
// Struct_14074e600_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074e600_a1_el {
    unsigned char actionTimer[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_14074e600_a1_el) == 0xC, "Struct_14074e600_a1_el layout");
}
namespace {
// Struct_14074e600_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074e600_r {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074e600_r) == 0x2C, "Struct_14074e600_r layout");
}
namespace {
struct Struct_14074e600_next;
}
namespace {
// Struct_14074e600_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14074e600_next {
    void* unk00;                        // 00
    Struct_14074e600_next* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14074e600_next) == 0x10, "Struct_14074e600_next layout");
}
struct ProcessLists_14074e600;
struct TESDataHandler;
namespace {
// Struct_14074e600_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14074e600_newNode {
    void* questObjective;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14074e600_newNode) == 0x10, "Struct_14074e600_newNode layout");
}
struct BGSLoadGameBuffer;
struct TESObjectREFR;
extern "C" uint32_t* BSPointerHandleManager_GetHandle(uint32_t* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" char TESDataHandler_CheckModsLoaded(void* self, char checkFlag);  // 1401bfa00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESObjectREFR* TESObjectREFR_ctor(void* self, Struct_1407e16e0* param_2, Struct_1402cdb80* param_3, void* param_4);  // 1402dd7d0
extern "C" unsigned long long TESWorldSpace_GetPersistentCell(char* a);  // 140310820
extern "C" void BGSInstancedQuestObjective_LoadGame(char* a1, BGSLoadGameBuffer* a2);  // 140391ce0
extern "C" bool sub_140391da0(char* a);
extern "C" void TESNPC_ClearHead(void* key);  // 1403c14a0
extern "C" void* TESQuest_FindStage(TESQuest* self, uint16_t searchId);  // 1403d1b00
extern "C" BGSQuestObjective* TESQuestStage_GetStageItem(void* self, uint8_t key);  // 1403e1610
extern "C" void sub_140558c50(float a, float b);
extern "C" unsigned int sub_1405c16f0(BGSLoadGameBuffer* self);
extern "C" void AIProcess_Set3DUpdateFlag(char* a, char* b);  // 140724600
extern "C" void AITimeStamp_LoadGame(float* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 140736ff0
extern "C" void Character_LoadGame(__int64 aw1, __int64 aw2);  // 14073a880
extern "C" void BGSFaceGen_LoadTintData(void* a1, BGSLoadGameBuffer* a2, TESObjectREFR* a3);  // 14073ead0
extern "C" void PlayerCharacter_LoadTimerRecords(void* arr, BGSLoadGameBuffer* loadBuf);  // 140762190
extern "C" char HashMap_InsertOrAssign_66180(char* map, unsigned* key, long long* value);  // 140766180
extern "C" char BSScatterTable_Insert_664b0(char* map, unsigned long long* key, unsigned* value);  // 1407664b0
extern "C" char BSTScatterTable_u64_u16_4_insert(char* a1, void* a2, void* a3, void* a4);  // 140766670
extern "C" void PlayerRegionState_LoadGame(char* self, BGSLoadGameBuffer* buffer);  // 140779a10
extern "C" Struct_14074cec0* ProcessLists_GetCrimeByIndex(void* self, int bucket, uint16_t index);  // 1407828c0
extern "C" void* PlayerCharacter_LoadSkillData(Struct_14073b010* dataPtr, BGSLoadGameBuffer* self);  // 14078e780
extern "C" void* FindEntryByKey_541f0(void* self, unsigned key);  // 1408541f0
extern "C" void PlayerCamera_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 1408fbbf0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);
extern "C" void sub_140cefba0(char* a, char* b, char* c);
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba60[];
extern "C" char desc_1420dba80[];
extern "C" char desc_1420dc138[];
extern "C" char desc_1420dc168[];
extern "C" char desc_1420de138[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420de380[];
extern "C" char desc_1420de418[];
extern "C" char desc_1420df628[];
extern "C" char desc_1420e0550[];
extern "C" char desc_1420e9f50[];
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void* DAT_1431df270;
extern "C" void* DAT_143254a78;
namespace {

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

__forceinline uint8_t GetSaveVersion(BGSLoadGameBuffer* buf) {
    return buf->GetVersion();
}

struct RefGuard_14074e600 {
    char* p;
    __forceinline RefGuard_14074e600() : p(nullptr) {}
    __forceinline ~RefGuard_14074e600() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Vec3_14074e600 {
    float x, y, z;
};

struct Elem10_520 {
    uint64_t a;
    uint32_t b;
    uint32_t c;
};

struct Elem10_590 {
    uint64_t a;
    uint64_t b;
};

struct Elem10_4F0 {
    void* a;
    uint32_t b;
    uint32_t pad;
};

struct BSTArrayBase {
    void* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

}
struct TESSpellList;
namespace {
// Struct_1407543b0_container_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407543b0_container_3 {
    unsigned char _pad_0[0xA0];
    unsigned char spellList[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407543b0_container_3) == 0xA8, "Struct_1407543b0_container_3 layout");
}
namespace {
// Struct_1407543b0_container_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407543b0_container_2 {
    unsigned char _pad_0[0xA8];
    char* list;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_1407543b0_container_2) == 0xB0, "Struct_1407543b0_container_2 layout");
}
namespace {
struct Struct_1407543b0_container;
}
namespace {
// Struct_1407543b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407543b0_self {
    unsigned char _pad_0[0x40];
    Struct_1407543b0_container* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407543b0_self) == 0x48, "Struct_1407543b0_self layout");
}
namespace {
// Struct_1407543b0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407543b0_list {
    void* spells;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int spellCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407543b0_list) == 0x20, "Struct_1407543b0_list layout");
}
extern "C" void EffectSettingCollection_ClearKnownEffects();  // 14014d420
extern "C" void TESSpellList_RemoveSpell_f1bb0(TESSpellList*, void*, bool);  // 1401f1bb0
extern "C" int SetStartSpellFunctor(void*);  // 140764a30
namespace {
struct RefObj_140755000 {
    void** vtbl;
    volatile long refCount;
};
}

// sub_1407508a0  name: PlayerCharacter::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407508a0: PlayerCharacter load/reset state
void PlayerCharacter::Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) {
    SKD_FN(1407508a0);
    BGSLoadFormBuffer* buf = buf__p;
    this->Character::Revert(buf);
    Opaque_1407508a0_v51* collisionOwner = nullptr;
    NiAVObject* modelRoot = this->Get3D1(0);
    SetCollisionOwnerRecursive(modelRoot, &collisionOwner);

    if ((buf->oldChangeFlags >> 4) & 1) {
        this->SetScale(kFloat_1_copy10);
    }

    PlayerCharacter_hPrisonContainer = BSUntypedPointerHandle_16_10_hNull;
    Setting_fPlayerDeathReloadTime = kFloat_Neg1;

    this->combatGroup = nullptr;
    *(uint64_t*)&this->teammateCount = 0;
    *(uint32_t*)&this->yieldTimer = 0;
    *(uint8_t*)&this->playerFlags.goToJailQueued &= 0x7f;
    *(uint8_t*)&this->playerFlags.greetingPlayer &= 0xdd;
    *(uint8_t*)&this->playerFlags.aiControlledFromPos &= 0xf1;
    *(uint8_t*)&this->playerFlags.aiControlledFromPos |= 0x01;
    *(uint32_t*)&this->openCloseActivateTimer = 0x40a00000;

    PlayerCharacter_Show1stPerson((char*)this, 1);

    *(uint8_t*)&this->playerFlags.attemptedYieldInCurrentCombat &= 0xfd;
    uint8_t aiControlFlags = *(uint8_t*)&this->playerFlags.aiControlledFromPos;
    if ((*(uint8_t*)&buf->flags >> 2) & 1) {
        aiControlFlags &= 0xbf;
    }
    *(uint8_t*)&this->playerFlags.aiControlledFromPos = aiControlFlags & 0x7f;
    *(uint8_t*)&this->playerFlags.escaping &= 0xef;
    this->byCharGenFlag = 0;
    *(uint64_t*)&this->numberofStealWarnings = 0;
    *(uint64_t*)&this->numberofPickpocketWarnings = 0;
    this->warnToLeaveTimeStamp.timeStamp = kFloat_NegMax;
    *(uint8_t*)&this->playerFlags.greetingPlayer &= 0xfd;
    this->sleepSeconds = 0;
    this->valueStolen = 0;

    ((Struct_1407508a0_this*)this)->firstActionType = 0x10;
    ((Struct_1407508a0_this*)this)->firstActionRef = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->firstActionTime = 0xbf800000;
    ((Struct_1407508a0_this*)this)->secondActionType = 0x10;
    ((Struct_1407508a0_this*)this)->secondActionRef = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->secondActionTime = 0xbf800000;
    ((Struct_1407508a0_this*)this)->thirdActionType = 0x10;
    ((Struct_1407508a0_this*)this)->thirdActionRef = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->thirdActionTime = 0xbf800000;
    ((Struct_1407508a0_this*)this)->unk818 = 0x10;
    ((Struct_1407508a0_this*)this)->unk814 = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->unk810 = 0xbf800000;
    ((Struct_1407508a0_this*)this)->unk824 = 0x10;
    ((Struct_1407508a0_this*)this)->unk820 = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->unk81C = 0xbf800000;
    ((Struct_1407508a0_this*)this)->unk830 = 0x10;
    ((Struct_1407508a0_this*)this)->unk82C = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->unk828 = 0xbf800000;
    ((Struct_1407508a0_this*)this)->unk83C = 0x10;
    ((Struct_1407508a0_this*)this)->unk838 = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->unk834 = 0xbf800000;
    ((Struct_1407508a0_this*)this)->unk848 = 0x10;
    ((Struct_1407508a0_this*)this)->unk844 = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->unk840 = 0xbf800000;
    ((Struct_1407508a0_this*)this)->unk854 = 0x10;
    ((Struct_1407508a0_this*)this)->unk850 = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->unk84C = 0xbf800000;
    ((Struct_1407508a0_this*)this)->unk860 = 0x10;
    ((Struct_1407508a0_this*)this)->unk85C = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->unk858 = 0xbf800000;
    ((Struct_1407508a0_this*)this)->unk86C = 0x10;
    ((Struct_1407508a0_this*)this)->unk868 = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->unk864 = 0xbf800000;
    this->playerActionObjects[11].next = 0x10;
    this->playerActionObjects[11].refObj = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->unk870 = 0xbf800000;
    this->playerActionObjects[12].next = 0x10;
    this->playerActionObjects[12].refObj = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->unk87C = 0xbf800000;
    this->playerActionObjects[13].next = 0x10;
    this->playerActionObjects[13].refObj = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->unk888 = 0xbf800000;
    this->playerActionObjects[14].next = 0x10;
    this->playerActionObjects[14].refObj = BSUntypedPointerHandle_16_10_hNull;
    ((Struct_1407508a0_this*)this)->unk894 = 0xbf800000;
    this->mostRecentAction = 0xf;

    ((Struct_1407508a0_this*)this)->crimeCounts = 0;
    ((Struct_1407508a0_this*)this)->unk960 = 0;
    ((Struct_1407508a0_this*)this)->unk968 = 0;
    this->crimeCounts[6] = 0;
    this->vampireFeedDetection = 0;
    ((Struct_1407508a0_this*)this)->openCloseActivateTimer = 0x40a00000;
    this->totalPlayingTime = 0;
    this->lastPlayingTimeUpdate = GetTickCount();

    for (Struct_1407508a0_i* i = (Struct_1407508a0_i*)g_RemoveFromGlobalSimpleList_ptr; i; g_RemoveFromGlobalSimpleList_ptr = i) {
        char** next_ptr = (char**)&i->next;
        i = (Struct_1407508a0_i*)*next_ptr;
        *next_ptr = nullptr;
        void* cur = g_RemoveFromGlobalSimpleList_ptr;
        if (cur) {
            BSSimpleList_Clear_7f6b0(cur, nullptr, nullptr);
            operator_delete_sized(cur, 0x10);
        }
    }
    g_RemoveFromGlobalSimpleList_data = nullptr;

    this->lastPlayingTimeUpdate = GetTickCount();
    this->DestroyMouseSprings();

    for (Struct_1407508a0_j* j = (Struct_1407508a0_j*)this->droppedRefList.next; j; *(char**)& this->droppedRefList.next = (char*)j) {
        char** next_ptr = (char**)&j->next;
        j = (Struct_1407508a0_j*)*next_ptr;
        *next_ptr = nullptr;
        void* cur = this->droppedRefList.next;
        if (cur) {
            BSSimpleList_Clear_7f760(cur, nullptr, nullptr);
            operator_delete_sized(cur, 0x10);
        }
    }
    this->droppedRefList.item = 0;

    if (this->objectives.data) {
        BSTArrayHeapAllocator_Deallocate(&this->objectives);
        this->objectives.size = 0;
    }

    for (Struct_1407508a0_k* k = (Struct_1407508a0_k*)this->questLog.next; k; *(char**)& this->questLog.next = (char*)k) {
        char** next_ptr = (char**)&k->next;
        k = (Struct_1407508a0_k*)*next_ptr;
        *next_ptr = nullptr;
        void* cur = this->questLog.next;
        if (cur) {
            BSSimpleList_TESQuestStageItem_RemoveAll(cur, nullptr, 0);
            operator_delete_sized(cur, 0x10);
        }
    }
    this->questLog.item = nullptr;

    for (Struct_1407508a0_m* m = (Struct_1407508a0_m*)this->unusedNote2; m; *(char**)& this->unusedNote2 = (char*)m) {
        char** next_ptr = (char**)&m->next;
        m = (Struct_1407508a0_m*)*next_ptr;
        *next_ptr = nullptr;
        void* cur = this->unusedNote2;
        if (cur) {
            ClearLinkedListNodes_72120(cur, nullptr, 0);
            operator_delete_sized(cur, 0x10);
        }
    }
    this->unusedNote = nullptr;

    Struct_1407508a0_v19* targetEntry = nullptr;
    char* targetsEnd = nullptr;
    char* targetsBegin = (char*)this->questTargets.entries;
    if (targetsBegin) {
        targetsEnd = targetsBegin + 0x18ULL * this->questTargets.capacity;
        bool hasTarget = false;
        targetEntry = (Struct_1407508a0_v19*)targetsBegin;
        do {
            if ((char*)targetEntry >= targetsEnd)
                break;
            if (targetEntry->next)
                hasTarget = true;
            else
                ++targetEntry;
        } while (!hasTarget);
    }

    char* loadedRef = nullptr;  // src: GUESS (low)
    Struct_1407508a0_v23* targetArray = (Struct_1407508a0_v23*)loadedRef;
    Struct_1407508a0_v24* targetBase;
    while (true) {
        targetBase = ((Struct_1407508a0_v24*)this->questTargets.entries);
        char* targetsLimit;
        if (targetBase) {
            targetsLimit = (char*)targetBase + 0x18ULL * this->questTargets.capacity;
        } else {
            targetsLimit = nullptr;
            targetBase = nullptr;
        }
        if ((char*)targetEntry == targetsLimit)
            break;
        if (targetEntry)
            targetArray = targetEntry->targetArray;
        if (targetArray) {
            char* arrayHeader;
            if (targetArray->entries) {
                BSTArrayHeapAllocator_Deallocate(targetArray);
                arrayHeader = (char*)&targetArray->count;
                *(uint32_t*)arrayHeader = 0;
            } else {
                arrayHeader = (char*)&targetArray->count;
            }
            BSTArrayBase_dtor_e0ca0(arrayHeader);
            BSTArrayHeapAllocator_dtor(targetArray);
            operator_delete_sized(targetArray, 0x18);
        }
        do {
            ++targetEntry;
        } while ((char*)targetEntry < targetsEnd && !targetEntry->next);
    }

    uint32_t freeSlots;
    if (targetBase) {
        freeSlots = this->questTargets.capacity;
        if (freeSlots) {
            char* cursor = (char*)&targetBase->next;
            do {
                --freeSlots;
                if (*(uint64_t*)cursor) {
                    EmptyFunction_6b150(cursor - 0x10, cursor - 0x8);
                    *(uint64_t*)cursor = 0;
                }
                cursor += 0x18;
            } while (freeSlots);
            freeSlots = this->questTargets.capacity;
        }
    } else {
        this->questTargets.capacity = 0;
        freeSlots = 0;
    }
    this->questTargets.free = freeSlots;
    this->questTargets.good = freeSlots;

    sub_14078e930((char*)this->skills, (char*)buf);

    this->cachedVelocity.x = NiPoint3_ZERO;
    this->cachedVelocity.y = g_HighProcessData_ctor_float;
    this->cachedVelocity.z = g_HighProcessData_ctor_float_2;
    this->cachedVelocityTimeStamp.timeStamp = 0.0f;

    if (this->velocityArray.data) {
        BSTArrayHeapAllocator_Deallocate(&this->velocityArray);
        this->velocityArray.size = 0;
    }
    this->closestConversation = nullptr;
    this->aiConversationRunning = nullptr;
    crt_memset(this->queuedWeaponAttachs, 0, 0xa0);
    *(uint8_t*)&this->playerFlags.escaping &= 0xdf;

    uint32_t formKey = this->playerMapMarker;  // src: GUESS (low)
    uint32_t formIdx = formKey & 0xfffff;  // src: GUESS (low)
    uint32_t* handleEntry = &BSPointerHandleManager_5_HandleEntries[4 * formIdx];
    if ((*handleEntry & 0x4000000) != 0 &&
        (*handleEntry & 0x3f00000) == (formKey & 0x3f00000) &&
        (*(uint32_t*)(*((uint64_t*)handleEntry + 1) + 8) >> 11) == formIdx) {
        BSPointerHandleManagerInterface_Destroy(&this->playerMapMarker);
    }
    this->playerMapMarker = BSUntypedPointerHandle_16_10_hNull;

    TESFileCollection_Clear((char*)this->playerMarkerPath);
    PlayerCharacter_ClearMapMarkerArray(this);

    this->autoAimActor = BSUntypedPointerHandle_16_10_hNull;
    this->bulletAutoAim.x = NiPoint3_ZERO;
    this->bulletAutoAim.y = g_HighProcessData_ctor_float;
    this->bulletAutoAim.z = g_HighProcessData_ctor_float_2;

    sub_140cefbc0(ControlMap_pInstance);
    PlayerCamera_Revert(PlayerCamera_pInstance, (char*)buf);

    Struct_1407508a0_v30* crimeEntry = ((Struct_1407508a0_v30*)this->crimeGoldMap.entries);
    uint32_t crimeFreeCount;
    if (crimeEntry) {
        crimeFreeCount = this->crimeGoldMap.capacity;
        if (crimeFreeCount) {
            do {
                --crimeFreeCount;
                if (crimeEntry->next) {
                    EmptyFunction_6b160(crimeEntry, ((Struct_1407508a0_v30_2*)crimeEntry)->mapValue);
                    crimeEntry->next = 0;
                }
                ++crimeEntry;
            } while (crimeFreeCount);
            crimeFreeCount = this->crimeGoldMap.capacity;
        }
    } else {
        this->crimeGoldMap.capacity = 0;
        crimeFreeCount = 0;
    }
    this->crimeGoldMap.free = crimeFreeCount;
    this->crimeGoldMap.good = crimeFreeCount;

    Struct_1407508a0_v32* sayOnceEntry = (Struct_1407508a0_v32*)this->currentSayOnceInfosMap.entries;
    uint32_t sayOnceFreeCount;
    if (sayOnceEntry) {
        sayOnceFreeCount = this->currentSayOnceInfosMap.capacity;
        if (sayOnceFreeCount) {
            do {
                --sayOnceFreeCount;
                if (sayOnceEntry->next) {
                    EmptyFunction_6b140(sayOnceEntry, ((Struct_1407508a0_v32_2*)sayOnceEntry)->mapValue);
                    sayOnceEntry->next = 0;
                }
                ++sayOnceEntry;
            } while (sayOnceFreeCount);
            sayOnceFreeCount = this->currentSayOnceInfosMap.capacity;
        }
    } else {
        this->currentSayOnceInfosMap.capacity = 0;
        sayOnceFreeCount = 0;
    }
    this->currentSayOnceInfosMap.free = sayOnceFreeCount;
    this->currentSayOnceInfosMap.good = sayOnceFreeCount;

    loadedRef = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&this->assumedIdentity, &loadedRef);
    Struct_1407508a0_v35* identityObject = (Struct_1407508a0_v35*)loadedRef;
    if (identityObject) {
        NiRefObject* identityRef = (NiRefObject*)&identityObject->refObject;
        if (((_InterlockedExchangeAdd((volatile long*)&identityRef->_refCount, -1) - 1) & 0x3ff) == 0) {
            identityRef->DeleteThis();
        }
        identityObject = (Struct_1407508a0_v35*)loadedRef;
    }
    if (identityObject) {
        this->assumedIdentity = BSUntypedPointerHandle_16_10_hNull;
        Actor_ClearCachedFactionFightReaction_9cf00(this, 1);
    }

    Struct_1407508a0_v32* stolenEntry = ((Struct_1407508a0_v32*)this->stolenItemValueMap.entries);
    uint32_t stolenFreeCount;
    if (stolenEntry) {
        stolenFreeCount = this->stolenItemValueMap.capacity;
        if (stolenFreeCount) {
            do {
                --stolenFreeCount;
                if (stolenEntry->next) {
                    EmptyFunction_6b180(stolenEntry, ((Struct_1407508a0_v30_2*)stolenEntry)->mapValue);
                    stolenEntry->next = 0;
                }
                ++stolenEntry;
            } while (stolenFreeCount);
            stolenFreeCount = this->stolenItemValueMap.capacity;
        }
    } else {
        this->stolenItemValueMap.capacity = 0;
        stolenFreeCount = 0;
    }
    this->stolenItemValueMap.free = stolenFreeCount;
    this->stolenItemValueMap.good = stolenFreeCount;

    if (this->addedPerks.data) {
        BSTArrayHeapAllocator_Deallocate(&this->addedPerks);
        this->addedPerks.size = 0;
    }
    if (this->perks.data) {
        BSTArrayHeapAllocator_Deallocate(&this->perks);
        this->perks.size = 0;
    }
    if (this->standingStonePerks.data) {
        BSTArrayHeapAllocator_Deallocate(&this->standingStonePerks);
        this->standingStonePerks.size = 0;
    }

    *(uint8_t*)&this->playerFlags.attemptedYieldInCurrentCombat &= 0xbf;
    this->resistArrestCrime = nullptr;

    void* bowTimerBuffer = &this->bowDrawTimers.data;
    if ((int32_t)this->bowDrawTimers.capacity >= 0) {
        bowTimerBuffer = this->bowDrawTimers.data;
    }
    if (bowTimerBuffer) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&this->bowDrawTimers);
        this->bowDrawTimers.size = 0;
    }

    Struct_1407508a0_container* container = (Struct_1407508a0_container*)&this->tintMasks;  // src: GUESS (low)
    uint32_t tintCount = container->tintCount;
    if (tintCount) {
        void** tintItem = (void**)container->tintItem;
        void** tintEnd = tintItem + tintCount;
        while (tintItem != tintEnd) {
            operator_delete_sized(*tintItem, 0x18);
            ++tintItem;
        }
    }
    if (container->tintItem) {
        BSTArrayHeapAllocator_Deallocate(container);
        container->tintCount = 0;
    }

    this->jailSentence = 0;
    this->currentPrisonFaction = nullptr;

    Struct_1407508a0_v32* factionEntry = ((Struct_1407508a0_v32*)this->factionOwnerFriendsMap.entries);
    uint32_t factionFreeCount;
    if (factionEntry) {
        factionFreeCount = this->factionOwnerFriendsMap.capacity;
        if (factionFreeCount) {
            do {
                --factionFreeCount;
                if (factionEntry->next) {
                    EmptyFunction_6b170(factionEntry, ((Struct_1407508a0_v30_2*)factionEntry)->mapValue);
                    factionEntry->next = 0;
                }
                ++factionEntry;
            } while (factionFreeCount);
            factionFreeCount = this->factionOwnerFriendsMap.capacity;
        }
    } else {
        this->factionOwnerFriendsMap.capacity = 0;
        factionFreeCount = 0;
    }
    this->factionOwnerFriendsMap.free = factionFreeCount;
    this->factionOwnerFriendsMap.good = factionFreeCount;

    *(uint8_t*)&this->playerFlags.escaping &= 0xbf;
    *(uint8_t*)&this->playerFlags.goToJailQueued = (*(uint8_t*)&this->playerFlags.goToJailQueued & 0xc5) | 4;
    this->perkCount = 0;
    this->lightTarget = BSUntypedPointerHandle_16_10_hNull;
    this->charGenRace = nullptr;

    SetAlternateTintingTextureArray(container, 0);

    if (this->runesCast.data) {
        BSTArrayHeapAllocator_Deallocate(&this->runesCast);
        this->runesCast.size = 0;
    }

    ((Struct_1407508a0_this*)this)->powerAttackTimer = 0;
    (*(uint8_t*)&this->playerFlags.goToJailQueued) &= 0xbf;
    fAiControlTimer = 0;
    TESAudio_StopPlayerHeartbeatSound();
    g_PlayerCharacter_flag_4 = 0;
    (*(uint8_t*)&this->playerFlags.dragonRideTargetLocked) &= 0xfd;
    this->sunGazeImageSpaceModifier = nullptr;
    ((Struct_1407508a0_this*)this)->sunGazeTimer = 0;

    sub_140778cb0((char*)this);

    Struct_14075d0a0* transformData = this->preTransformationData;
    if (transformData) {
        operator_delete_sized(transformData, 0x40);
        this->preTransformationData = nullptr;
    }

    *(uint8_t*)&this->playerFlags.dragonRideTargetLocked &= 0xfb;
    this->lockedTargetHandle = BSUntypedPointerHandle_16_10_hNull;
    this->targetCycleDirection = 0;

    return (void)(PlayerCharacter_ResetFlyingMountState(buf));
}

// sub_1406ae5c0  name: Actor::ComputeCurrentMovementType  // src: GUESS (confidence: high) (takes the graph's motion state, finds its BGSMovementType and computes the Movement::TypeData; ForceUpdateCachedMovementType caches it)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1406ae5c0: fetch a ref-counted handle via vfunc[2] on a1+0x38, look up a slot in its table under a recursive
// lock + TLS alloc tag 0x3a, release the handle, then (if the lookup flagged success) resolve and test the object.
bool PlayerCharacter::ComputeCurrentMovementType(unsigned* outValue /* src: GUESS (low) */) {
    SKD_FN(1406ae5c0);
    bool result = false;  // src: GUESS (high)
    HandleGuard key;  // src: GUESS (medium)
    bool ok = false;  // src: GUESS (medium)
    {
        RefGuard_1406ae5c0 graphManager;  // src: GUESS (medium)
        if (static_cast<IAnimationGraphManagerHolder&>(*this).GetAnimationGraphManagerImpl(&graphManager.p)) {
            LookupCtx ctx;  // src: GUESS (medium)
            ctx.out = &key.val;
            ctx.ok = false;
            Struct_1406ae5c0_refObj* refObj = (Struct_1406ae5c0_refObj*)graphManager.p;  // src: GUESS (medium)
            {
                // Table lookup runs under the recursive lock with tag 0x3a set.
                TagScope_1406ae5c0 tag(0x3A);  // src: GUESS (medium)
                LockGuard lock((volatile unsigned long*)&refObj->lock);  // src: GUESS (medium)
                unsigned slotIndex = refObj->slotIndex;  // src: GUESS (medium)
                if (slotIndex < refObj->size) {
                    char* slotBase = (refObj->capacity >= 0) ? (char*)refObj->graphs : (char*)&refObj->graphs;  // src: GUESS (medium)
                    AnimationSystemUtils_GetMotionStateFunctor_call((char*)&ctx, &((void**)slotBase)[(size_t)slotIndex]);
                }
            }
            ok = ctx.ok;
        }
    }
    if (ok) {
        BGSMovementType* obj = BGSMovementType_FindByKey(&key.val);  // src: GUESS (medium)
        if (obj && sub_1406ae3e0(this, obj, outValue)) {
            result = true;
        } else {
            result = false;
        }
    }
    return result;
}

// sub_1406c6ef0  name: PlayerCharacter::OnActorValueChanged  // src: GUESS (confidence: low) (registered AV-change callback; returns early unless actor is the player; forwards old+delta to a pla)
// sub_1406c6ef0: actor-value change callback (registered by address in sub_1400a2560 -> DAT_1432439d0; signature
// (actor, av, float old, float delta) as its neighbours). Only for the player (actor == *DAT_1431df300): tail-call
// sub_140751810(*DAT_143230778, old + delta). A leaf without unwind data (not in functions_all.csv); written from the
// retail bytes (gaps3, 2026-11-22):
//   test rcx,rcx; je ret; cmp rcx,[1431df300]; jne ret; mov rcx,[143230778]; addss xmm2,xmm3; movaps xmm1,xmm2;
//   jmp sub_140751810
// (sub_140751810 reads only rcx and xmm1.)
void PlayerCharacter::OnActorValueChanged_1406c6ef0(void* av /* src: GUESS (low) */, float oldValue /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */) {
    SKD_FN(1406c6ef0);
    Actor* actor /* src: GUESS (medium) */ = this;
    (void)av;
    // Only the player's actor-value changes are forwarded.
    if (!actor || actor != TESObjectREFR_pPlayerRefr)
        return;
    PlayerCharacter_SetTelekinesis(g_pPlayer, oldValue + delta);
}

// sub_1406e53d0  name: PlayerCharacter::UpdatePickTarget_Job  // src: GUESS (confidence: high) (UpdatePickTarget of the player with a time step of 0)
// sub_1406e53d0: tail-calls sub_140776fc0(DAT_143230778, 0.0f /*xmm1*/, 0 /*r8b*/).
// static
long long PlayerCharacter::UpdatePickTarget_Job() {
    SKD_FN(1406e53d0);
    return g_pPlayer->UpdateAutoAimActor(0.0f, 0);
}

// sub_140741370  name: PlayerCharacter::Sleep  // src: FO4_PDB (PlayerCharacter::Sleep, grow rv6 G1)
// sub_140741370: sets scaled timing value at +0x8F4 and flags at +0xBE9, refreshes timing and releases a refcounted object.
void PlayerCharacter::Sleep_140741370(int hour /* src: GUESS (medium) */) {
    SKD_FN(140741370);
    PlayerCharacter* self = this;
    int handleValue;  // src: GUESS (low)
    Struct_140741370_refObj* smartPtr;  // src: GUESS (medium)
    float timePair[2];  // src: GUESS (low)
    RelGuard relGuard;  // src: GUESS (medium)
    if (bSaveOnRest)
        pSaveLoadManager->Autosave();
    g_PlayerCharacter_flag_8 = 0;
    // 0xE10 = 3600: hour value converted to seconds, clamped at zero
    int seconds = 0xE10 * hour;  // src: GUESS (medium)
    if (seconds < 0)
        seconds = 0;
    self->sleepSeconds = seconds;
    *(unsigned char*)&self->playerFlags.greetingPlayer &= 0xFB;
    *(unsigned char*)&self->playerFlags.greetingPlayer |= (unsigned char)(seconds != 0 ? 4 : 0);
    void* handle = AIProcess_GetOccupiedFurniture(self->currentProcess, &handleValue);  // src: GUESS (low)
    smartPtr = 0;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)((unsigned*)handle, (char**)&smartPtr);
    Struct_140741370_refObj_2* refObj = (Struct_140741370_refObj_2*)smartPtr;  // src: GUESS (low)
    relGuard.p = (char*)refObj;
    if (refObj) {
        Struct_140741370_parent* parent = (Struct_140741370_parent*)refObj->baseForm;  // src: GUESS (low)
        if (parent) {
            Opaque_140741370_child* child = (Opaque_140741370_child*)parent->associatedSpell;  // src: GUESS (low)
            if (child)
                ((void (*)(void*, void*, void*, void*))Actor_ApplySpell)(this, child, this, parent);
        }
    }
    float timeBase = Calendar_GetDaysPassedExact(Calendar_pInstance);  // src: GUESS (medium)
    if (((unsigned char)self->playerFlags.greetingPlayer & 4) != 0) {
        // 1/24: converts the hour value to a day fraction added to the time base
        float timeScaled = (float)hour * 0.041666668f + timeBase;  // src: GUESS (medium)
        Struct_140741370_scriptHolder* scriptHolder = (Struct_140741370_scriptHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        timePair[0] = timeBase;
        timePair[1] = timeScaled;
        BSTEventSource_Event_SendEvent_6dfb0(&scriptHolder->unkD68, timePair);
    }
}

namespace {
// clears the greeting bit (0xFB keeps every other bit) before the wait time is stored
void ClearGreetingFlag_1407414c0(void* flags) {
    *(unsigned char*)flags &= 0xFB;
}
// sets the greeting bit (4 or 0) after the wait time is stored
void SetGreetingFlag_1407414c0(void* flags, char value) {
    *(unsigned char*)flags |= (unsigned char)value;
}
}

// sub_1407414c0  name: PlayerCharacter::Wait  // src: LE_MAP (?Wait@PlayerCharacter@@QAEXH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407414c0: per-frame update; sets a float timer pair and a clamped int at a1+0x8F4, flags byte a1+0xBE9.
// body: MUDCRAB (unmapped/support/PlayerCharacter_7414c0.cpp)
char PlayerCharacter::Wait(int hoursPassed /* src: GUESS (low) */) {
    SKD_FN(1407414c0);
    float timerPair[2];  // src: GUESS (medium)
    if (bSaveOnWait)
        pSaveLoadManager->Autosave();
    float currentTime = Calendar_GetDaysPassedExact(Calendar_pInstance);  // src: GUESS (medium)
    ScriptEventSourceHolder* holder = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
    timerPair[0] = currentTime;
    // 0.041666668 = 1/24: converts hours to game days for the second timer entry
    timerPair[1] = (float)hoursPassed * 0.041666668f + currentTime;
    BSTEventSource_Event_SendEvent_6e430(&holder->__vftable_BSTEventSource__1130, timerPair);
    const int seconds = hoursPassed * 0xE10;  // src: GUESS (medium) 0xE10 = 3600 s per hour
    g_PlayerCharacter_flag_8 = 0;
    g_PlayerCharacter_flag = 0;
    const int waitSeconds = seconds < 0 ? 0 : seconds;
    ClearGreetingFlag_1407414c0(&this->playerFlags.greetingPlayer);
    this->sleepSeconds = waitSeconds;
    char flags = waitSeconds != 0 ? 4 : 0;  // src: GUESS (low)
    SetGreetingFlag_1407414c0(&this->playerFlags.greetingPlayer, flags);
    return flags;  // src: GUESS (low)
}

// sub_1407415a0  name: PlayerCharacter::WakeUp  // src: LE_MAP (?WakeUp@PlayerCharacter@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407415a0: flag-gated dispatch on a1+0xBEC / DAT_1420b7468; fast path tail-calls sub_1401b47f0.
__int64 PlayerCharacter::WakeUp(char allowFastPath /* src: GUESS (low) */) {
    SKD_FN(1407415a0);
    bool notBusy = ((char)this->playerFlags.goToJailQueued & 1) == 0;  // src: GUESS (medium)
    this->sleepSeconds = 0;
    // Fast path: idle actor, UI message ready, nothing else pending.
    if (notBusy && g_PlayerCharacter_flag && allowFastPath && CharacterProgression_IsReadyToLevelUp(g_pPlayer->skills) && IsSurvivalModeEnabled()) {
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->statsMenu, 1, 0);
        return 0;
    }
    *(char*)&this->playerFlags.greetingPlayer &= (char)~4;
    ProcessLists_pInstance->Update3DAfterResting();
    ProcessLists_pInstance->ChangeProcessLevelTempList();
    __int64 dispatchResult;  // src: GUESS (low)
    if (g_PlayerCharacter_flag) {
        Actor_RestoreFullHealthAndConditions(this);
        char savedFlag = g_PlayerCharacter_flag_8;  // src: GUESS (low)
        char* holder = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        char flagCopy = savedFlag;  // src: GUESS (low)
        dispatchResult = BSTEventSource_Event_SendEvent_6e1f0(holder + 0xDC0, &flagCopy);  // src: GUESS (low)
        g_PlayerCharacter_flag_8 = 0;
    } else {
        char savedFlag = g_PlayerCharacter_flag_8;  // src: GUESS (low)
        char* holder = (char*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
        char flagCopy = savedFlag;  // src: GUESS (low)
        dispatchResult = BSTEventSource_Event_SendEvent_6e670(holder + 0x1188, &flagCopy);  // src: GUESS (low)
    }
    g_PlayerCharacter_flag = 1;
    return dispatchResult;  // src: GUESS (low)
}

// sub_140741820  name: PlayerCharacter::ClearCurrentSlotFlag  // src: GUESS (confidence: low) (clears bit 0 at +0xF4 of the current 0x78-byte slot entry, across two vfunc +0x3F0 states)
// Clears flag bit 0 at +0xF4 on the actor's current slot entry across both vfunc +0x3F0 states.
void PlayerCharacter::ClearCurrentSlotFlag() {
    SKD_FN(140741820);
    s64 idx = (int)TESObjectREFR_GetRaceShieldBipedObject((char*)this);  // src: GUESS (medium)

    // Vfunc +0x3F0 returns the slot for the given state; first state is false.
    RefObj_140741820** slot0 = (RefObj_140741820**)this->GetBiped1(false);  // src: GUESS (medium)
    SmartPtr sp(*slot0);  // src: GUESS (medium)
    ClearSlotFlag(sp.p, idx);

    // Second state is true; the smart pointer is reassigned to keep the ref alive.
    RefObj_140741820** slot1 = (RefObj_140741820**)this->GetBiped1(true);  // src: GUESS (medium)
    sp = *slot1;
    ClearSlotFlag(sp.p, idx);
}

// sub_140749ed0  name: PlayerCharacter::StartDialogueRotation  // src: LE_MAP (?StartDialogueRotation@PlayerCharacter@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140749ed0: calculates yaw/pitch angles toward a character target and updates interpolation globals
void PlayerCharacter::StartDialogueRotation() {
    SKD_FN(140749ed0);
    TESObjectREFR* target = MenuTopicManager_GetActorIsInDialogue(MenuTopicManager_pInstance);  // src: GUESS (medium) (player-relative target lookup)
    if (!target || (char*)target == ((char*)TESObjectREFR_pPlayerRefr)) {
        return;
    }

    // Only proceed when the target's form type byte is 0x3e (actor).
    TESObjectREFR* actor = (target->formType == 0x3e) ? target : nullptr;  // src: GUESS (medium) (type byte check)
    if (!actor) {
        return;
    }

    PlayerCamera* cam = ((PlayerCamera*)PlayerCamera_pInstance);  // src: GUESS (low) (camera-like global)
    if ((void*)cam->currentState != *reinterpret_cast<void**>((char*)cam->cameraStates)) {
        return;
    }

    NiPoint3_140749ed0 posSelf;  // src: GUESS (medium) (out-param for this world position)
    NiPoint3_140749ed0 posTarget;  // src: GUESS (medium) (out-param for target world position)
    typedef NiPoint3_140749ed0* (*GetPosFn)(char*, NiPoint3_140749ed0*);  // src: GUESS (medium) (world position getter signature)
    NiPoint3_140749ed0* pSelf = ((NiPoint3_140749ed0 * (*)(char*, NiPoint3_140749ed0*))(*(const PlayerCharacter_vtbl**)this)->GetLookingAtLocation)((char*)this, &posSelf);  // src: GUESS (medium) (world position getter); class: GUESS (confidence: medium) (read, not recorded)
    NiPoint3_140749ed0* pTarget = ((NiPoint3_140749ed0 * (*)(char*, NiPoint3_140749ed0*))(*(const TESObjectREFR_vtbl**)target)->GetLookingAtLocation)((char*)target, &posTarget);  // src: GUESS (medium) (world position getter); class: GUESS (confidence: medium) (read, not recorded)

    NiPoint3_140749ed0 diff;  // src: GUESS (high) (target minus this offset)
    diff.x = pTarget->x - pSelf->x;
    diff.y = pTarget->y - pSelf->y;
    diff.z = pTarget->z - pSelf->z;

    float startYaw = ((PlayerCamera*)PlayerCamera_pInstance)->yaw;  // src: GUESS (medium) (saved yaw before update)
    float startPitch = Actor_GetAngleX((char*)this);  // src: GUESS (medium) (saved pitch before update)

    float distSq = (diff.y * diff.y + diff.x * diff.x) + (diff.z * diff.z);  // src: GUESS (high) (squared distance)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (high) (distance)
    float pitch = -asinf(diff.z / dist);  // src: GUESS (medium) (pitch toward target)
    float yaw = NiPoint3_GetZAngleFromVector(&diff.x);  // src: GUESS (medium) (yaw toward target)

    // Unwrap yaw so it stays within +/-pi of the starting yaw.
    while (yaw - startYaw > 3.1415927f) {
        yaw += -6.2831855f;
    }
    while (yaw - startYaw < -3.1415927f) {
        yaw += 6.2831855f;
    }

    pitch += fDialogueRotationPitchOffset_Dialogue;

    double dYaw = yaw;  // src: GUESS (low) (double copy for finite check)
    double dPitch;  // src: GUESS (low) (double copy for finite check)
    if (!_finite(dYaw) || !_finite(dPitch = pitch) || _isnan(dYaw) || _isnan(dPitch)) {
        yaw = NiPoint2_ZERO;
        pitch = g_PlayerControls_Ctor_float;
    }

    uint32_t curTime = appTimer;  // src: GUESS (medium) (current time stamp)
    float duration = fDialogueRotationSecs_Dialogue * 1000.0f;  // src: GUESS (medium) (interpolation duration in ms)
    g_PlayerCharacter_flag_2 = 0;
    g_PlayerCharacter_float = startYaw;
    g_PlayerCharacter_float_2 = startPitch;
    g_PlayerCharacter_float_3 = yaw;
    g_PlayerCharacter_float_4 = pitch;
    g_PlayerCharacter_float_6 = curTime;
    g_PlayerCharacter_float_5 = duration;
}

// sub_14074a750  name: PlayerCharacter::AddQuestStageItem  // src: FO4_PDB (order: between 14074a6f0 and 14074bf70; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 331, here 317)
// Tag-scoped lookup/insert on the a1+0x580 list; sets TLS tag 0x69 for the duration.
char PlayerCharacter::AddQuestStageItem(BGSQuestObjective* item /* src: GUESS (medium) */) {
    SKD_FN(14074a750);
    char ok = 0;  // src: GUESS (medium)
    Struct_14074a750_inserted* inserted = 0;  // src: GUESS (medium)
    TagScope_14074a750 tag;
    if (item) {
        Struct_14074a750_inserted* head = (Struct_14074a750_inserted*)&this->questLog;  // src: GUESS (medium)
        Struct_14074a750_inserted* cur = head;  // src: GUESS (medium)
        if (head) {
            // Scan existing entries; a match is accepted unless its owner flag bit 3 is set.
            do {
                Struct_14074a750_node* node = (Struct_14074a750_node*)cur->objective;  // src: GUESS (medium)
                if (!node)
                    break;
                cur = (Struct_14074a750_inserted*)cur->next;
                if ((long long)node == (long long)item) {
                    unsigned char flags = node->unk18->unkDC;  // src: GUESS (low)
                    if (!((flags >> 3) & 1))
                        goto label20;
                }
            } while (cur);
        }
        if (head->objective) {
            // Non-empty list: allocate a new link node and splice it in after head.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_14074a750_inserted* newNode = (Struct_14074a750_inserted*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
            cur = newNode;
            inserted = newNode;
            if (newNode) {
                newNode->objective = head->objective;
                newNode->next = 0;
            } else {
                cur = 0;
            }
            cur->next = head->next;
            head->next = (long long)cur;
        }
        head->objective = (long long)item;
        if ((unsigned char)Script_GetProcessScripts()) {
            if ((((Struct_14074a750_item*)item)->data) & 1) {
                TESQuest* owner = item->ownerQuest;  // src: GUESS (medium)
                if (owner) {
                    if (!(*(unsigned char*)&owner->data.flags & 1)) {
                        // Clear the low byte of the local, then hand its address to the quest starter.
                        *(unsigned char*)&inserted = 0;
                        owner->EnsureQuestStarted((unsigned char*)&inserted, 0);
                    }
                }
            }
        }
        ok = 1;
    }
label20:
    return ok;  // src: GUESS (low)
}

// sub_14074ad20  name: PlayerCharacter::CheckForQuestTargetUpdate  // src: LE_MAP (?CheckForQuestTargetUpdate@PlayerCharacter@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 5.5)
// sub_14074ad20 -- if the new target equals the global default target (DAT_143230778): fetch the ref-counted
// object at this->+0x934, apply it via sub_14074b720((PlayerCharacter*)this, obj, this->+0x938, 0) if present, set flag 0x80 on +0xbe8
// and release it; otherwise build a {target, target!=0} record and hand it to sub_140765720(this+0x5b0, &rec).
void PlayerCharacter::CheckForQuestTargetUpdate(void* target /* src: GUESS (high) */) {
    SKD_FN(14074ad20);
    if (target == g_pPlayer) {
        target = 0;
        PG g(&target);  // src: GUESS (medium) -- scope guard that releases the handle on exit
        BSPointerHandleManagerInterface_GetSmartPointer(&this->playerMapMarker, &target);
        if (target) PlayerCharacter_BuildPathToTarget(this, target, this->playerMarkerPath, 0);
        (*(unsigned char*)&this->playerFlags.escaping) |= 0x80;
        return;
    }
    struct {
        void* t;
        unsigned flag;
        char obj[72];
    } rec;  // src: GUESS (medium) -- record passed to sub_140765720
    rec.t = target;
    ConditionCheckParams_ctor(rec.obj);
    rec.flag = rec.t != 0;
    sub_140765720((char*)SCATTER_BODY(&this->questTargets), &rec);
}

// sub_1407544e0  name: PlayerCharacter::CheckBorderRegion  // src: LE_MAP (?CheckBorderRegion@PlayerCharacter@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 3.9)
// sub_1407544e0: conditional dispatch on global flags, optional ref-counted object release.
void PlayerCharacter::CheckBorderRegion() {
    SKD_FN(1407544e0);
    if (!bBorderRegionsEnabled_General || *((char*)&g_tes->runningCellTests) || *((char*)&g_tes->runningCellTests2))
        return;
    bool skipUpdate = false;  // src: GUESS (medium)
    if (!this->IsOnMount()) {
        if (*((char*)&PlayerRegionState_pInstance->isCellWithinBorder) || !this->GetWorldSpace() ||
            !TESWorldSpace_TestFlagsBit2((char*)this->GetWorldSpace()))
            skipUpdate = true;
    }
    {
        RefGuard_1407544e0 guard;  // src: GUESS (medium)
        guard.mount = 0;
        float pos[3];  // src: GUESS (low)
        if (skipUpdate)
            goto L_call;
        {
            float* srcPos;  // src: GUESS (low)
            if (!this->GetMount(&guard.mount))
                srcPos = (float*)&this->data.location;
            else
                srcPos = (float*)(guard.mount + 0x54);
            pos[0] = srcPos[0];
            pos[1] = srcPos[1];
            pos[2] = srcPos[2];
        }
        if (PlayerRegionState_TestPointInRegions(PlayerRegionState_pInstance, pos))
            goto L_call;
        {
            Struct_1407544e0_mountRef* mountRef = (Struct_1407544e0_mountRef*)guard.mount;  // src: GUESS (medium)
            if (!mountRef || (mountRef->stateFlags & 0x1c0000) == 0 ||
                (mountRef->stateFlags & 0x1c0000) == 0x140000) {
                SendHUDMessage_ShowHUDMessage((const char*)sPlayerLeavingBorderRegion, nullptr, true);
                this->ReturnToLastKnownGoodPosition(0);
            }
            return;
        }
    L_call:
        PlayerCharacter_SetLastKnownGoodPosition(this);
    }
}

// sub_1407598e0  name: PlayerCharacter::SetStolenItemValueCrime  // src: FO4_PDB (PlayerCharacter::SetStolenItemValueCrime, obj order: same position between paired neighbours, sim 0.80)
// locals: src: GUESS (confidence: medium) (named from their use)
// Hash-table lookup keyed by lookupKey (via sub_140ce25f0 hash), then forwards (a1+0x428, key, found value|amount<<32, hash) to sub_140766860.
void PlayerCharacter::SetStolenItemValueCrime(unsigned long long lookupKey /* src: GUESS (medium) */, int amount /* src: GUESS (medium) */) {
    SKD_FN(1407598e0);
    if (!lookupKey)
        return;
    unsigned long long keyCopy = lookupKey;
    unsigned long long storedValue;
    *(unsigned*)&storedValue = 0;
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, lookupKey);
    Opaque_1407598e0_tbl* tbl = (Opaque_1407598e0_tbl*)((Struct_1407598e0_a1*)this)->entries;
    if (tbl) {
        unsigned long long idx = (unsigned long long)(((Struct_1407598e0_a1*)this)->capacity - 1) & (unsigned long long)hash;
        Struct_1407598e0_v7* entry = (Struct_1407598e0_v7*)((unsigned long long*)tbl + 3 * idx);
        if (entry->next) {
            while (entry->key != lookupKey) {
                entry = (Struct_1407598e0_v7*)entry->next;
                if ((unsigned long long*)entry == (unsigned long long*)((Struct_1407598e0_a1*)this)->sentinel)
                    goto LABEL_8;
            }
            storedValue = entry->amounts;
        }
    }
LABEL_8:
    *((int*)&storedValue + 1) = amount;
    BSTScatterTable_Insert_66860(&((Struct_1407598e0_a1*)this)->stolenValueMap, &keyCopy, &storedValue, &hash);
}

// sub_14075dd90  name: PlayerCharacter::GetMountAwareDataPtr  // src: GUESS (confidence: low) (returns a shared global when a mount check passes, else the self+0x54 field)
// sub_14075dd90: returns &DAT_143244c90 if sub_1406abb10(self) is true, else self+0x54.
int* PlayerCharacter::GetMountAwareDataPtr() {
    SKD_FN(14075dd90);
    // Mounted actors get the shared global; otherwise the field at +0x54.
    if (this->IsOnMount())
        return (int*)g_PlayerCharacter_FastTravel_float;
    return (int*)&this->data.location.x;
}

// sub_140761490  name: PlayerCharacter::UpdateControllerSprint  // src: FO4_PDB (order: between 140761470 and 140761690; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 706, here 450)
long long PlayerCharacter::UpdateControllerSprint() {
    SKD_FN(140761490);
    Actor* controllingActor = 0;  // src: GUESS (medium)
    // Resolve the controlling actor; the rest of the function runs only when one exists.
    if (this->GetControllingActor(&controllingActor)) {
        char prevFlag = Actor_GetWantSprinting(controllingActor);  // src: GUESS (low)
        PlayerControls* playerControls = PlayerControls_pInstance;  // src: GUESS (high)
        bool wantsState = ActorState_DoGetMoveModeBits((char*)&static_cast<ActorState&>(*controllingActor), (char*)0x100);  // src: GUESS (low)
        char isRunning = controllingActor->IsRunning();  // src: GUESS (medium)
        char isBlocking = controllingActor->IsBlocking();  // src: GUESS (medium)
        if (wantsState || isRunning || isBlocking)
            wantsState = 1;
        bool flagA = Actor_IsFalling((char*)controllingActor);  // src: GUESS (low)
        bool isOverEncumbered = controllingActor->IsOverEncumbered();  // src: GUESS (medium)
        bool canRun = Actor_GetWantSprinting(this) || controllingActor->actorState1.lifeState < 0x10000000u;  // src: GUESS (low)
        bool movingForward = !(0.0f >= playerControls->data.prevMoveVec.y);  // src: GUESS (medium)
        bool strafeSmall = fSprintStopThreshold_Controls > fabsf(playerControls->data.prevMoveVec.x);  // src: GUESS (low)
        float speedValue = static_cast<ActorValueOwner&>(*controllingActor).GetActorValue(0x1a);  // src: GUESS (low) [retyped vcall ActorValueOwner: GUESS (confidence: medium), read off the code]
        unsigned char flagsByte = *(char*)&this->playerFlags.dragonRideTargetLocked;  // src: GUESS (medium)
        unsigned char newState;  // src: GUESS (medium)
        // Bit 0 of the flags byte is the sprint-active bit; it is cleared whenever any condition fails.
        if ((flagsByte & 1) && wantsState && !flagA && !isOverEncumbered && canRun && movingForward && strafeSmall && speedValue > 0.0f) {
            newState = 1;
        } else {
            newState = 0;
            *(char*)&this->playerFlags.dragonRideTargetLocked = flagsByte & 0xFE;
        }
        // Notify interested actors only when the bit actually changed (0x41 = on, 0x42 = off).
        if (prevFlag != (char)newState)
            PlayerControls_pInstance->DoAction((newState ^ 1u) + 0x41, 2);
    }
    long long retval = (long long)controllingActor;  // src: GUESS (low)
    if (controllingActor) {
        BSHandleRefObject* refHolder = &static_cast<BSHandleRefObject&>(*controllingActor);  // src: GUESS (low)
        // Drop the temp reference; the last release goes through vtable slot 1 of the holder.
        retval = (unsigned)(_InterlockedExchangeAdd((volatile long*)&controllingActor->_refCount, -1) - 1);
        if ((retval & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const BSHandleRefObject_vtbl**)refHolder)->DeleteThis)(refHolder);
    }
    return retval;  // src: GUESS (low)
}

// sub_140763f20  name: PlayerCharacter::ResetFlyingMountState  // src: GUESS (confidence: medium) (clears the patrol position, flags and timers that the flying mount update uses; called on Reset and Revert)
// static
long long PlayerCharacter::ResetFlyingMountState() {
    SKD_FN(140763f20);
    PlayerCharacter* cfg = g_pPlayer;  // src: GUESS (medium) (global holds the reference whose location is copied)
    (*(float*)&g_PlayerCharacter_FastTravel_float) = cfg->data.location.x;
    g_PlayerCharacter_FastTravel_float_2 = cfg->data.location.y;
    g_PlayerCharacter_FastTravel_float_3 = cfg->data.location.z;
    long long result = 0;  // src: GUESS (medium) (return value, nonzero only if the release path ran)
    g_PlayerCharacter_LoadGame_flag_2 = 0;
    g_PlayerCharacter_UpdatePlayerActions_flag = 0;
    g_PlayerCharacter_LoadGame_data = 0;
    char* refCounted = (char*)g_Actor_MountHorse_pNiRefObject;  // src: GUESS (low) (refcount at +8, released via vtbl slot 1)
    if (refCounted) {
        g_Actor_MountHorse_pNiRefObject = 0;
        result = _InterlockedExchangeAdd((volatile long*)(refCounted + 8), -1);
        if ((int)result == 1)
            result = ((long long (*)(void*))(*(const NiRefObject_vtbl**)refCounted)->DeleteThis)(refCounted);
    }
    g_PlayerCharacter_LoadGame_flag = 1;
    g_PlayerCharacter_LoadGame_flag_3 = 0;
    g_PlayerCharacter_ActivatePickRef_float = 0;
    g_PlayerCharacter_FinishLoadGame_flag = 0;
    g_Actor_UpdateMountedState_float = 0;
    return result;
}

// sub_140742b90  name: PlayerCharacter::GetWaterCell  // src: FO4_PDB (PlayerCharacter::GetWaterCell, grow rv6 G1)
TESObjectCELL* PlayerCharacter::GetWaterCell(float radius /* src: GUESS (high) */) {
    SKD_FN(140742b90);
    TESObjectREFR* self = (TESObjectREFR*)this;
    bool clamped = false;  // src: GUESS (medium)
    float r = radius;  // src: GUESS (medium)
    if (radius > 2048.0f) {
        r = 2048.0f;
        clamped = true;
    }

    TESObjectCELL* cell = self->parentCell;
    if (!cell || (!IsInterior(cell) && !IsAttached(cell) && TES_GetWorldSpace((TES*)(*(char**)&g_tes)))) {
        float posX = self->data.location.x;  // src: GUESS (medium)
        float posY = self->data.location.y;  // src: GUESS (medium)

        float floorX = (float)(int)posX;  // src: GUESS (low)
        if (posX - floorX < 0.0f) {
            floorX -= 1.0f;
        }
        int cellX = (int)floorX >> 12;  // src: GUESS (medium)

        float floorY = (float)(int)posY;  // src: GUESS (low)
        if (posY - floorY < 0.0f) {
            floorY -= 1.0f;
        }
        int cellY = (int)floorY >> 12;  // src: GUESS (medium)

        int dx = 0;  // src: GUESS (medium)
        float minX = cellX << 12;  // src: GUESS (medium)
        float minY = cellY << 12;  // src: GUESS (medium)
        float maxX = minX + 4096.0f;  // src: GUESS (medium)
        float maxY = minY + 4096.0f;  // src: GUESS (medium)

        if (posX - r <= minX) {
            dx = -1;
            cell = TES_GetGridCellCell((TES*)(*(char**)&g_tes), cellX + dx, cellY);
        } else if (posX + r >= maxX) {
            dx = 1;
            cell = TES_GetGridCellCell((TES*)(*(char**)&g_tes), cellX + dx, cellY);
        }

        if (!cell || !IsAttached(cell)) {
            int dy = 0;  // src: GUESS (medium)
            if (posY - r <= minY) {
                dy = -1;
                cell = TES_GetGridCellCell((TES*)(*(char**)&g_tes), cellX, cellY + dy);
            } else if (posY + r >= maxY) {
                dy = 1;
                cell = TES_GetGridCellCell((TES*)(*(char**)&g_tes), cellX, cellY + dy);
            }

            if (!cell || !IsAttached(cell)) {
                if (dx != 0 && dy != 0) {
                    cell = TES_GetGridCellCell((TES*)(*(char**)&g_tes), cellX + dx, cellY + dy);
                    if (!cell || !IsAttached(cell)) {
                        if (clamped) {
                            Struct_140742b90_fallback* fallback = (Struct_140742b90_fallback*)TES_FindFirstGridCellWithWater((*(char**)&g_tes));  // src: GUESS (medium)
                            if (fallback) {
                                cell = (TESObjectCELL*)fallback->cell;
                            }
                        }
                    }
                }
            }
        }
    }

    if (cell && !IsAttached(cell)) {
        cell = nullptr;
    }
    return cell;
}

// sub_140740690  name: PlayerCharacter::~PlayerCharacter  // src: FO4_PDB (order: between 14073f670 and 140741370; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 3475, here 3255)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140740690: PlayerCharacter::~PlayerCharacter
void** PlayerCharacter::Destruct_140740690() {
    SKD_FN(140740690);
    (*(void**)this) = vtbl_1419296c0;
    *(void**)&static_cast<BSHandleRefObject&>(*this) = vtbl_14192a040;
    ((Struct_140740690_a1*)this)->unk30 = vtbl_14192a058;
    *(void**)(&static_cast<IAnimationGraphManagerHolder&>(*this)) = vtbl_14192a070;
    *(void**)&static_cast<MagicTarget&>(*this) = vtbl_14192a110;
    *(void**)&static_cast<ActorValueOwner&>(*this) = vtbl_14192a178;
    *(void**)&static_cast<ActorState&>(*this) = vtbl_14192a1c8;
    *(void**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*this) = vtbl_14192a280;
    ((Struct_140740690_a1*)this)->unkD8 = vtbl_14192a298;
    *(void**)(&static_cast<IPostAnimationChannelUpdateFunctor&>(*this)) = vtbl_14192a2b0;
    ((Struct_140740690_a1*)this)->unk2B8 = vtbl_14192a2c8;
    ((Struct_140740690_a1*)this)->unk2C0 = vtbl_14192a2e0;
    ((Struct_140740690_a1*)this)->unk2C8 = vtbl_14192a2f8;
    ((Struct_140740690_a1*)this)->unk2D0 = vtbl_14192a310;
    ((Struct_140740690_a1*)this)->unk2D8 = vtbl_14192a328;

    TESObjectREFR_pPlayerRefr = nullptr;

    Struct_140740690_v2* scriptEventSourceHolder = (Struct_140740690_v2*)ScriptEventSourceHolder::GetSingleton();
    sub_1407749c0((char*)&scriptEventSourceHolder->unkF20, (unsigned long long)(&((Struct_140740690_a1*)this)->unk2D0));

    long long* process = (long long*)this->currentProcess;  // src: GUESS (confidence: medium)
    if (process) {
        AIProcess_dtor(process);
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)process);
    }
    this->currentProcess = nullptr;

    ((Struct_140740690_ret*)(sub_14076f700(this)))->unk08 = nullptr;

    Struct_140747d60* attachedObject = (Struct_140747d60*)*(char**)&this->cellAttachedModel;
    if (attachedObject) {
        NiNode* sub = (NiNode*)attachedObject->unk30;
        sub->DetachChild2((NiAVObject*)attachedObject);
        NiRefObject* refObject = (NiRefObject*)*(char**)&this->cellAttachedModel;
        if (refObject) {
            this->cellAttachedModel = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&refObject->_refCount, -1) == 1) {
                refObject->DeleteThis();
            }
        }
    }

    this->DestroyMouseSprings();
    this->Actor::DestroyActorMover();

    for (Struct_140740690_i* i = (Struct_140740690_i*)*(char**)&this->questLog.next; i; *(char**)& this->questLog.next = (char*)i) {
        char** nextSlot = (char**)&i->next;
        i = (Struct_140740690_i*)*nextSlot;
        *nextSlot = nullptr;
        void** cur = (void**)this->questLog.next;
        if (cur) {
            BSSimpleList_TESQuestStageItem_dtor(cur);
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)cur);
        }
    }
    this->questLog.item = nullptr;

    Struct_140377030* targetEntries = (Struct_140377030*)*(char**)&this->questTargets.entries;
    int remaining;
    if (targetEntries) {
        remaining = this->questTargets.capacity;
        if (remaining) {
            void** unk10 = &targetEntries->unk10;
            do {
                --remaining;
                if (*unk10) {
                    Opaque_140740690_v13* targetList = (Opaque_140740690_v13*)RECORD_OF(HashTableSlot, next, unk10)->value;
                    if (targetList) {
                        ClearBSTArray((char*)targetList);
                        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)targetList);
                    }
                    *unk10 = nullptr;
                }
                unk10 += 3;
            } while (remaining);
            remaining = this->questTargets.capacity;
        }
    } else {
        this->questTargets.capacity = 0;
        remaining = 0;
    }
    this->questTargets.free = remaining;
    this->questTargets.good = remaining;

    Struct_140740690_arr590* arr590 = (Struct_140740690_arr590*)&this->objectives;
    if (*(void**)arr590) {
        ((void (*)(void** holder))BSTArrayHeapAllocator_Deallocate)((void**)arr590);
        arr590->count = 0;
    }

    DWORD tid = GetCurrentThreadId();
    _mm_lfence();
    bool locked = false;
    if (this->referenceLock.owningThread == tid) {
        _InterlockedIncrement((volatile long*)&this->referenceLock.lockCount);
        locked = true;
    } else {
        if (_InterlockedCompareExchange((volatile long*)&this->referenceLock.lockCount, 1, 0) == 0) {
            this->referenceLock.owningThread = tid;
            _mm_sfence();
            locked = true;
        }
    }
    if (locked) {
        ((void (*)(char*, void*, unsigned int))(*(PlayerCharacter_vtbl**)this)->Set3D)((char*)this, nullptr, true);
        _mm_lfence();
        if (this->referenceLock.owningThread == GetCurrentThreadId()) {
            if (this->referenceLock.lockCount == 1) {
                this->referenceLock.owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&this->referenceLock.lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&this->referenceLock.lockCount);
            }
        }
    }

    if (BSSoundHandle_IsValid((int*)&this->unusedSound)) {
        this->unusedSound.soundID = BSSoundHandle_NullHandle;
        *(unsigned char*)&this->unusedSound.assumeSuccess = g_PlayerCharacter_flag_3;
        this->unusedSound.state = g_PlayerCharacter_int;
        this->cachedSoundID = 0;
    }
    if (BSSoundHandle_IsValid((int*)&this->magicFailureSound)) {
        BSSoundHandle_Stop((int*)&this->magicFailureSound);
        BSSoundHandle_NonForwardingRelease((int*)&this->magicFailureSound);
        this->magicFailureSound.soundID = BSSoundHandle_NullHandle;
        *(unsigned char*)&this->magicFailureSound.assumeSuccess = g_PlayerCharacter_flag_3;
        this->magicFailureSound.state = g_PlayerCharacter_int;
    }
    if (BSSoundHandle_IsValid((int*)&this->shoutFailureSound)) {
        BSSoundHandle_Stop((int*)&this->shoutFailureSound);
        BSSoundHandle_NonForwardingRelease((int*)&this->shoutFailureSound);
        this->shoutFailureSound.soundID = BSSoundHandle_NullHandle;
        *(unsigned char*)&this->shoutFailureSound.assumeSuccess = g_PlayerCharacter_flag_3;
        this->shoutFailureSound.state = g_PlayerCharacter_int;
    }

    for (Struct_140740690_j* j = (Struct_140740690_j*)*(char**)&this->droppedRefList.next; j; *(char**)& this->droppedRefList.next = (char*)j) {
        char** nextSlot = (char**)&j->next;
        j = (Struct_140740690_j*)*nextSlot;
        *nextSlot = nullptr;
        LN* cur = (LN*)this->droppedRefList.next;
        if (cur) {
            ((void (*)(LN* self, ClearCb cb, Opaque_14017f760_arg* arg))BSSimpleList_Clear_7f760)(cur, nullptr, nullptr);
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)cur);
        }
    }
    this->droppedRefList.item = 0;

    for (Struct_140740690_k* k = (Struct_140740690_k*)*(char**)&this->unusedNote2; k; *(char**)& this->unusedNote2 = (char*)k) {
        char** nextSlot = (char**)&k->next;
        k = (Struct_140740690_k*)*nextSlot;
        *nextSlot = nullptr;
        void** cur = (void**)this->unusedNote2;
        if (cur) {
            BSSimpleList_dtor_67230(cur);
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)cur);
        }
    }
    this->unusedNote = nullptr;

    sub_140778b30(this);
    sub_140778b70(this);
    ((DWORD(*)(PlayerCharacter * self)) PlayerCharacter_ClearMapMarkerArray)(this);
    PlayerCharacter_RemovePlayerMapMarker(this);

    Struct_140740690_v22* pathData = (Struct_140740690_v22*)*(char**)&this->playerMarkerPath;
    if (pathData) {
        TeleportPath_dtor((char*)pathData);
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)pathData);
    }
    this->playerMarkerPath = nullptr;

    long long playerSkills = (long long)this->skills;
    if (playerSkills) {
        ActorHandleHolder_dtor(playerSkills);
        ((void (*)(__int64 aw1))operator_delete_sized)(playerSkills);
    }
    this->skills = nullptr;

    if (ViewCaster_pInstance) {
        Holder_dtor(ViewCaster_pInstance);
        ViewCaster_pInstance = nullptr;
    }
    if ((*(void***)&PlayerCamera_pInstance)) {
        ((PolymorphicObject*)(*(void***)&PlayerCamera_pInstance))->DeletingDtor(0);
        (*(void***)&PlayerCamera_pInstance) = nullptr;
    }
    if (UI_pInstance) {
        BSTEventSource_UnregisterSink(UI_pInstance + 8, &((Struct_140740690_a1*)this)->unk2B8);
        BSTEventSource_MenuModeChangeEvent_UnregisterSink(UI_pInstance + 0x60, &((Struct_140740690_a1*)this)->unk2C0);
    }
    if ((*(ControlMap**)&ControlMap_pInstance)) {
        MenuEventSource_RemoveListener((char*)&(*(ControlMap**)&ControlMap_pInstance)->sinks, &((Struct_140740690_a1*)this)->unk2C8);
    }

    Struct_140740690_v24* dstCursor = (Struct_140740690_v24*)*(char**)&this->crimeGoldMap.entries;
    int goldEntriesLeft;
    if (dstCursor) {
        goldEntriesLeft = this->crimeGoldMap.capacity;
        if (goldEntriesLeft) {
            do {
                --goldEntriesLeft;
                if (dstCursor->next) {
                    ((void (*)(void*, void*))EmptyFunction_6b160)(dstCursor, ((Struct_140740690_v24_2*)dstCursor)->mapValue);
                    dstCursor->next = nullptr;
                }
                ++dstCursor;
            } while (goldEntriesLeft);
            goldEntriesLeft = this->crimeGoldMap.capacity;
        }
    } else {
        this->crimeGoldMap.capacity = 0;
        goldEntriesLeft = 0;
    }
    this->crimeGoldMap.free = goldEntriesLeft;
    this->crimeGoldMap.good = goldEntriesLeft;

    Struct_140740690_v26* stolenEntries = (Struct_140740690_v26*)*(char**)&this->stolenItemValueMap.entries;
    int stolenEntriesLeft;
    if (stolenEntries) {
        stolenEntriesLeft = this->stolenItemValueMap.capacity;
        if (stolenEntriesLeft) {
            do {
                --stolenEntriesLeft;
                if (stolenEntries->next) {
                    ((void (*)(void*, void*))EmptyFunction_6b180)(stolenEntries, ((Struct_140740690_v24_2*)stolenEntries)->mapValue);
                    stolenEntries->next = nullptr;
                }
                ++stolenEntries;
            } while (stolenEntriesLeft);
            stolenEntriesLeft = this->stolenItemValueMap.capacity;
        }
    } else {
        this->stolenItemValueMap.capacity = 0;
        stolenEntriesLeft = 0;
    }
    this->stolenItemValueMap.free = stolenEntriesLeft;
    this->stolenItemValueMap.good = stolenEntriesLeft;

    Struct_140740690_v26* friendEntry = (Struct_140740690_v26*)*(char**)&this->factionOwnerFriendsMap.entries;
    int friendsLeft;
    if (friendEntry) {
        friendsLeft = this->factionOwnerFriendsMap.capacity;
        if (friendsLeft) {
            do {
                --friendsLeft;
                if (friendEntry->next) {
                    ((void (*)(void*, void*))EmptyFunction_6b170)(friendEntry, ((Struct_140740690_v24_2*)friendEntry)->mapValue);
                    friendEntry->next = nullptr;
                }
                ++friendEntry;
            } while (friendsLeft);
            friendsLeft = this->factionOwnerFriendsMap.capacity;
        }
    } else {
        this->factionOwnerFriendsMap.capacity = 0;
        friendsLeft = 0;
    }
    this->factionOwnerFriendsMap.free = friendsLeft;
    this->factionOwnerFriendsMap.good = friendsLeft;

    Struct_140740690_v26* sayOnceEntry = (Struct_140740690_v26*)*(char**)&this->currentSayOnceInfosMap.entries;
    int sayOnceLeft;
    if (sayOnceEntry) {
        sayOnceLeft = this->currentSayOnceInfosMap.capacity;
        if (sayOnceLeft) {
            do {
                --sayOnceLeft;
                if (sayOnceEntry->next) {
                    ((void (*)(void*, void*))EmptyFunction_6b140)(sayOnceEntry, ((Struct_140740690_v30*)sayOnceEntry)->mapValue);
                    sayOnceEntry->next = nullptr;
                }
                ++sayOnceEntry;
            } while (sayOnceLeft);
            sayOnceLeft = this->currentSayOnceInfosMap.capacity;
        }
    } else {
        this->currentSayOnceInfosMap.capacity = 0;
        sayOnceLeft = 0;
    }
    this->currentSayOnceInfosMap.free = sayOnceLeft;
    this->currentSayOnceInfosMap.good = sayOnceLeft;

    Struct_140740690_arr4C0* arr4C0 = (Struct_140740690_arr4C0*)&this->addedPerks;
    if (*(void**)arr4C0) {
        ((void (*)(void** holder))BSTArrayHeapAllocator_Deallocate)((void**)arr4C0);
        arr4C0->count = 0;
    }
    Struct_140740690_arr4D8* arr4D8 = (Struct_140740690_arr4D8*)&this->perks;
    if (*(void**)arr4D8) {
        ((void (*)(void** holder))BSTArrayHeapAllocator_Deallocate)((void**)arr4D8);
        arr4D8->count = 0;
    }
    Struct_140740690_arr4F0* arr4F0 = (Struct_140740690_arr4F0*)&this->standingStonePerks;
    if (*(void**)arr4F0) {
        ((void (*)(void** holder))BSTArrayHeapAllocator_Deallocate)((void**)arr4F0);
        arr4F0->count = 0;
    }

    BSPointerHandleManagerInterface_Destroy(&this->commandWaitMarker);

    Struct_14075d0a0* preTransformationData = this->preTransformationData;
    if (preTransformationData) {
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)preTransformationData);
    }

    if (g_TargetLockList_data) {
        ((void (*)(void** holder))BSTArrayHeapAllocator_Deallocate)(&g_TargetLockList_data);
        g_TargetLockList_count = 0;
    }

    void* data = &this->bowDrawTimers.data;
    if ((*(int*)&this->bowDrawTimers.capacity) >= 0) {
        data = this->bowDrawTimers.data;
    }
    if (data) {
        ((void (*)(int* rec))BSTSmallArrayHeapAllocatorCore_Deallocate)((int*)&this->bowDrawTimers);
        this->bowDrawTimers.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->bowDrawTimers.size);
    }

    ClearBSTArray((char*)&this->unkB60);
    ClearBSTArray((char*)&this->tintMasks);
    ClearBSTArray((char*)&this->actorsToDisplayOnTheHUDArray);

    ReleaseRefObj((char*)this->targeted3D);
    ReleaseRefObj((char*)this->thirdPersonLight);
    ReleaseRefObj((char*)this->firstPersonLight);
    ReleaseRefObj((char*)this->firstPerson3D);

    char* animSet = (char*)this->largeBiped;
    if (animSet && _InterlockedExchangeAdd((volatile long*)animSet, -1) == 1) {
        BipedAnim_dtor(animSet);
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)animSet);
    }

    BSTSmallArray_NiPointer_bhkMouseSpringAction_4_Clear((int*)&this->grabSpring, 1);
    BSTArrayBase_dtor_e0ca0(&this->grabSpringsSize);

    ReleaseRefObj((char*)this->cellAttachedModel);

    this->randomDoorSpaceMap.unk00 = vtbl_141929680;
    NiTMapBase_DFALL_unsigned_int_unsigned_char_RemoveAll(&this->randomDoorSpaceMap);
    this->randomDoorSpaceMap.unk00 = vtbl_141929640;
    NiTMapBase_DFALL_unsigned_int_unsigned_char_RemoveAll(&this->randomDoorSpaceMap);
    crt_NiFree(((char*)this->randomDoorSpaceMap.unk10));

    for (Struct_140740690_m* m = (Struct_140740690_m*)*(char**)&this->droppedRefList.next; m; *(char**)& this->droppedRefList.next = (char*)m) {
        char** nextSlot = (char**)&m->next;
        m = (Struct_140740690_m*)*nextSlot;
        *nextSlot = nullptr;
        char* cur = (char*)this->droppedRefList.next;
        if (cur) {
            ExtraRoomRefDataBlock_BSSimpleList_ClearNodes(cur);
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)cur);
        }
    }
    this->droppedRefList.item = 0;

    sub_140768290((char*)SCATTER_BODY(&this->currentSayOnceInfosMap));
    sub_140768350((char*)SCATTER_BODY(&this->questTargets));

    ClearBSTArray((char*)arr590);
    BSSimpleList_TESQuestStageItem_dtor((void**)&this->questLog);
    ClearBSTArray((char*)&this->imageSpaceModifierAnims2);
    ClearBSTArray((char*)&this->imageSpaceModifierAnims1);
    ClearBSTArray((char*)&this->runesCast);
    ClearBSTArray((char*)&this->velocityArray);
    ClearBSTArray((char*)&this->currentMapMarkers);
    ClearBSTArray((char*)arr4F0);
    ClearBSTArray((char*)arr4D8);
    ClearBSTArray((char*)arr4C0);

    BSSimpleList_dtor_67230((void**)&this->unusedNote);
    ClearTableAndFree((char*)SCATTER_BODY(&this->factionOwnerFriendsMap));
    BSTArrayBase_Destroy_68590((char*)SCATTER_BODY(&this->stolenItemValueMap));
    sub_140768410((char*)SCATTER_BODY(&this->crimeGoldMap));

    ((Struct_140740690_a1*)this)->unk2D8 = vtbl_1417f3e70;
    ((Struct_140740690_a1*)this)->unk2D0 = vtbl_141929628;
    ((Struct_140740690_a1*)this)->unk2C8 = vtbl_141929610;
    ((Struct_140740690_a1*)this)->unk2C0 = vtbl_1418fd5d8;
    ((Struct_140740690_a1*)this)->unk2B8 = vtbl_14185ec08;

    sub_140768180((char*)((Struct_140740690_a1*)this)->unk390);
    sub_1407680c0((char*)((Struct_140740690_a1*)this)->unk338);
    PlayerCharacter_ThreeArrays_dtor(&this->sinks);

    return this->Destruct_140670e20();
}

// sub_140743d40  name: PlayerCharacter::CopyToInventoryActor  // src: FO4_PDB (?CopyToInventoryActor@PlayerCharacter@@QEAAXPEAVActor@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.7 above the next one)
// sub_140743d40: iterate 42 entries of a[0]->table, virtual-dispatch on each non-self entry via a2 vtbl+0x2d0
void* PlayerCharacter::CopyToInventoryActor(void* other__p) {
    SKD_FN(140743d40);
    Struct_140743d40_other_* owner /* src: GUESS (low) */ = (Struct_140743d40_other_*)this;
    Struct_140743d40_other_* other /* src: GUESS (low) */ = (Struct_140743d40_other_*)other__p;
    Struct_140743d40_other_* self = owner;
    Struct_140743d40_other_* other_ = other;  // src: GUESS (low)
    Struct_140743d40_target* target = other_->baseForm;  // src: GUESS (low)
    (*(void (**)(void*, void*))(*(char**)target + 0x178))(target, self->baseForm);
    TESContainer_ClearDataComponent_e0360((TESContainer*)&target->container);  // TESContainer::ClearContainerObjects on target's container  // src: GUESS (low)
    void* result = (*(void* (**)(void*, int))((Struct_140743d40_unk00*)self->unk00)->unk3F0)(self, 0);  // src: GUESS (low)
    Struct_140743d40_table* table = (Struct_140743d40_table*)result;  // src: GUESS (low)
    if (table->entries) {
        char* skipRef = (char*)TESNPC_GetSkin((TESNPC*)((TESActorBase * (*)(Actor * a)) Actor_GetActorBase)((Actor*)self));  // entry matching this ref is skipped (src: GUESS (low))
        for (int idx = 0; idx < 0x2a; ++idx) {  // 42 entries  // src: GUESS (high)
            Struct_140743d40_entry* entry = (Struct_140743d40_entry*)((char*)(table->entries) + 0x78 * idx);  // src: GUESS (low)
            if (entry->wornCount) {
                char* entryRef = (char*)entry->entryRef;  // src: GUESS (low)
                if (entryRef) {
                    if (entryRef != skipRef) {
                        if (entryRef[0x1A] != 0x1A || (result = (void*)(*(unsigned char (**)(char*))(*(char**)entryRef + 0xC8))(entryRef), (unsigned char)(size_t)result)) {
                            result = (*(void* (**)(void*, void*, int, int, int))((Struct_140743d40_unk00_2*)other_->unk00)->unk2D0)(
                                other_, entry->entryRef, 0, 1, 0);
                        }
                    }
                }
            }
        }
    }
    return result;
}

// sub_140748650  name: PlayerCharacter::SetLastKnownGoodPosition  // src: FO4_PDB (order: between 1407481e0 and 140748c90; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 219, here 239)
// Reconstruct sub_140748650: updates actor fields (+0x488..+0x490, +0x998) from resolved mount/parent reference.
void PlayerCharacter::SetLastKnownGoodPosition() {
    SKD_FN(140748650);
    Struct_140748650_self* self /* src: GUESS (high) */ = (Struct_140748650_self*)this;
    RefGuard_140748650 guard;  // src: GUESS (medium)
    if (!Actor_GetMount((Actor_140748650*)self, &guard.p)) {
        Struct_140748650_prevRef* prevRef = (Struct_140748650_prevRef*)guard.p;  // src: GUESS (medium)
        if ((char*)prevRef != (char*)self) {
            if (self) {
                _InterlockedIncrement(&self->refCount);
            }
            guard.p = (char*)self;
            if (prevRef) {
                char* ctrl = (char*)&prevRef->handleRefObject;  // refcount block (src: GUESS (low))
                if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ctrl)->_refCount, -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)ctrl)->DeleteThis();
                }
            }
        }
    }
    Struct_140748650_resolved* resolved = (Struct_140748650_resolved*)guard.p;  // src: GUESS (medium)
    self->lastGoodPositionX = resolved->positionX;
    self->lastGoodPositionY = resolved->positionY;
    self->lastGoodPositionZ = resolved->positionZ;
    Struct_140748650_parent* parent = (Struct_140748650_parent*)resolved->parentCell;  // src: GUESS (medium)
    if (parent && (parent->cellFlags & 1) == 0 && parent->worldSpace) {
        uint8_t flag = parent->cellFlags & 1;  // src: GUESS (low)
        self->lastKnownGoodLocation = flag == 0 ? (char*)parent->worldSpace : nullptr;
    } else {
        self->lastKnownGoodLocation = parent;
    }
    char* ctrl = (char*)&resolved->handleRefObject;  // refcount block (src: GUESS (low))
    if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ctrl)->_refCount, -1) - 1) & 0x3FF) == 0) {
        ((NiRefObject*)ctrl)->DeleteThis();
    }
    guard.p = nullptr;
}

// sub_14074b720  name: PlayerCharacter::BuildPathToTarget  // src: LE_MAP (?BuildPathToTarget@PlayerCharacter@@QAEXPAVTESObjectREFR@@PAVTeleportPath@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.6)
// sub_14074b720 -- build two query records + a filter, run sub_1404d9c30 over `list`; retry-refresh list on failure
void PlayerCharacter::BuildPathToTarget(Actor* obj /* src: GUESS (medium) */, void* list__p, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(14074b720);
    Struct_14074b720_list* list /* src: GUESS (medium) */ = (Struct_14074b720_list*)list__p;
    // obj must resolve to a base ref (TESObjectREFR::GetBaseRef) before querying
    if (obj != 0 && obj->GetSpace() != 0 && list != 0) {
        G30 queryRefA;  // src: GUESS (low)
        Pathing_MakePathingLocation_d71a0(Pathing_pInstance, queryRefA.b, g_pPlayer);
        G30 queryRefB;  // src: GUESS (low)
        Pathing_MakePathingLocation(Pathing_pInstance, queryRefB.b, obj);
        unsigned filterFormId = hPlayer;  // src: GUESS (low)
        G50 filter;  // src: GUESS (low)
        PathingLockData_ctor_e2480(filter.b, &filterFormId, true);
        ((void (*)(void* list))TESFileCollection_Clear)(list);
        char found = Pathing_BuildLowPath(Pathing_pInstance, queryRefA.b, queryRefB.b, list, filter.b, (flag ^ 1) + 1, true);  // src: GUESS (low)
        if (found == 0) ((void (*)(void* list))TESFileCollection_Clear)(list);
    }
}

// sub_14074e600  name: PlayerCharacter::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// PlayerCharacter::LoadGame (sub_14074e600)
unsigned int PlayerCharacter::LoadGame_14074e600(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(14074e600);
    PlayerCharacter* const self_ = this;
    BGSLoadGameBuffer* stream = loadBuffer;
    unsigned char bTmp;

    Character_LoadGame((__int64)this, (__int64)loadBuffer);

    loadBuffer->LoadDataEndian(&bTmp, 1);
    ((void (*)(PlayerCharacter* self, unsigned char b))PlayerCharacter_Show1stPerson)(this, bTmp == 0);

    loadBuffer->LoadDataEndian(&this->sleepSeconds, 4);
    this->sleepSeconds = 0;

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.greetingPlayer &= ~8u;
    *(uint8_t*)&this->playerFlags.greetingPlayer |= (bTmp & 1) << 3;

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.greetingPlayer ^= (*(uint8_t*)&this->playerFlags.greetingPlayer ^ (bTmp << 6)) & 0x40;

    loadBuffer->LoadDataEndian(&this->greetTimer, 4);
    loadBuffer->LoadDataEndian(&this->hoursToSleep, 4);
    loadBuffer->LoadDataEndian(&this->murder, 1);
    loadBuffer->LoadDataEndian(&this->amountStolenSold, 4);

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.greetingPlayer = (*(uint8_t*)&this->playerFlags.greetingPlayer & 0x7F) | (bTmp << 7);

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.greetingPlayer ^= (*(uint8_t*)&this->playerFlags.greetingPlayer ^ (bTmp << 5)) & 0x20;

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.aiControlledFromPos &= ~0x40u;
    *(uint8_t*)&this->playerFlags.aiControlledFromPos |= (bTmp & 1) << 6;

    if (this->Get3D2()) {
        TESNPC_ClearHead(self_->data.objectReference);
        AIProcess_Set3DUpdateFlag((char*)self_->currentProcess, (char*)8);
    }

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.aiControlledFromPos = (*(uint8_t*)&this->playerFlags.aiControlledFromPos & 0x7F) | (bTmp << 7);

    Vec3_14074e600 pos;
    *(uint64_t*)&pos.x = 0;
    *(uint32_t*)&pos.z = 0;

    loadBuffer->LoadDataEndian(&this->sitHeadingDelta, 4);
    loadBuffer->LoadDataEndian(&pos, 12);
    loadBuffer->LoadDataEndian(&this->eyeHeight, 4);
    loadBuffer->LoadDataEndian(&this->skillTrainingsThisLevel, 4);

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.greetingPlayer &= ~4u;

    if (GetSaveVersion(loadBuffer) >= 0xC) {
        loadBuffer->LoadDataEndian(&this->byCharGenFlag, 1);
    } else {
        loadBuffer->LoadDataEndian(&bTmp, 1);
        if (bTmp)
            this->byCharGenFlag |= 7u;
        else
            this->byCharGenFlag &= ~7u;
    }

    PlayerCharacter_LoadTimerRecords(&this->bowDrawTimers, loadBuffer);

    uint32_t playingTime = 0;  // src: GUESS (confidence: medium)
    loadBuffer->LoadDataEndian(&playingTime, 4);
    self_->totalPlayingTime = playingTime;

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.aiControlledFromPos ^= (*(uint8_t*)&this->playerFlags.aiControlledFromPos ^ (bTmp << 5)) & 0x20;

    loadBuffer->LoadDataEndian(&this->grabType, 4);
    loadBuffer->LoadDataEndian(&this->grabObjectWeight, 4);
    loadBuffer->LoadDataEndian(&this->grabDistance, 4);

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.escaping &= ~8u;
    *(uint8_t*)&this->playerFlags.escaping |= (bTmp & 1) << 3;

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.greetingPlayer ^= (*(uint8_t*)&this->playerFlags.greetingPlayer ^ (bTmp << 4)) & 0x10;

    loadBuffer->LoadDataEndian(&this->characterSeed, 4);
    loadBuffer->LoadDataEndian(&this->combatTimer, 4);
    loadBuffer->LoadDataEndian(&this->yieldTimer, 4);
    loadBuffer->LoadDataEndian(&this->numberofStealWarnings, 4);
    loadBuffer->LoadDataEndian(&this->stealWarningTimer, 4);
    loadBuffer->LoadDataEndian(&this->numberofPickpocketWarnings, 4);
    loadBuffer->LoadDataEndian(&this->pickPocketWarningTimer, 4);

    AITimeStamp_LoadGame((float*)&this->warnToLeaveTimeStamp, loadBuffer);

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.greetingPlayer ^= (*(uint8_t*)&this->playerFlags.greetingPlayer ^ (bTmp << 1)) & 2;

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.escaping ^= (*(uint8_t*)&this->playerFlags.escaping ^ (bTmp << 4)) & 0x10;

    loadBuffer->LoadDataEndian(&this->vampireFeedDetection, 4);
    loadBuffer->LoadDataEndian(&this->openCloseActivateTimer, 4);

    for (int k = 0; k < 7; ++k) {
        loadBuffer->LoadDataEndian((char*)&this->crimeCounts[0] + k * 4, 4);
    }

    PlayerCharacter_LoadSkillData(self_->skills, loadBuffer);
    loadBuffer->LoadDataEndian(&this->cachedVelocity, 12);
    AITimeStamp_LoadGame((float*)&this->cachedVelocityTimeStamp, loadBuffer);

    {
        unsigned want = stream->ReadVarCount();
        BSTArrayBase* arr = (BSTArrayBase*)&this->velocityArray;
        if (want) {
            unsigned cur = arr->size;
            if (want != cur) {
                unsigned cap = arr->cap;
                if (want > cap) {
                    bool ok = (cap == 0)
                                  ? BSTArrayHeapAllocator_Allocate(&arr->data, want, 0x10)
                                  : sub_140ce0d50(&arr->data, want, cur, 0, 0, 0x10);
                    if (!ok)
                        goto skip_resize_520;
                    cur = arr->size;
                    unsigned diff = want - cur;
                    Elem10_520* p = (Elem10_520*)arr->data + cur;
                    for (unsigned j = 0; j < diff; ++j) {
                        p[j].a = 0;
                        p[j].b = 0;
                        p[j].c = 0xFF7FFFFF;
                    }
                } else if (want >= cur) {
                    unsigned diff = want - cur;
                    Elem10_520* p = (Elem10_520*)arr->data + cur;
                    for (unsigned j = 0; j < diff; ++j) {
                        p[j].a = 0;
                        p[j].b = 0;
                        p[j].c = 0xFF7FFFFF;
                    }
                }
            }
        }
        arr->size = want;
    skip_resize_520:
        for (unsigned j = 0; j < want; ++j) {
            float* elem = (float*)((char*)arr->data + j * 0x10);
            loadBuffer->LoadDataEndian(elem, 12);
            AITimeStamp_LoadGame(elem + 3, loadBuffer);
        }
    }

    {
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        *(void**)&this->defaultClass = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420e9f50, 0);
    }

    {
        int id = 0;
        loadBuffer->ReadTag3(&id);
        TESForm* form = TESForm_GetFormByNumericID(id);
        if (form) {
            RefGuard_14074e600 guard;
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->playerMapMarker, &guard.p);
            Actor* ref = (Actor*)guard.p;
            if (!ref) {
                void* mem = MMAlloc(0xA0);
                TESObjectREFR* created = (TESObjectREFR*)(mem ? (char*)TESObjectREFR_ctor(mem, nullptr, nullptr, nullptr) : nullptr);
                if (created) {
                    _InterlockedIncrement((volatile long*)&*(int*)&created->_refCount);
                    ref = (Actor*)created;
                    guard.p = (char*)created;
                }
                unsigned hTmp;
                self_->playerMapMarker = *CreateRefHandle(&hTmp, ref);
                ref->SetObjectReference((TESBoundObject*)pXMarkerHeading);
                ((TESForm*)((TESObjectREFR*)ref))->SetTemporary();
            }
            ref->data.location.x = pos.x;
            ref->data.location.y = pos.y;
            ref->data.location.z = pos.z;
            uint8_t ftype = form->formType;
            if (ftype == 0x3C) {
                *(void**)&ref->parentCell = form;
            } else if (ftype == 0x47) {
                unsigned long long r = TESWorldSpace_GetPersistentCell((char*)form);
                if (r)
                    *(unsigned long long*)&ref->parentCell = r;
            }
            ((void (*)(TESObjectREFR* a, Actor* obj, void* list, unsigned char flag))PlayerCharacter_BuildPathToTarget)(this, ref, self_->playerMarkerPath, 0);
        }
    }

    PlayerRegionState_LoadGame((*(char**)&PlayerRegionState_pInstance), stream);
    loadBuffer->ReadTag3((int*)&this->closestConversation);
    loadBuffer->ReadTag3((int*)&this->aiConversationRunning);

    {
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        Struct_14074e600_r* r = (Struct_14074e600_r*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de278, 0);
        uint32_t h;
        if (r && (r->refCount & 0x3FF) == 0) {
            h = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
        } else {
            unsigned tmp;
            CreateRefHandle(&tmp, (TESObjectREFR*)r);
            h = tmp;
        }
        this->grabbedObject = h;
    }

    {
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        Struct_14074e600_r* r = (Struct_14074e600_r*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420df628, 0);
        uint32_t h;
        if (r && (r->refCount & 0x3FF) == 0) {
            h = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
        } else {
            uint32_t tmp;
            BSPointerHandleManager_GetHandle(&tmp, (TESObjectREFR*)r);
            h = tmp;
        }
        this->autoAimActor = h;
    }

    {
        int prevIdx = 0xF;
        for (unsigned count = stream->ReadVarCount(); count; --count) {
            uint32_t idx;
            loadBuffer->LoadDataEndian(&idx, 4);
            if (idx <= 0xE) {
                uint32_t* slot = (uint32_t*)((Struct_14074e600_a1_el*)this)[((int64_t)(int32_t)idx + 0xA9)].actionTimer;
                loadBuffer->LoadDataEndian(slot, 4);
                int id = 0;
                loadBuffer->ReadTag3(&id);
                void* f = TESForm_GetFormByNumericID(id);
                Struct_14074e600_r* r = (Struct_14074e600_r*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de278, 0);
                unsigned h;
                if (r && (r->refCount & 0x3FF) == 0) {
                    h = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
                } else {
                    CreateRefHandle(&h, (TESObjectREFR*)r);
                }
                slot[1] = h;
                if (prevIdx == 0xF) {
                    prevIdx = idx;
                    this->mostRecentAction = idx;
                } else {
                    int64_t p = prevIdx;
                    prevIdx = idx;
                    *(uint32_t*)((char*)this + p * 12 + 0x7F4) = idx;
                }
            }
        }
    }

    {
        unsigned count = stream->ReadVarCount();
        for (unsigned i = 0; i < count; ++i) {
            uint16_t wVal = 0;
            uint8_t bVal = 0;
            int id = 0;
            loadBuffer->ReadTag3(&id);
            void* f = TESForm_GetFormByNumericID(id);
            TESQuest* quest = (TESQuest*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de418, 0);
            loadBuffer->LoadDataEndian(&wVal, 2);
            loadBuffer->LoadDataEndian(&bVal, 1);
            if (quest) {
                Struct_1403546c0* questStage = (Struct_1403546c0*)TESQuest_FindStage(quest, wVal);
                if (questStage) {
                    BGSQuestObjective* questObjective = TESQuestStage_GetStageItem(questStage, bVal);
                    if (questObjective) {
                        Struct_14074e600_newNode* node = (Struct_14074e600_newNode*)&this->questLog;
                        for (Struct_14074e600_next* next = (Struct_14074e600_next*)node->next; next; next = next->next)
                            node = (Struct_14074e600_newNode*)next;
                        if (node->questObjective) {
                            Struct_14074e600_newNode* newNode = (Struct_14074e600_newNode*)MMAlloc(0x10);
                            if (newNode) {
                                newNode->questObjective = questObjective;
                                newNode->next = nullptr;
                                node->next = newNode;
                            } else {
                                node->next = nullptr;
                            }
                        } else {
                            node->questObjective = questObjective;
                        }
                    }
                }
            }
        }
    }

    {
        unsigned want = stream->ReadVarCount();
        BSTArrayBase* arr = (BSTArrayBase*)&this->objectives;
        if (want) {
            unsigned cur = arr->size;
            if (want != cur) {
                unsigned cap = arr->cap;
                if (want > cap) {
                    bool ok = (cap == 0)
                                  ? BSTArrayHeapAllocator_Allocate(&arr->data, want, 0x10)
                                  : sub_140ce0d50(&arr->data, want, cur, 0, 0, 0x10);
                    if (!ok)
                        goto skip_resize_590;
                    cur = arr->size;
                    unsigned diff = want - cur;
                    Elem10_590* p = (Elem10_590*)arr->data + cur;
                    for (unsigned j = 0; j < diff; ++j) {
                        p[j].a = 0;
                        p[j].b = 0;
                    }
                } else if (want >= cur) {
                    unsigned diff = want - cur;
                    Elem10_590* p = (Elem10_590*)arr->data + cur;
                    for (unsigned j = 0; j < diff; ++j) {
                        p[j].a = 0;
                        p[j].b = 0;
                    }
                }
            }
        }
        arr->size = want;
    skip_resize_590:
        for (unsigned j = 0; j < want; ++j) {
            BGSInstancedQuestObjective_LoadGame((char*)arr->data + j * 0x10, stream);
        }

        uint32_t sz = arr->size;
        char* it = sz ? (char*)arr->data : nullptr;
        while (true) {
            char* end = sz ? ((char*)arr->data + (size_t)sz * 0x10) : nullptr;
            if (it == end)
                break;
            if (sub_140391da0(it)) {
                it += 0x10;
                sz = arr->size;
            } else {
                char* base = (char*)arr->data;
                intptr_t idx = (it - base) >> 4;
                uint32_t curSz = arr->size;
                if (curSz == 1) {
                    sz = 1;
                    if (base) {
                        arr->size = 0;
                        sz = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems(&arr->size, base, idx, (int)idx + 1, curSz - (uint32_t)idx - 1, 0x10);
                    sz = --arr->size;
                }
                if (sz) {
                    it = (char*)arr->data + (size_t)(uint32_t)idx * 0x10;
                } else {
                    sz = 0;
                    it = nullptr;
                }
            }
        }
    }

    {
        unsigned combatGroupId = 0;
        loadBuffer->LoadDataEndian(&combatGroupId, 4);
        if (combatGroupId)
            *(void**)&this->combatGroup = FindEntryByKey_541f0(pCombatManager, combatGroupId);
    }

    {
        float firstGlobal = 0.0f, f2 = 0.0f;
        loadBuffer->LoadDataEndian(&firstGlobal, 4);
        loadBuffer->LoadDataEndian(&f2, 4);
        sub_140558c50(firstGlobal, f2);
    }

    {
        uint32_t controlFirst = 0, u2 = 0;
        loadBuffer->LoadDataEndian(&controlFirst, 4);
        loadBuffer->LoadDataEndian(&u2, 4);
        sub_140cefba0((*(char**)&ControlMap_pInstance), (char*)(uintptr_t)controlFirst, (char*)(uintptr_t)u2);
    }

    PlayerCamera_LoadGame((*(char**)&PlayerCamera_pInstance), stream);

    for (unsigned count = stream->ReadVarCount(); count; --count) {
        unsigned vals[4] = {0, 0, 0, 0};
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        unsigned long long fac = (unsigned long long)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de380, 0);
        loadBuffer->LoadDataEndian(&vals[0], 4);
        loadBuffer->LoadDataEndian(&vals[1], 4);
        loadBuffer->LoadDataEndian(&vals[2], 4);
        loadBuffer->LoadDataEndian(&vals[3], 4);
        BSScatterTable_Insert_664b0((char*)SCATTER_BODY(&this->crimeGoldMap), &fac, vals);
    }

    {
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        Struct_14074e600_r* r = (Struct_14074e600_r*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420df628, 0);
        uint32_t h;
        if (r && (r->refCount & 0x3FF) == 0) {
            h = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
        } else {
            uint32_t tmp;
            BSPointerHandleManager_GetHandle(&tmp, (TESObjectREFR*)r);
            h = tmp;
        }
        this->actorDoingPlayerCommand = h;
    }

    loadBuffer->LoadDataEndian(&this->advanceSkill, 4);
    loadBuffer->LoadDataEndian(&this->advanceAction, 4);

    {
        int id = 0;
        loadBuffer->ReadTag3(&id);
        *(void**)&((TESBoundObject**)&self_->actorsToDisplayOnTheHUDArray.size)[1] = TESForm_GetFormByNumericID(id);
    }

    loadBuffer->LoadDataEndian(&this->telekinesisDistance, 4);

    for (unsigned count = stream->ReadVarCount(); count; --count) {
        unsigned int vals[2] = {0, 0};
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        unsigned long long fac = (unsigned long long)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de380, 0);
        loadBuffer->LoadDataEndian(&vals[0], 4);
        loadBuffer->LoadDataEndian(&vals[1], 4);
        ((char (*)(char* a1, unsigned long long* loadBuffer, unsigned int* a3))BSTScatterTable_Insert_66860)((char*)SCATTER_BODY(&this->stolenItemValueMap), &fac, vals);
    }

    {
        unsigned want = stream->ReadVarCount();
        BSTArrayBase* arr = (BSTArrayBase*)&this->addedPerks;
        if (!want || want == arr->size || want <= arr->cap ||
            (arr->cap ? sub_140ce0d50(&arr->data, want, arr->size, 0, 0, 8)
                      : BSTArrayHeapAllocator_Allocate(&arr->data, want, 8))) {
            arr->size = want;
        }
        for (unsigned j = 0; j < want; ++j) {
            void** base = (void**)arr->data;
            Struct_14075d0a0* item = (Struct_14075d0a0*)MMAlloc(0x10);
            if (item) {
                item->unk00 = 0;
                (item->unk08) = 1;
            } else {
                item = nullptr;
            }
            base[j] = item;
            int id = 0;
            loadBuffer->ReadTag3(&id);
            void* f = TESForm_GetFormByNumericID(id);
            item->unk00 = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dc168, 0);
            loadBuffer->LoadDataEndian((char*)base[j] + 8, 1);
        }
    }

    {
        unsigned want = stream->ReadVarCount();
        BSTArrayBase* arr = (BSTArrayBase*)&this->perks;
        if (!want || want == arr->size || want <= arr->cap ||
            (arr->cap ? sub_140ce0d50(&arr->data, want, arr->size, 0, 0, 8)
                      : BSTArrayHeapAllocator_Allocate(&arr->data, want, 8))) {
            arr->size = want;
        }
        for (unsigned j = 0; j < want; ++j) {
            void** base = (void**)arr->data;
            int id = 0;
            loadBuffer->ReadTag3(&id);
            void* f = TESForm_GetFormByNumericID(id);
            base[j] = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dc168, 0);
        }
    }

    {
        unsigned want = stream->ReadVarCount();
        BSTArrayBase* arr = (BSTArrayBase*)&this->standingStonePerks;
        if (want) {
            unsigned cur = arr->size;
            if (want != cur) {
                unsigned cap = arr->cap;
                if (want > cap) {
                    bool ok = (cap == 0)
                                  ? BSTArrayHeapAllocator_Allocate(&arr->data, want, 0x10)
                                  : sub_140ce0d50(&arr->data, want, cur, 0, 0, 0x10);
                    if (!ok)
                        goto skip_resize_4f0;
                    cur = arr->size;
                    unsigned diff = want - cur;
                    Elem10_4F0* p = (Elem10_4F0*)arr->data + cur;
                    for (unsigned j = 0; j < diff; ++j) {
                        p[j].a = nullptr;
                        p[j].b = 0;
                    }
                } else if (want >= cur) {
                    unsigned diff = want - cur;
                    Elem10_4F0* p = (Elem10_4F0*)arr->data + cur;
                    for (unsigned j = 0; j < diff; ++j) {
                        p[j].a = nullptr;
                        p[j].b = 0;
                    }
                }
            }
        }
        arr->size = want;
    skip_resize_4f0:
        for (unsigned j = 0; j < want; ++j) {
            Elem10_4F0* base = (Elem10_4F0*)arr->data;
            int id = 0;
            loadBuffer->ReadTag3(&id);
            void* f = TESForm_GetFormByNumericID(id);
            base[j].a = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dc168, 0);
            loadBuffer->LoadDataEndian(&base[j].b, 4);
        }
    }

    loadBuffer->LoadDataEndian(&bTmp, 1);
    *(uint8_t*)&this->playerFlags.attemptedYieldInCurrentCombat &= ~0x40u;
    *(uint8_t*)&this->playerFlags.attemptedYieldInCurrentCombat |= (bTmp & 1) << 6;

    {
        int8_t crimeIndex = 0;
        uint16_t crimeSequence = 0;
        loadBuffer->LoadDataEndian(&crimeIndex, 1);
        if ((uint8_t)crimeIndex != 0xFF) {
            loadBuffer->LoadDataEndian(&crimeSequence, 2);
            *(void**)&this->resistArrestCrime = ProcessLists_GetCrimeByIndex((*(ProcessLists_14074e600**)&ProcessLists_pInstance), crimeIndex, crimeSequence);
        }
    }

    {
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        *(void**)&this->cachedWorldSpace = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de138, 0);
    }

    loadBuffer->LoadDataEndian(&this->exteriorPosition, 12);
    loadBuffer->LoadDataEndian(&this->commandTimer, 4);

    {
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        Struct_14074e600_r* r = (Struct_14074e600_r*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420df628, 0);
        uint32_t h;
        if (r && (r->refCount & 0x3FF) == 0) {
            h = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
        } else {
            uint32_t tmp;
            BSPointerHandleManager_GetHandle(&tmp, (TESObjectREFR*)r);
            h = tmp;
        }
        self_->lastRiddenMount = h;
    }

    {
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        Struct_14074e600_r* r = (Struct_14074e600_r*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de278, 0);
        uint32_t h;
        if (r && (r->refCount & 0x3FF) == 0) {
            h = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
        } else {
            unsigned tmp;
            CreateRefHandle(&tmp, (TESObjectREFR*)r);
            h = tmp;
        }
        this->commandWaitMarker = h;
    }

    {
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        Struct_14074e600_r* r = (Struct_14074e600_r*)RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420df628, 0);
        uint32_t h;
        if (r && (r->refCount & 0x3FF) == 0) {
            h = (*(uint32_t*)&BSUntypedPointerHandle_16_10_hNull);
        } else {
            uint32_t tmp;
            BSPointerHandleManager_GetHandle(&tmp, (TESObjectREFR*)r);
            h = tmp;
        }
        this->lightTarget = h;
    }

    BGSFaceGen_LoadTintData(&this->tintMasks, loadBuffer, this);
    loadBuffer->LoadDataEndian(&this->jailSentence, 4);

    {
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        *(void**)&self_->currentPrisonFaction = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de380, 0);
    }

    for (unsigned count = stream->ReadVarCount(); count; --count) {
        uint16_t words[4] = {0, 0, 0, 0};
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        void* fac = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420de380, 0);
        for (int k = 0; k < 4; ++k) {
            loadBuffer->LoadDataEndian(&words[k], 2);
        }
        char dummy;
        BSTScatterTable_u64_u16_4_insert((char*)SCATTER_BODY(&this->factionOwnerFriendsMap), &fac, words, &dummy);
    }

    {
        unsigned char isEscaping, b2, b3;
        loadBuffer->LoadDataEndian(&isEscaping, 1);
        *(uint8_t*)&this->playerFlags.escaping ^= (*(uint8_t*)&this->playerFlags.escaping ^ (isEscaping << 6)) & 0x40;

        loadBuffer->LoadDataEndian(&b2, 1);
        *(uint8_t*)&this->playerFlags.goToJailQueued &= ~4u;
        *(uint8_t*)&this->playerFlags.goToJailQueued |= (b2 & 1) << 2;

        loadBuffer->LoadDataEndian(&b3, 1);
        *(uint8_t*)&this->playerFlags.attemptedYieldInCurrentCombat ^= (*(uint8_t*)&this->playerFlags.attemptedYieldInCurrentCombat ^ (b3 << 1)) & 2;
    }

    if (GetSaveVersion(loadBuffer) >= 7) {
        unsigned char b4, b5, b6;
        loadBuffer->LoadDataEndian(&b4, 1);
        *(uint8_t*)&this->playerFlags.aiControlledFromPos ^= (*(uint8_t*)&this->playerFlags.aiControlledFromPos ^ (b4 << 1)) & 2;

        loadBuffer->LoadDataEndian(&b5, 1);
        *(uint8_t*)&this->playerFlags.aiControlledFromPos ^= (*(uint8_t*)&this->playerFlags.aiControlledFromPos ^ (b5 << 2)) & 4;

        loadBuffer->LoadDataEndian(&b6, 1);
        *(uint8_t*)&this->playerFlags.aiControlledFromPos ^= (*(uint8_t*)&this->playerFlags.aiControlledFromPos ^ (b6 << 3)) & 8;
    }

    sub_1405c16f0(stream);

    for (int k = 0; k < 2; ++k) {
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        *(void**)((char*)&this->lastOneHandItems[0] + k * 8) = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dba80, 0);
    }

    loadBuffer->LoadDataEndian(&this->perkCount, 1);

    for (unsigned count = stream->ReadVarCount(); count; --count) {
        long long val = 0;
        unsigned key;
        loadBuffer->ReadTag3((int*)&key);
        loadBuffer->LoadDataEndian(&val, 4);
        loadBuffer->LoadDataEndian((char*)&val + 4, 4);
        HashMap_InsertOrAssign_66180((char*)SCATTER_BODY(&this->currentSayOnceInfosMap), &key, &val);
    }

    if (GetSaveVersion(loadBuffer) >= 0xE) {
        loadBuffer->LoadDataEndian(&this->powerAttackTimer, 4);
    }

    if (GetSaveVersion(loadBuffer) >= 0x12) {
        unsigned char b7, b8, b9;
        loadBuffer->LoadDataEndian(&b7, 1);
        *(uint8_t*)&this->playerFlags.goToJailQueued ^= (*(uint8_t*)&this->playerFlags.goToJailQueued ^ (b7 << 3)) & 8;

        loadBuffer->LoadDataEndian(&b8, 1);
        *(uint8_t*)&this->playerFlags.goToJailQueued ^= (*(uint8_t*)&this->playerFlags.goToJailQueued ^ (b8 << 4)) & 0x10;

        loadBuffer->LoadDataEndian(&b9, 1);
        *(uint8_t*)&this->playerFlags.goToJailQueued ^= (*(uint8_t*)&this->playerFlags.goToJailQueued ^ (b9 << 5)) & 0x20;
    }

    if (GetSaveVersion(loadBuffer) >= 0x3B) {
        loadBuffer->LoadDataEndian(&this->sunGazeTimer, 4);
        int id = 0;
        loadBuffer->ReadTag3(&id);
        void* f = TESForm_GetFormByNumericID(id);
        *(void**)&this->sunGazeImageSpaceModifier = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dc138, 0);

        unsigned char b10;
        loadBuffer->LoadDataEndian(&b10, 1);
        *(uint8_t*)&this->playerFlags.dragonRideTargetLocked &= ~2u;
        *(uint8_t*)&this->playerFlags.dragonRideTargetLocked |= (b10 & 1) << 1;
    }

    if (GetSaveVersion(loadBuffer) >= 0x3D) {
        unsigned char hasBe0 = 0;
        loadBuffer->LoadDataEndian(&hasBe0, 1);
        if (hasBe0) {
            if (!this->preTransformationData) {
                uint64_t* mem = (uint64_t*)MMAlloc(0x40);
                if (mem) {
                    mem[4] = 0;
                    mem[5] = 0;
                    mem[0] = 0;
                    mem[1] = 0;
                    mem[2] = 0;
                    mem[3] = 0;
                    mem[6] = 0;
                    mem[7] = 0;
                } else {
                    mem = nullptr;
                }
                *(uint64_t**)&this->preTransformationData = mem;
            }
            for (int k = 0; k < 4; ++k) {
                void** pBe0 = (void**)this->preTransformationData;
                int id = 0;
                loadBuffer->ReadTag3(&id);
                void* f = TESForm_GetFormByNumericID(id);
                pBe0[k] = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dba60, 0);
            }
            {
                void** pBe0 = (void**)this->preTransformationData;
                int id = 0;
                loadBuffer->ReadTag3(&id);
                pBe0[5] = TESForm_GetFormByNumericID(id);
            }
            if (GetSaveVersion(loadBuffer) >= 0x3F) {
                for (int k = 0; k < 2; ++k) {
                    void** pBe0 = (void**)this->preTransformationData;
                    int id = 0;
                    loadBuffer->ReadTag3(&id);
                    void* f = TESForm_GetFormByNumericID(id);
                    pBe0[6 + k] = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420dba80, 0);
                }
            }
            if (GetSaveVersion(loadBuffer) >= 0x40) {
                void** pBe0 = (void**)this->preTransformationData;
                int id = 0;
                loadBuffer->ReadTag3(&id);
                void* f = TESForm_GetFormByNumericID(id);
                pBe0[4] = RTDynamicCast_a97da(f, 0, desc_1420db9f8, desc_1420e0550, 0);
            }
        }
    }

    if (GetSaveVersion(loadBuffer) >= 0x48) {
        loadBuffer->LoadDataEndian(&(*(uint32_t*)&g_PlayerCharacter_LoadGame_data), 4);
    } else if (GetSaveVersion(loadBuffer) >= 0x44) {
        unsigned char legacyLoadFlag;
        loadBuffer->LoadDataEndian(&legacyLoadFlag, 1);
        (*(uint32_t*)&g_PlayerCharacter_LoadGame_data) = (legacyLoadFlag != 0);
    }

    if (GetSaveVersion(loadBuffer) >= 0x46) {
        unsigned char loadFlagSecond;
        loadBuffer->LoadDataEndian(&loadFlagSecond, 1);
        g_PlayerCharacter_LoadGame_flag_2 = loadFlagSecond;
    }

    if (GetSaveVersion(loadBuffer) >= 0x47) {
        unsigned char loadFlagFirst, b14;
        loadBuffer->LoadDataEndian(&loadFlagFirst, 1);
        g_PlayerCharacter_LoadGame_flag = loadFlagFirst;
        loadBuffer->LoadDataEndian(&b14, 1);
        g_PlayerCharacter_LoadGame_flag_3 = b14;
        loadBuffer->LoadDataEndian(&(*(uint32_t*)&g_PlayerCharacter_ActivatePickRef_float), 4);
    }

    if (GetSaveVersion(loadBuffer) >= 0x4D) {
        unsigned char b15;
        loadBuffer->LoadDataEndian(&b15, 1);
        *(uint8_t*)&this->playerFlags.dragonRideTargetLocked ^= (*(uint8_t*)&this->playerFlags.dragonRideTargetLocked ^ (b15 << 3)) & 8;
    }

    char res = *(char*)&this->playerFlags.dragonRideTargetLocked;
    if ((res & 8) != 0 || (res = TESDataHandler_CheckModsLoaded(g_pTESDataHandler, 0)) != 0) {
        *(uint8_t*)&this->playerFlags.dragonRideTargetLocked &= ~8u;
        *(uint8_t*)&this->playerFlags.dragonRideTargetLocked |= 8u;
    } else {
        *(uint8_t*)&this->playerFlags.dragonRideTargetLocked &= ~8u;
    }
    return (unsigned int)(unsigned char)(res);
}

// sub_1407543b0  name: PlayerCharacter::SetPlayerStartSpells  // src: FO4_PDB (?SetPlayerStartSpells@PlayerCharacter@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 10.0)
void PlayerCharacter::SetPlayerStartSpells() {
    SKD_FN(1407543b0);
    Struct_1407543b0_self* self /* src: GUESS (medium) */ = (Struct_1407543b0_self*)this;
    Struct_1407543b0_container_2* container = (Struct_1407543b0_container_2*)self->baseForm;  // src: GUESS (medium) (object at self+0x40)
    if (container) {
        EffectSettingCollection_ClearKnownEffects();  // ClearAllPlayerKnownForms
        unsigned index = 0;  // src: GUESS (high) (loop counter into entry list)
        while (1) {
            Struct_1407543b0_list* list = (Struct_1407543b0_list*)container->list;  // src: GUESS (medium) (entry array holder)
            if (!list || index >= list->spellCount)
                break;
            char* entry = ((char**)list->spells)[(size_t)index];  // src: GUESS (medium) (entry pointer)
            if ((*(unsigned*)((*(char* (**)(char*))(*(char**)entry + 0x360))(entry) + 4) & 0x20000) != 0)
                TESSpellList_RemoveSpell_f1bb0((TESSpellList*)((Struct_1407543b0_container_3*)container)->spellList, entry, 0);  // TESFormList::RemoveForm
            else
                index = index + 1;
        }
        TESDataHandler* manager = g_pTESDataHandler;  // src: GUESS (medium) (global list owner)
        unsigned globalCount = manager->formArrays[22].size;  // src: GUESS (medium) (global list count)
        char** iter;  // src: GUESS (medium) (iterator into global list)
        if (globalCount)
            iter = (char**)manager->formArrays[22].data;
        else
            iter = nullptr;
        while (1) {
            char** end = globalCount ? (char**)((char*)manager->formArrays[22].data + 8 * (size_t)globalCount) : nullptr;  // src: GUESS (medium) (end of global list)
            if (iter == end)
                break;
            if (SetStartSpellFunctor(*iter) == 1) {  // MagicItem::AddToActorIfSkillThresholdMet
                globalCount = manager->formArrays[22].size;
                ++iter;
            } else {
                globalCount = manager->formArrays[22].size;
                if (globalCount)
                    iter = (char**)((char*)manager->formArrays[22].data + 8 * (size_t)globalCount);
                else
                    iter = nullptr;
            }
        }
    }
}

// sub_140755000  name: PlayerCharacter::SetLightPointer  // src: FO4_PDB (order: between 140754de0 and 1407568c0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 86, here 94)
// Assigns refcounted object pointer at +0x9A8 (if flag) or +0x9B0 (if !flag), releasing the old reference.
void PlayerCharacter::SetLightPointer(void* ptr__p, bool flag) {
    SKD_FN(140755000);
    RefObj_140755000* ptr = (RefObj_140755000*)ptr__p;
    BSLight* old;
    if (flag) {
        old = this->firstPersonLight;
        if ((RefObj_140755000*)old == ptr)
            return;
        if (ptr)
            _InterlockedIncrement(&ptr->refCount);
        *(RefObj_140755000**)&this->firstPersonLight = ptr;
    } else {
        old = this->thirdPersonLight;
        if ((RefObj_140755000*)old == ptr)
            return;
        if (ptr)
            _InterlockedIncrement(&ptr->refCount);
        *(RefObj_140755000**)&this->thirdPersonLight = ptr;
    }
    if (old && _InterlockedExchangeAdd(&*(volatile long*)&old->_refCount, -1) == 1)
        ((void (*)(void*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
}
