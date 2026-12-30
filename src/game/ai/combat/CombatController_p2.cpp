// CombatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatController.h
#include "types/BSHandleRefObject.h"
#include "types/CombatArea.h"
#include "types/CombatAreaStandard.h"
#include "types/Struct_1408c78c0.h"
#include "types/CombatController.h"
#include "types/CombatAimController.h"
#include "types/Struct_1406c6e80.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BGSEncounterZone.h"
#include "types/Actor.h"
#include "types/Character.h"
#include "types/HighProcessData.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/CombatTargetSelector.h"
#include "types/Struct_1405614a0.h"
#include "types/Struct_140563540.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESObjectREFR.h"
#include <stddef.h>
#include "bs_spin_lock.h"
#include "types/MagicCaster.h"
#include "types/CombatBehaviorContext.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
#include "types/Struct_1408366c0.h"
#include "types/AIProcess.h"
#include "types/CombatTargetSelectorStandard.h"
#include <new>
#include "types/BGSAIWorldLocationPointRadius.h"
#include "types/TESPackage.h"
#include "types/CombatAreaHoldPosition.h"
#include "types/BSPathingRequest.h"
#include "types/CombatBehaviorTree.h"

namespace {
// Struct_ControllerObj_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ControllerObj_i {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
};
}

namespace {
// Struct_ControllerObj_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ControllerObj_j {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_ControllerObj_k: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ControllerObj_k {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_1405610f0_resolvedB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405610f0_resolvedB {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1405610f0_resolvedA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405610f0_resolvedA {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140563850_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140563850_self {
    unsigned char _pad_0[0x20];
    void* behaviorController;  // 20  src: GUESS (low) (field of CombatController)
};
}

extern "C" float DAT_14324430c;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned char CombatController_CheckShouldUpdate(char* self);  // 1405606e0
extern "C" void CombatController_SetTarget(CombatController* self);  // 1405610f0
extern "C" void CombatController_UpdateAimLocation(CombatController* self);  // 140563b50
extern "C" long long sub_140563dc0(char* self);
extern "C" void sub_140824260(uint64_t* self);
extern "C" void CombatState_Update(char* self);  // 140855c70
extern "C" long long CombatBehaviorController_Update(char* self);  // 14086db90
namespace {
struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* refBase = p + 0x20;  // src: GUESS (medium)
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)refBase)->_refCount) & 0x3FF) == 0) {
                ((NiRefObject*)refBase)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
    }
};

struct LockGuard {
    volatile uint32_t* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile uint32_t* b = lock;  // src: GUESS (medium)
        if (b) {
            _mm_lfence();
            if (b[0] == GetCurrentThreadId()) {
                if (b[1] == 1) {
                    b[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&b[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&b[1]);
                }
            }
        }
    }
};

struct LookupPair {
    unsigned handle;
    uint32_t pad;
    char* ptr;
    __forceinline ~LookupPair() {}
};
}
namespace {
// Struct_1405609e0_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405609e0_refA {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1405609e0_refA) == 0x78, "Struct_1405609e0_refA layout");
}
namespace {
// Struct_1405609e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405609e0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405609e0_unk20) == 0x10, "Struct_1405609e0_unk20 layout");
}
namespace {
// Struct_1405609e0_heldA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405609e0_heldA {
    unsigned char _pad_0[0x20];
    Struct_1405609e0_unk20* refObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405609e0_heldA) == 0x30, "Struct_1405609e0_heldA layout");
}
extern "C" void Actor_IsPathing();  // 1406a6980
extern "C" BGSEncounterZone* TESObjectREFR_GetLocationEncounterZone(void* p);  // 140300b20
extern "C" bool CombatUtilities_CheckEncounterZoneBoundary(void* a, void* b);  // 14086ac60
extern "C" bool CombatController_SetCombatTarget(CombatController* self, Actor* flag);  // 1405614a0
extern "C" void CombatState_UpdateLow(void* p);  // 140856070
extern "C" void ExtraDataList_AddBadPositionExtra(char* self);  // 140169a90
extern "C" char DAT_1420b9d80;
namespace {
// Struct_1405610f0_smartA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405610f0_smartA {
    unsigned char _pad_0[0x20];
    unsigned char refObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405610f0_smartA) == 0x2C, "Struct_1405610f0_smartA layout");
}
namespace {
// Struct_1405610f0_smartB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405610f0_smartB {
    unsigned char _pad_0[0x20];
    unsigned char refObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405610f0_smartB) == 0x2C, "Struct_1405610f0_smartB layout");
}
namespace {
struct Pk {
    unsigned a;
    char* b;
};
}
extern "C" void CombatState_DoInitialUpdate(void* p);  // 140855b90
extern "C" void CombatInventory_Init(void* p);  // 140823ef0
extern "C" int CombatGroup_GetTargetDetectionLevel(void* p, char* q);  // 14081a600
extern "C" void ScriptEventSourceHolder_SendCombatEvent(HighProcessData* p, char** q, char** r, unsigned n);  // 1405651c0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned char CombatDialogueManager_StartDialogue_16f90(void* self, CombatController* request, unsigned param_3, unsigned param_4, unsigned char param_5);  // 140816f90
extern "C" void* DAT_1432543f0;
// Opaque_1405617a0_cmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405617a0_cmp;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle /* src: GUESS (high) */, char** out /* src: GUESS (high) */);  // 14018ff80
extern "C" bool sub_140564090(void* lhs /* src: GUESS (medium) */, void* rhs /* src: GUESS (medium) */);
extern "C" void QuickSortArray_64190(void* arr /* src: GUESS (medium) */, void* cmp /* src: GUESS (medium) */, unsigned low /* src: GUESS (medium) */, unsigned high /* src: GUESS (medium) */);  // 140564190
extern "C" unsigned DAT_14219e55c;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;  // src: GUESS (medium) (refcount block inside the object)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
    }
};

__forceinline bool not_bit1(unsigned v /* src: GUESS (low) */) {
    return (~(unsigned char)(v >> 1)) & 1;
}
}
namespace {
// Struct_140561900_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140561900_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140561900_arr) == 0x18, "Struct_140561900_arr layout");
}
extern "C" unsigned BSTArrayBase_AddUninitialized(void* a, void* functor, unsigned n, int sz);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
struct Functor {
    void* vtbl;
    void* arr;
    Functor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
};
}
namespace {
// Struct_140561c20_combatGroup: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140561c20_combatGroup {
    unsigned char _pad_0[0x4];
    unsigned int groupId;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140561c20_combatGroup) == 0x8, "Struct_140561c20_combatGroup layout");
}
struct BGSSaveGameBuffer;
struct VObj;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* self, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatBlackboard_SaveGame(Struct_140563540* self, BGSSaveGameBuffer* saveBuf, void* a3, void* a4);  // 140810470
extern "C" void CombatInventory_SaveGame(void* self, BGSSaveGameBuffer* saveBuffer);  // 140825510
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, VObj* obj);  // 140854fa0
extern "C" void CombatState_SaveGame(void* self, BGSSaveGameBuffer* saveBuf);  // 140857130
extern "C" __int64 CombatBehaviorController_SaveGame(char* self, BGSSaveGameBuffer* buf);  // 14086e5d0
namespace {

struct PtrArray {
    VObj** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
};

struct SpinLock {
    volatile unsigned long ownerThread;
    volatile long lockCount;
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        SpinLock* p = lock;
        if (p) {
            _mm_lfence();
            if (p->ownerThread == GetCurrentThreadId()) {
                if (p->lockCount == 1) {
                    p->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&p->lockCount);
                }
            }
        }
    }
};

__forceinline void WriteBuf(BGSSaveGameBuffer* buf, const void* src, unsigned int n) {
    typedef void (*Fn)(BGSSaveGameBuffer*, const void*, unsigned int, unsigned int, unsigned int);
    ((Fn)(void*)&BGSSaveGameBuffer_SaveDataEndian)(buf, src, n, n, 0);
}

__forceinline unsigned int GetArraySize(PtrArray* arr) {
    return arr ? arr->size : 0;
}

__forceinline unsigned int FindInArray(PtrArray* arr, VObj* const* target) {
    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = arr->size;
    unsigned int i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (arr->data[i] != *target)
                idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    return idx;
}

}
namespace {
// Struct_140561fd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140561fd0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x1C];
    void* unk50;  // 50
    unsigned char _pad_58[0x18];
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
    unsigned char _pad_88[0x10];
    void* unk98;                        // 98
    void* unkA0;                        // A0
    unsigned char _pad_A8[0x18];
    void* unkC0;  // C0
};
static_assert(sizeof(Struct_140561fd0_self) == 0xC8, "Struct_140561fd0_self layout");
}
extern "C" void BSTArray_NiPointer_CombatArea_BSTArrayHeapAllocator_SetSize(void* arr, unsigned int count);  // 140565370
extern "C" Actor* BGSLoadFormData_GetActor(char* s);  // 140637520
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void CombatBlackboard_LoadGame(char* self, BGSLoadGameBuffer* loadBuf);  // 140810590
extern "C" void CombatInventory_LoadGame(char* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 140825900
extern "C" void* FindEntryByKey_541f0(void* mgr, unsigned int id);  // 1408541f0
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" void CombatState_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 140857470
extern "C" void CombatBehaviorController_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 14086e7a0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void* DAT_143254a78;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
    char pad[4];
    void* owner;
};

struct SpinLock_140561fd0 {
    volatile unsigned long threadId;
    volatile long lockCount;
};

struct SpinLockGuard_140561fd0 {
    SpinLock_140561fd0* lock;
    __forceinline SpinLockGuard_140561fd0(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard_140561fd0() {
        SpinLock_140561fd0* l = lock;
        if (l) {
            _mm_lfence();
            if (l->threadId == GetCurrentThreadId()) {
                if (l->lockCount == 1) {
                    l->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&l->lockCount);
                }
            }
        }
    }
};

struct NiPtr {
    RefObj* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline NiPtr(RefObj* r) : p(r) {
        if (p) {
            _InterlockedIncrement(&p->refCount);
        }
    }
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);
            }
        }
    }
};

__forceinline void AssignRef(RefObj** slot, RefObj* val) {
    RefObj* old = *slot;
    if (old != val) {
        if (val) {
            _InterlockedIncrement(&val->refCount);
        }
        *slot = val;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((void (*)(void*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
        }
    }
}

__forceinline void ResizePtrArray(char* arr, unsigned int want) {
    if (!want) {
        *(unsigned int*)(arr + 0x10) = want;
        return;
    }
    unsigned int curSize = *(unsigned int*)(arr + 0x10);
    if (want == curSize) {
        *(unsigned int*)(arr + 0x10) = want;
        return;
    }
    unsigned int cap = *(unsigned int*)(arr + 0x08);
    if (want <= cap) {
        *(unsigned int*)(arr + 0x10) = want;
        return;
    }
    bool ok;
    if (cap) {
        ok = BSTArrayHeapAllocator_Reallocate((void**)arr, want, curSize, 0, 0, 8);
    } else {
        ok = BSTArrayHeapAllocator_Allocate((void**)arr, want, 8);
    }
    if (ok) {
        *(unsigned int*)(arr + 0x10) = want;
    }
}

}
namespace {
// Struct_140562620_recursiveLock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140562620_recursiveLock {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_140562620_recursiveLock) == 0x8, "Struct_140562620_recursiveLock layout");
}
extern "C" void CombatController_UpdateCurrentCombatStyle(CombatController* self) throw(...);  // 140561a40
namespace {
// Struct_140562800_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140562800_array {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140562800_array) == 0x18, "Struct_140562800_array layout");
}
namespace {
// Struct_140562800_lockRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140562800_lockRecord {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140562800_lockRecord) == 0x8, "Struct_140562800_lockRecord layout");
}
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
namespace {
struct AllocFn {
    void* vt;
    char* arr;
};
struct LockHold {
    void* g;
    __forceinline LockHold(volatile unsigned long* lock) { BSAutoLock_BSSpinLock_ctor(&g, lock); }
    ~LockHold() {}
};
}
struct CombatAimController;
extern "C" void BSTArrayBase_MoveItems(unsigned int* size, void* data, unsigned int to, unsigned int from, unsigned int count, unsigned int elementSize);  // 140ce0980
// BSTArrayBase::MoveElements
namespace {
// The array has no order: the last element takes the place of the removed one.
__forceinline void RemoveFast(clib::BSTArray<CombatAimController*>& array, const CombatAimController* item) {
    CombatAimController** items = (CombatAimController**)array.data;
    for (unsigned int i = 0; i < array.size; ++i) {
        if (items[i] != item)
            continue;
        const unsigned int behind = array.size - i - 1;
        const unsigned int moved = behind < 1 ? behind : 1;
        BSTArrayBase_MoveItems(&array.size, items, i, array.size - moved, moved, sizeof(items[0]));
        --array.size;
        return;
    }
}
}
namespace {
// Struct_140562ad0_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140562ad0_parent {
    unsigned char _pad_0[0x2C];
    unsigned int targetHandle;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140562ad0_parent) == 0x30, "Struct_140562ad0_parent layout");
}
namespace {
// Struct_140562ad0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140562ad0_entry {
    unsigned char _pad_0[0x10];
    void* caster;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* combatController;                        // 28  src: GUESS (low) (field of CombatAimController)
    unsigned int targetHandle;                 // 30  src: GUESS (low) (field of CombatAimController)
    unsigned char _pad_34[0x8];
    unsigned int ownerID;  // 3C  src: GUESS (low) (field of CombatAimController)
};
static_assert(sizeof(Struct_140562ad0_entry) == 0x40, "Struct_140562ad0_entry layout");
}
namespace {
// Struct_140563320_table_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140563320_table_2 {
    unsigned char _pad_0[0x8];
    unsigned char keyMap[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int storageCapacity;                 // 38  src: GUESS (medium)
    unsigned int storageSize;                 // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140563320_table_2) == 0x40, "Struct_140563320_table_2 layout");
}
namespace {
// Struct_140563320_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140563320_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140563320_unk20) == 0x10, "Struct_140563320_unk20 layout");
}
// Opaque_140563320_keyPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140563320_keyPtr;
namespace {
// Struct_140563320_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563320_refHolder {
    unsigned char _pad_0[0x20];
    Struct_140563320_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140563320_refHolder) == 0x30, "Struct_140563320_refHolder layout");
}
// Opaque_140563320_newData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140563320_newData;
namespace {
// Struct_140563320_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140563320_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int slotOffset;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140563320_node) == 0x18, "Struct_140563320_node layout");
}
namespace {
// Struct_140563320_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140563320_table {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140563320_table) == 0x40, "Struct_140563320_table layout");
}
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" unsigned* TESObjectREFR_GetWorldLocation(char* self, unsigned* out);  // 1402f0b70
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTHashMap_Insert_644c0(char* self, void** key, unsigned* val, char* out);  // 1405644c0
extern "C" char DAT_1420b9ff0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
// Struct_140563540_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140563540_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int valueOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140563540_node) == 0x18, "Struct_140563540_node layout");
}
namespace {
struct RefRelease {
    char* p;
    RefRelease() : p(0) {}
    ~RefRelease() {
        if (p) {
            if ((((unsigned)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_140563980_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563980_entry {
    unsigned char _pad_0[0x3C];
    unsigned int ownerID;                 // 3C  src: GUESS (low) (field of CombatAimController)
    float lastUpdateTime;                        // 40  src: GUESS (medium)
    float updateInterval;                        // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_140563980_entry) == 0x48, "Struct_140563980_entry layout");
}
namespace {
// Struct_140563980_guardCopy: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140563980_guardCopy {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140563980_guardCopy) == 0x8, "Struct_140563980_guardCopy layout");
}
namespace {
// Struct_140563b50_curEntry3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563b50_curEntry3 {
    unsigned char _pad_0[0x18];
    unsigned char aimLocation[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140563b50_curEntry3) == 0x20, "Struct_140563b50_curEntry3 layout");
}
namespace {
// Struct_140563b50_curTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563b50_curTarget {
    unsigned char _pad_0[0x40];
    float updateTime;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140563b50_curTarget) == 0x44, "Struct_140563b50_curTarget layout");
}
namespace {
// Struct_140563b50_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563b50_target {
    unsigned char _pad_0[0x1F8];
    char* race;  // 1F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_140563b50_target) == 0x200, "Struct_140563b50_target layout");
}
namespace {
// Struct_140563b50_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563b50_subObj {
    unsigned char _pad_0[0x154];
    float aimAngleTolerance;  // 154  src: GUESS (medium)
};
static_assert(sizeof(Struct_140563b50_subObj) == 0x158, "Struct_140563b50_subObj layout");
}
struct Actor;
extern "C" void Actor_SetLookAtTarget_a6b20(void* self, void* p, float a, float b, float e);  // 1406a6b20
extern "C" void Actor_ClearLookAtTarget(Actor* self);  // 1406a6c90
extern "C" float Actor_GetMaximumAimHeadingAngle(char* self);  // 1406ade00
extern "C" unsigned int CombatAimController_CalculatePriority(CombatAimController* self, unsigned int arg);  // 14080a290
extern "C" float Actor_GetNormalizedAngleAcceleration(void* self);  // 140686220
extern "C" float DAT_1418121c8;
extern "C" float DAT_1420a0e80;
extern "C" float DAT_1420a3d30;
extern "C" float DAT_1420a3d78;
namespace {

struct SpinLockGuard_140563b50 {
    volatile unsigned long* lock;
    __forceinline SpinLockGuard_140563b50(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard_140563b50() {
        volatile unsigned long* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned int handle;
    char* ptr;
};

__forceinline bool test_bit(unsigned int v, int b) {
    return ((unsigned char)(v >> b) & 1) != 0;
}

__forceinline bool test_not_bit(unsigned int v, int b) {
    return ((~(unsigned char)(v >> b)) & 1) != 0;
}

}
namespace {
// Struct_14055fee0_newB8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055fee0_newB8 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055fee0_newB8) == 0xC, "Struct_14055fee0_newB8 layout");
}
namespace {
// Struct_14055fee0_a2Sub18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055fee0_a2Sub18 {
    unsigned char _pad_0[0x24];
    unsigned int packageFlags;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14055fee0_a2Sub18) == 0x28, "Struct_14055fee0_a2Sub18 layout");
}
namespace {
// Struct_14055fee0_resolvedPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055fee0_resolvedPtr {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14055fee0_resolvedPtr) == 0x100, "Struct_14055fee0_resolvedPtr layout");
}
namespace {
// Struct_14055fee0_sub18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055fee0_sub18 {
    unsigned char _pad_0[0x24];
    unsigned int packageFlags;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14055fee0_sub18) == 0x28, "Struct_14055fee0_sub18 layout");
}
// Opaque_14055fee0_p0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055fee0_p0;
// Opaque_14055fee0_p2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055fee0_p2;
// Opaque_14055fee0_p3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055fee0_p3;
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" void CombatController_SetInactive(char* self, char v);  // 140562740
extern "C" void CombatController_StartBehaviorController(char* self);  // 140563850
extern "C" void CombatController_AddCombatArea(char* self, char* obj);  // 140563ef0
extern "C" unsigned long long Actor_GetCurrentPackage_a15c0(char* a);  // 1406a15c0
extern "C" unsigned int AIProcess_GetIgnoringCombat(char* a);  // 1406e9330
extern "C" char* CombatAreaStandard_ctor(CombatAreaStandard* self, void* owner, unsigned* arg3);  // 14080f1f0
extern "C" void* sub_1408102f0(void* self);
extern "C" int CombatGroup_GetMaxTargetDetectionLevel(char* self);  // 14081ad90
extern "C" void* CombatInventory_ctor(void* self, void* a2);  // 140823ba0
extern "C" void* CombatState_ctor(void* self, void* a2);  // 140855990
extern "C" void* CombatBehaviorController_ctor(char* self, void* owner);  // 14086d930
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
// 140ce0cb0
namespace {

__forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubA() {}
};

struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SubB() {}
};

struct SubPair {
    SubA a;
    SubB b;
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}
    __forceinline SubPair() : a(), b() {}
    __forceinline ~SubPair() {}
};

struct ObjC0 {
    char data[0xC0];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
};

struct Obj1C8 {
    char data[0x1C8];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
};

struct Obj48 {
    char data[0x48];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
};

struct Obj78 {
    char data[0x78];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
};

struct Obj30 {
    char data[0x30];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
};

struct Obj50 {
    char data[0x50];
    static void* operator new(size_t s) { return mm_alloc(s); }
    static void operator delete(void*) noexcept {}
};

struct HandlePair_14055fee0 {
    unsigned int handle;
    unsigned int pad;
    void* ptr;
};

struct RefGuard_14055fee0 {
    char* p;
    char* p2;
    __forceinline ~RefGuard_14055fee0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
namespace {
struct Arr;
}
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" void BSTArrayNiPointer_dtor(Arr* a);  // 140564730
extern "C" void CombatBlackboard_dtor(char* self);  // 140810320
extern "C" void CombatGroup_RemoveMember(char* self, char* ref);  // 140819190
extern "C" void CombatGroup_DecrementAttackerCount(char* self, void* obj);  // 140819870
extern "C" void CombatInventory_dtor(char* self);  // 140823cf0
extern "C" void CombatState_dtor(char* self);  // 140855b10
extern "C" void CombatBehaviorController_dtor(char* self);  // 14086da20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, size_t sz) noexcept;  // 1415a743c
extern "C" char* DAT_14219ded8;
namespace {

__forceinline void ReleaseRef10(char* p) {
    if (p) {
        volatile long* rc = (volatile long*)(p + 0x20);
        if ((_InterlockedDecrement(rc + 2) & 0x3FF) == 0) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

__forceinline void ReleaseSimpleRef(char* p) {
    if (p) {
        volatile long* rc = (volatile long*)p;
        if (_InterlockedExchangeAdd(rc + 2, -1) == 1) {
            ((NiRefObject*)rc)->DeleteThis();
        }
    }
}

struct HandleGuard_140560370 {
    char* ref;
    char* ptr;
    __forceinline HandleGuard_140560370() : ref(nullptr), ptr(nullptr) {}
    __forceinline ~HandleGuard_140560370() {
        ReleaseRef10(ref);
    }
};

struct HandlePair_140560370 {
    unsigned h;
    char* p;
};

struct Sub20 {
    char pad[0x78];
    __forceinline ~Sub20() { CombatBehaviorController_dtor((char*)this); }  // CombatBehavior::~CombatBehavior
    static void operator delete(void* p, size_t sz) noexcept { operator_delete_sized(p, sz); }
};

struct Sub08 {
    char pad[0xC0];
    __forceinline ~Sub08() { CombatState_dtor((char*)this); }
    static void operator delete(void* p, size_t sz) noexcept { operator_delete_sized(p, sz); }
};

struct Sub10 {
    char pad[0x1C8];
    __forceinline ~Sub10() { CombatInventory_dtor((char*)this); }
    static void operator delete(void* p, size_t sz) noexcept { operator_delete_sized(p, sz); }
};

struct Sub18 {
    char pad[0x48];
    __forceinline ~Sub18() { CombatBlackboard_dtor((char*)this); }
    static void operator delete(void* p, size_t sz) noexcept { operator_delete_sized(p, sz); }
};

struct Arr {  // +0x80: data +0x80, count +0x90; retail's next array starts at +0xa0, so this is 0x20 bytes
    char** data;
    uint64_t unk08;
    uint32_t size;
    uint32_t pad14;
    uint64_t unk18;
};
static_assert(sizeof(Arr) == 0x20, "retail layout");

struct Arr50 {
    char** data;
    uint64_t unk08;
    uint32_t size;
    uint32_t pad14;
    uint64_t unk18;
    uint64_t unk20;
    uint64_t unk28;
    __forceinline ~Arr50() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct Arr80 {
    Arr a;
    __forceinline ~Arr80() {
        BSTArrayNiPointer_dtor(&a);
    }
};

struct ArrA0 {
    char** data;
    uint64_t unk08;
    uint32_t size;
    uint32_t pad14;
    __forceinline ~ArrA0() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct SmartPtrSimple {
    char* p;
    __forceinline ~SmartPtrSimple() {
        ReleaseSimpleRef(p);
    }
};

struct SmartPtr10 {
    char* p;
    __forceinline ~SmartPtr10() {
        ReleaseRef10(p);
    }
};

struct ControllerObj {
    char* f00;
    Sub08* f08;
    Sub10* f10;
    Sub18* f18;
    Sub20* f20;
    uint32_t h28;
    uint32_t h2C;
    char pad30[0x20];
    Arr50 arr50;
    Arr80 arr80;
    ArrA0 arrA0;
    SmartPtrSimple spB8;
    uint64_t unkC0;
    uint32_t modeC8;
    uint32_t padCC;
    SmartPtr10 spD0;
    SmartPtr10 spD8;

    __forceinline ~ControllerObj() {
        char* p1;
        unsigned h1;
        if (modeC8) {
            p1 = spD0.p;
            h1 = 0;
        } else {
            h1 = h28;
            p1 = nullptr;
        }
        HandlePair_140560370 hp1;
        hp1.h = h1;
        hp1.p = p1;

        HandleGuard_140560370 g1;
        if (h1) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp1.h, &g1.ref);  // BSPointerHandle::get
            p1 = g1.ref;
            g1.ptr = g1.ref;
        } else {
            g1.ptr = p1;
        }

        if (!(uint8_t)TESDataHandler_GetClearingData(g_pTESDataHandler)) {
            char* p2;
            unsigned h2;
            if (modeC8) {
                p2 = spD8.p;
                h2 = 0;
            } else {
                h2 = h2C;
                p2 = nullptr;
            }
            HandlePair_140560370 hp2;
            hp2.h = h2;
            hp2.p = p2;

            HandleGuard_140560370 g2;
            if (h2) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp2.h, &g2.ref);  // BSPointerHandle::get
                p2 = g2.ref;
            }
            g2.ptr = p2;
            if (p2 && f00) {
                CombatGroup_DecrementAttackerCount(f00, p2);
            }
        }

        delete f20;
        if (f00) {
            CombatGroup_RemoveMember(f00, p1);
        }
        delete f08;
        delete f10;
        delete f18;

        for (uint32_t i = 0; i < arr50.size; ++i) {
            ((Struct_ControllerObj_i*)arr50.data[i])->unk28 = 0;
        }
        for (uint32_t j = 0; j < arr80.a.size; ++j) {
            ((Struct_ControllerObj_j*)arr80.a.data[j])->unk10 = 0;
        }
        for (uint32_t k = 0; k < arrA0.size; ++k) {
            ((Struct_ControllerObj_k*)arrA0.data[k])->unk10 = 0;
        }

        if (p1) {
            ((void (*)(void* a))Actor_ClearLookAtTarget)(p1);
        }
    }
};
static_assert(offsetof(ControllerObj, arrA0) == 0xa0 && offsetof(ControllerObj, spB8) == 0xb8 &&
                  offsetof(ControllerObj, modeC8) == 0xc8 && offsetof(ControllerObj, spD8) == 0xd8,
              "retail layout");

}
struct CombatBehaviorNode;
namespace {
// Struct_140560bf0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140560bf0_self {
    unsigned char _pad_0[0xD8];
    char* cachedTarget;  // D8  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_140560bf0_self) == 0xE0, "Struct_140560bf0_self layout");
}
extern "C" void TaskQueueInterface_QueueActorSetPosition(void* a, Actor* obj, void* v, float f, unsigned char c);  // 140668bd0
extern "C" unsigned int Actor_GetProcessLevel_af250(char* obj);  // 1406af250
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void sub_14081fab0(void* a, void* b, void* c, void* d);
extern "C" void EmptyFunction_55b80();  // 140855b80
extern "C" void CombatBehaviorController_Abort(CombatBehaviorNode* self);  // 14086de50
extern "C" float NiPoint3_GetZAngleFromVector(void* v);  // 140edbdc0
extern "C" float DAT_1420a1720;
extern "C" void* DAT_143242650;
namespace {
struct RefPair {
    unsigned int handle;
    char* ptr;
};

struct RefGuard_140560bf0 {
    char* p;
    char* p2;
    __forceinline RefGuard_140560bf0() : p(nullptr) {}
    __forceinline ~RefGuard_140560bf0() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
struct NiTPrimitiveArray;
extern "C" bool CombatGroup_AddTarget(void* self, Actor* target);  // 140818870
extern "C" unsigned long long CombatGroup_AddMember(void* self, Actor* newObj);  // 140818f00
extern "C" bool CombatGroup_FindRecordByKey(void* self, Actor* key);  // 1408192f0
extern "C" unsigned long long CombatGroup_IncrementAttackerCount(void* self, Actor* a2);  // 140819800
extern "C" int* CombatManager_CreateCombatGroup(NiTPrimitiveArray* self);  // 140854230
namespace {

struct HandleOrPtr {
    unsigned handle;
    char* ptr;
};

struct RefGuard_140562480 {
    char* ref;
    char* ptr;

    __forceinline RefGuard_140562480(const HandleOrPtr& hp) {
        ref = 0;
        if (hp.handle) {
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(const_cast<unsigned*>(&hp.handle), &ref);
            ptr = ref;
        } else {
            ptr = hp.ptr;
        }
    }

    __forceinline ~RefGuard_140562480() {
        if (ref) {
            char* rcObj = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

__forceinline HandleOrPtr GetFirst(char* a1) {
    HandleOrPtr hp;
    if (*(unsigned*)(a1 + 0xC8)) {
        hp.ptr = *(char**)(a1 + 0xD0);
        hp.handle = 0;
    } else {
        hp.handle = *(unsigned*)(a1 + 0x28);
        hp.ptr = 0;
    }
    return hp;
}

__forceinline HandleOrPtr GetSecond(char* a1) {
    HandleOrPtr hp;
    if (*(unsigned*)(a1 + 0xC8)) {
        hp.ptr = *(char**)(a1 + 0xD8);
        hp.handle = 0;
    } else {
        hp.handle = *(unsigned*)(a1 + 0x2C);
        hp.ptr = 0;
    }
    return hp;
}

}
struct CombatAreaHoldPosition;
struct CombatController;
struct MemoryManager;
extern "C" CombatAreaHoldPosition* CombatAreaReference_ctor(CombatAreaHoldPosition* self, CombatController* ownerController, const void* a3, float standardRadius);  // 14080f690
extern "C" float DAT_1420a4168;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct PosData {
    float x;
    float y;
    float z;
    unsigned pad;
    void* ptr;
};

struct HandleGuard_140562e80 {
    char* p;
    ~HandleGuard_140562e80() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_1405631b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405631b0_self {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x6C];
    void* unk98;  // 98
    unsigned char _pad_A0[0x28];
    int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_1405631b0_self) == 0xD8, "Struct_1405631b0_self layout");
}
extern "C" bool sub_140869540(void* obj, void* a, void* b, float f2, float r);
namespace {
struct HandleSlot {
    unsigned v;
    char* p;
};
struct RefRelease_1405631b0 {
    char* p;
    ~RefRelease_1405631b0() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis();
    }
};
}
namespace {
// Struct_140563690_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140563690_request {
    unsigned char _pad_0[0x82];
    unsigned char unk82;  // 82
    unsigned char _pad_83[0x9];
    float unk8C;  // 8C
    unsigned char _pad_90[0x2A];
    unsigned char unkBA;  // BA
    unsigned char _pad_BB[0x5];
};
static_assert(sizeof(Struct_140563690_request) == 0xC0, "Struct_140563690_request layout");
}
namespace {
// Struct_140563690_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140563690_self {
    unsigned char _pad_0[0x98];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_140563690_self) == 0xA0, "Struct_140563690_self layout");
}
extern "C" char str_1418626e0[];
extern "C" char str_1418edfd8[];
extern "C" void BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* CombatBehaviorTreeManager_func();  // 140564db0
extern "C" char* BSTHashMap_Find_745d0(void*, void*);  // 1408745d0
extern "C" void CombatBehaviorController_Start(void*, void*);  // 14086dac0
// 1402676c0
namespace {
struct Str {
    void* p;
    Str(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    ~Str() { BSFixedString_Release(this); }
};
}
// Opaque_140563a50_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140563a50_guard;
namespace {
// Struct_140563a50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatController at the same offsets
struct Struct_140563a50_self {
    unsigned char _pad_0[0x50];
    void* aimControllers;  // 50
    unsigned char _pad_58[0x8];
    unsigned int aimControllerCount;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    unsigned long aimControllerLock;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    void* previousAimController;                        // 70
    void* areas;                        // 78
};
static_assert(sizeof(Struct_140563a50_self) == 0x80, "Struct_140563a50_self layout");
}

// sub_140563180  name: CombatController::CheckMovement  // src: LE_MAP (?CheckMovement@CombatController@@QBE_NABVBGSWorldLocation@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140563180: combat controller position check: true when the controller has no combat area (+0x98), else the
// area's vfunc 0x28(pos, range). Retail forwards its own rdx / xmm2 untouched (every caller passes the position and
// a range in xmm2); this used to call vfunc 0x28(area) with neither (2026-11-12).
char CombatController::CheckMovement(Struct_1408c78c0* pos /* src: GUESS (high) */, float range /* src: GUESS (medium) */) {
    SKD_FN(140563180);
    CombatAreaStandard* combatArea = (CombatAreaStandard*)this->targetSelectors.data;  // src: GUESS (medium) [retyped combatArea -> CombatAreaStandard: GUESS (confidence: medium), read off the code]
    if (!combatArea)
        return 1;
    char inArea = ((char (*)(void*, void*, float))(*(const CombatArea_vtbl**)combatArea)->CheckLocation)(combatArea, pos, range);  // src: GUESS (medium)
    if (inArea)
        return 1;
    return inArea;  // src: GUESS (low)
}

// sub_140560820  name: CombatController::Update  // src: LE_MAP (?Update@CombatController@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140560820: updates object state, processes child array under spinlock, and releases handle ref
void CombatController::Update() {
    SKD_FN(140560820);
    // Actor::IsValidForAIProcessing gate
    if (!CombatController_CheckShouldUpdate((char*)this)) {
        return;
    }

    char* lookupPtr;  // src: GUESS (medium)
    unsigned lookupHandle;  // src: GUESS (medium)
    if (this->cacheCount != 0) {
        lookupPtr = (char*)this->cachedAttacker;
        lookupHandle = 0;
    } else {
        lookupHandle = this->attackerHandle;
        lookupPtr = nullptr;
    }

    LookupPair lp;  // src: GUESS (medium)
    lp.handle = lookupHandle;
    lp.ptr = lookupPtr;

    char* handleObj = nullptr;  // src: GUESS (medium)
    HandleGuard hg;  // src: GUESS (medium)
    if (lookupHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&lp.handle, &handleObj);
        hg.p = handleObj;
    }
    // else: the raw pointer at +0xD0 was not looked up (no reference taken), so retail does NOT release it
    // (v5 stays 0); releasing it here leaked one refcount per call and eventually deleted a live actor

    uint8_t flag35 = this->startedCombat;  // src: GUESS (medium)
    if (!flag35) {
        CombatController_SetTarget(this);  // Actor::UpdateTrackedReferencePair
        this->startedCombat = 1;
    }

    CombatState_Update((char*)this->state);  // Actor::UpdatePeriodicAI

    if ((uint8_t)this->stoppedCombat == 0 && (uint8_t)this->ignoringCombat == 0 && flag35 != 0) {
        Struct_1406c6e80* baseObj = (Struct_1406c6e80*)this->state;  // src: GUESS (medium)
        if (baseObj->unkA0 == 0) {
            sub_140563dc0((char*)this);  // Actor::UpdateAndSelectBestEntry
            sub_140824260((uint64_t*)this->inventory);  // ReferenceGroupManager::PeriodicUpdate
            CombatBehaviorController_Update((char*)this->behaviorController);  // CombatBehavior::RebuildBehaviorTables
            {
                LockGuard lg((volatile unsigned long*)&this->aimControllerLock);  // src: GUESS (medium)
                uint32_t count = this->aimControllers.size;  // src: GUESS (medium)
                for (uint32_t i = 0; i < count; ++i) {  // src: GUESS (medium)
                    CombatAimController* elem = (CombatAimController*)((char**)this->aimControllers.data)[i];  // src: GUESS (low)
                    if ((AITimer_fTimer - elem->updateTimer.startTime) > elem->updateTimer.targetTime) {
                        uint32_t flags = elem->ownerID;  // src: GUESS (low)
                        if ((~(uint8_t)(flags >> 1)) & 1) {
                            elem->Update();
                        }
                    }
                }
                CombatController_UpdateAimLocation(this);  // Actor::UpdateBestTarget
            }
            this->previousTargetHandle = this->targetHandle;
        }
    }
}

// sub_1405609e0  name: CombatController::UpdateLow  // src: LE_MAP (order: between 14055fea0 and 140561900, callees or strings agree)
// sub_1405609e0: conditional state refresh on object a1, then drop two refcounted temporaries.
char CombatController::UpdateLow() {
    SKD_FN(1405609e0);
    unsigned char ok = ((bool (*)(char* self))CombatController_CheckShouldUpdate)((char*)this);  // src: GUESS (low)
    if (ok) {
        if (!this->startedCombat) {
            CombatController_SetTarget(this);
            this->startedCombat = 1;
        }
        int altMode = this->cacheCount;  // src: GUESS (medium)
        unsigned handleA;  // src: GUESS (medium)
        Struct_1405609e0_refA* refA;  // src: GUESS (medium)
        if (altMode) {
            refA = (Struct_1405609e0_refA*)this->cachedAttacker;
            handleA = 0;
        } else {
            handleA = this->attackerHandle;
            refA = 0;
        }
        Struct_1405609e0_heldA* heldA = 0;  // src: GUESS (medium)
        // splitlocal_fix: retail stack record rsp+0x28..0x38 {heldRefA +0x0, refAOut +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v12[0x8 + 0x10];  // src: GUESS (low)
        using slf_v12_t0 = char*;  // src: GUESS (low)
        slf_v12_t0& heldRefA = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
        using slf_v12_t1 = char*;  // src: GUESS (low)
        slf_v12_t1& refAOut = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
        heldRefA = 0;
        if (handleA) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleA, &heldRefA);
            heldA = (Struct_1405609e0_heldA*)heldRefA;
            refA = (Struct_1405609e0_refA*)heldRefA;
            refAOut = heldRefA;
            altMode = this->cacheCount;
        } else {
            refAOut = (char*)refA;
        }
        unsigned handleB;  // src: GUESS (medium)
        char* refB;  // src: GUESS (medium)
        if (altMode) {
            refB = (char*)this->cachedTarget;
            handleB = 0;
        } else {
            handleB = this->targetHandle;
            refB = 0;
        }
        Struct_1405609e0_heldA* heldB = 0;  // src: GUESS (medium)
        char* refBSlots[2];  // src: GUESS (low)
        refBSlots[0] = 0;
        if (handleB) {
            ok = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleB, refBSlots);
            heldB = (Struct_1405609e0_heldA*)refBSlots[0];
            refB = refBSlots[0];
        }
        refBSlots[1] = refB;
        if (0.0f > this->lowMovementDelta) {
            this->updateTimer.startTime = AITimer_fTimer;
            *(long long*)&this->updateTimer.targetTime = 0x3F800000;
            if (refB) {
                if (bEncounterZoneTargetRestrict_Combat) {
                    BGSEncounterZone* ptrB = TESObjectREFR_GetLocationEncounterZone(refB);  // src: GUESS (low)
                    BGSEncounterZone* ptrA = TESObjectREFR_GetLocationEncounterZone(refA);  // src: GUESS (low)
                    ok = CombatUtilities_CheckEncounterZoneBoundary(ptrA, ptrB);
                    if (!ok)
                        ok = CombatController_SetCombatTarget(this, 0);
                }
            }
        }
        if (AITimer_fTimer - this->updateTimer.startTime > this->updateTimer.targetTime) {
            CombatState_UpdateLow(this->state);
            sub_140563dc0((char*)this);
            ((void (*)(void* p))CombatBehaviorController_Update)(this->behaviorController);
            ok = ((bool (*)(char*))&Actor_IsPathing)((char*)refA);
            if (ok) {
                this->lowMovementDelta = AITimer_fTimer - this->updateTimer.startTime;
                ExtraDataList_AddBadPositionExtra((char*)&refA->extraList);
            }
            this->updateTimer.startTime = AITimer_fTimer;
            this->updateTimer.targetTime = 1.0f;
        }
        if (heldB) {
            long remainingB = _InterlockedExchangeAdd((volatile long*)&heldB->refCount, -1) - 1;  // src: GUESS (medium)
            if (((unsigned)remainingB & 0x3FF) == 0)
                ((NiRefObject*)&heldB->refObject)->DeleteThis();
            heldA = (Struct_1405609e0_heldA*)heldRefA;
        }
        if (heldA) {
            long remainingA = _InterlockedExchangeAdd((volatile long*)&heldA->refCount, -1) - 1;  // src: GUESS (medium)
            if (((unsigned)remainingA & 0x3FF) == 0)
                ((NiRefObject*)&heldA->refObject)->DeleteThis();
        }
    }
    return ok;
}

// sub_1405610f0  name: CombatController::SetTarget  // src: LE_MAP (?SetTarget@CombatController@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405610f0: resolves paired handles from a1 state, calls helper, releases refcounted objects.
// sub_14017ed00 = BSPointerHandleManagerInterface::GetSmartPointer
// sub_1401da8f0 = ScriptEventSourceHolder::GetSingleton
// sub_1402676c0 = BSPointerHandle::get
void CombatController::UpdateTrackedReferencePair() {
    SKD_FN(1405610f0);
    Actor* refA;  // src: GUESS (medium) [retyped refA -> Actor: GUESS (confidence: medium), read off the code]
    unsigned handleA;  // src: GUESS (medium)
    int cmpResult;  // src: GUESS (medium)
    unsigned eventArg;  // src: GUESS (low)
    Character* refB;  // src: GUESS (medium) [retyped refB -> Character: GUESS (confidence: medium), read off the code]
    unsigned* keyA;  // src: GUESS (medium)
    unsigned* keyB;  // src: GUESS (medium)
    unsigned countB;  // src: GUESS (low)
    HighProcessData* sourceHolder;  // src: GUESS (medium)
    char* resolvedB[2];  // src: GUESS (low)
    char* resolvedA[2];  // src: GUESS (low)
    Pk handlePairA;  // src: GUESS (medium)
    Pk handlePairB;  // src: GUESS (medium)
    unsigned outA;  // src: GUESS (low)
    unsigned outB;  // src: GUESS (low)
    Struct_1405610f0_smartB* smartB;  // src: GUESS (low)
    Struct_1405610f0_smartA* smartA;  // src: GUESS (low)

    CombatState_DoInitialUpdate(this->state);
    CombatInventory_Init(this->inventory);
    if (this->cacheCount) {
        refA = this->cachedTarget;
        handleA = 0;
    } else {
        handleA = this->targetHandle;
        refA = 0;
    }
    handlePairA.a = handleA;
    handlePairA.b = (char*)refA;
    resolvedA[0] = 0;
    if (handleA) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePairA.a, resolvedA);
        refA = (Actor*)resolvedA[0];
    }
    resolvedA[1] = (char*)refA;
    if (refA) {
        cmpResult = CombatGroup_GetTargetDetectionLevel(this->combatGroup, (char*)refA);
        eventArg = (cmpResult > 0) ? 0x3b : 0x39;
        CombatDialogueManager_StartDialogue_16f90(pCombatDialogueManager, this, 5, eventArg, 1);
        if (this->cacheCount) {
            refB = (Character*)this->cachedAttacker;
            handleA = 0;
        } else {
            handleA = this->attackerHandle;
            refB = 0;
        }
        handlePairB.a = handleA;
        handlePairB.b = (char*)refB;
        resolvedB[0] = 0;
        if (handleA) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePairB.a, resolvedB);
            refB = (Character*)resolvedB[0];
        }
        resolvedB[1] = (char*)refB;
        if (refB) {
            keyA = refA->GetHandle(&outA);
            smartA = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(keyA, (char**)&smartA);
            keyB = refB->GetHandle(&outB);
            smartB = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(keyB, (char**)&smartB);
            countB = refB->GetCombatState();
            sourceHolder = (HighProcessData*)ScriptEventSourceHolder::GetSingleton();
            ScriptEventSourceHolder_SendCombatEvent(sourceHolder, (char**)&smartB, (char**)&smartA, countB);
            if (smartB) {
                char* obj = (char*)&smartB->refObject;  // src: GUESS (medium)
                if ((_InterlockedDecrement((volatile long*)&smartB->refCount) & 0x3ff) == 0)
                    ((BSHandleRefObject*)obj)->DeleteThis();
            }
            if (smartA) {
                char* obj = (char*)&smartA->refObject;  // src: GUESS (medium)
                if ((_InterlockedDecrement((volatile long*)&smartA->refCount) & 0x3ff) == 0)
                    ((BSHandleRefObject*)obj)->DeleteThis();
            }
        }
        if (resolvedB[0]) {
            char* obj = resolvedB[0] + 0x20;  // src: GUESS (medium)
            if ((_InterlockedDecrement((volatile long*)&((Struct_1405610f0_resolvedB*)resolvedB[0])->refCount[0]) & 0x3ff) == 0)
                ((BSHandleRefObject*)obj)->DeleteThis();
        }
    }
    if (resolvedA[0]) {
        char* obj = resolvedA[0] + 0x20;  // src: GUESS (medium)
        if ((_InterlockedDecrement((volatile long*)&((Struct_1405610f0_resolvedA*)resolvedA[0])->refCount[0]) & 0x3ff) == 0)
            ((BSHandleRefObject*)obj)->DeleteThis();
    }
}

// sub_1405617a0  name: CombatController::UpdateCombatTarget  // src: GUESS (confidence: medium) (refreshes and sorts a self+0xA0 list, picks first valid handle into self+0xC0, then resolves and set)
// sub_1405617a0: updates and sorts element array, selects active handle, and updates target
void CombatController::UpdateCombatTarget() {
    SKD_FN(1405617a0);
    unsigned count = (*(uint32_t*)&this->currentTargetSelector);  // src: GUESS (medium) (element count, first pass)
    for (unsigned i = 0; i < count; ++i) {  // src: GUESS (medium) (loop index, refresh pass)
        CombatTargetSelector* elem = (CombatTargetSelector*)((char**)(*(void**)&this->targetSelectors.capacity))[i];  // src: GUESS (medium) (array element at this+0xA0) [retyped elem -> CombatTargetSelector: GUESS (confidence: medium), read off the code]
        if (not_bit1(elem->flags)) {
            elem->Update();
        }
    }

    Opaque_1405617a0_cmp* cmp = (Opaque_1405617a0_cmp*)&sub_140564090;  // src: GUESS (medium) (comparator for the sort)
    unsigned n = (*(uint32_t*)&this->currentTargetSelector);  // src: GUESS (medium) (element count)
    if (n > 1) {
        QuickSortArray_64190(&(*(void**)&this->targetSelectors.capacity), &cmp, 0, n - 1);
    }

    unsigned handle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) (default handle value)
    (*(void**)&this->handleCount) = nullptr;

    unsigned idx = 0;  // src: GUESS (medium) (scan index)
    if ((*(uint32_t*)&this->currentTargetSelector) > 0) {
        for (;;) {
            CombatTargetSelector* elem = (CombatTargetSelector*)((char**)(*(void**)&this->targetSelectors.capacity))[idx];  // src: GUESS (medium) (array element at this+0xA0)
            if (((*(unsigned char*)&elem->flags) & 1) && not_bit1(elem->flags)) {
                unsigned tmp;  // src: GUESS (low) (out-param for virtual call)
                unsigned* pHandle = (unsigned int*)elem->SelectTarget((unsigned*)&tmp);  // src: GUESS (low) (handle pointer returned by slot 0x30)
                handle = *pHandle;
                if (handle != 0) {
                    (*(void**)&this->handleCount) = ((char**)(*(void**)&this->targetSelectors.capacity))[idx];
                    break;
                }
            }
            ++idx;
            if (idx >= (*(uint32_t*)&this->currentTargetSelector))
                break;
        }
    }

    if (handle != (this->targetHandle)) {
        RefGuard guard;  // src: GUESS (medium) (scoped reference holder, released on exit)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &guard.p);
        ((void (*)(CombatController* self /* src: GUESS (medium) */, char* ref /* src: GUESS (medium) */))CombatController_SetCombatTarget)(this, guard.p);
    }
}

// sub_140561900  name: CombatController::AddTargetSelector  // src: FO4_PDB (CombatController::AddTargetSelector, grow rv6 G1)
// sub_140561900 -- BSTArray<void*> push on the array at self+0xa0 (data +0, size +8, allocator +0x10): data[slot] = val.
void CombatController::AddTargetSelector(CombatTargetSelector* apTargetSelector /* name src: FO4_PDB */) {
    SKD_FN(140561900);
    Struct_140561900_arr* arr = (Struct_140561900_arr*)&this->targetSelectors.capacity;  // src: GUESS (medium) BSTArray header embedded at this+0xa0
    Functor f(((char*)arr));
    unsigned slot;  // src: GUESS (medium) index returned by ReserveSlot
    try {
        slot = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacity, 8);
    } catch (...) { throw; }
    // 0xFFFFFFFF means ReserveSlot failed; nothing is stored in that case.
    if (slot != 0xFFFFFFFFu) {
        ((long long*)(*(char**)arr))[(unsigned long long)slot] = (long long)apTargetSelector;
    }
}

// sub_140561c20  name: CombatController::SaveGame  // src: FO4_PDB (order: between 140561900 and 140561fd0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1544, here 934)
// sub_140561c20: serializes fields, three pointer BSTArrays + selected indices, and four sub-objects to BGSSaveGameBuffer
__int64 CombatController::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140561c20);
    unsigned int refCount = this->attackerHandle;  // src: GUESS (low)
    buf->WriteObjectHandle(&refCount, 0);

    unsigned int value2C = this->targetHandle;  // src: GUESS (low)
    buf->WriteObjectHandle(&value2C, 0);

    unsigned int typeId = ((Struct_140561c20_combatGroup*)this->combatGroup)->groupId;  // src: GUESS (low)
    WriteBuf(buf, &typeId, 4);
    WriteBuf(buf, &this->forcedStance, 1);
    WriteBuf(buf, &this->startedCombat, 1);
    WriteBuf(buf, &this->stoppedCombat, 1);
    WriteBuf(buf, &this->stoppingCombat, 1);
    WriteBuf(buf, &this->ignoringCombat, 1);
    WriteBuf(buf, &this->inactive, 1);
    WriteBuf(buf, &this->lowMovementDelta, 4);

    AITimer_SaveGame((float*)&this->updateTimer, buf);

    {
        // Array 1 is read under its spin lock at this+0x68
        SpinLockGuard lockGuard((volatile unsigned long*)&this->aimControllerLock);  // src: GUESS (low)

        PtrArray* formList1 = (PtrArray*)&this->aimControllers;  // src: GUESS (low)
        unsigned int listCount1 = GetArraySize(formList1);  // src: GUESS (medium)
        buf->SaveVariableSizedValue(listCount1, 0, 0);
        for (unsigned int i = 0; i < listCount1; ++i) {  // src: GUESS (medium)
            CombatObject_Save(buf, formList1->data[i]);
        }

        unsigned int index1 = FindInArray(formList1, (VObj* const*)&this->previousAimController);  // src: GUESS (low)
        WriteBuf(buf, &index1, 4);

        unsigned int index2 = FindInArray(formList1, (VObj* const*)&this->areas);  // src: GUESS (low)
        WriteBuf(buf, &index2, 4);
    }

    PtrArray* formList2 = (PtrArray*)&this->areas.capacity;  // src: GUESS (low)
    unsigned int listCount2 = GetArraySize(formList2);  // src: GUESS (medium)
    buf->SaveVariableSizedValue(listCount2, 0, 0);
    for (unsigned int i = 0; i < listCount2; ++i) {  // src: GUESS (medium)
        CombatObject_Save(buf, formList2->data[i]);
    }

    unsigned int index3 = FindInArray(formList2, (VObj* const*)&this->targetSelectors);  // src: GUESS (low)
    WriteBuf(buf, &index3, 4);

    PtrArray* formList3 = (PtrArray*)&this->targetSelectors.capacity;  // src: GUESS (low)
    unsigned int listCount3 = GetArraySize(formList3);  // src: GUESS (medium)
    buf->SaveVariableSizedValue(listCount3, 0, 0);
    for (unsigned int i = 0; i < listCount3; ++i) {  // src: GUESS (medium)
        CombatObject_Save(buf, formList3->data[i]);
    }

    CombatObject_Save(buf, (VObj*)this->previousTargetSelector);
    CombatObject_Save(buf, *(VObj**)&this->handleCount);
    CombatState_SaveGame(this->state, buf);
    CombatInventory_SaveGame(this->inventory, buf);
    CombatBlackboard_SaveGame(this->blackboard, buf, 0, 0);
    return CombatBehaviorController_SaveGame((char*)this->behaviorController, buf);
}

// sub_140561fd0  name: CombatController::LoadGame  // src: FO4_PDB (CombatController::LoadGame, grow rv6 G1)
// sub_140561fd0: deserializes object state, arrays, and smart-pointer members from stream
void CombatController::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140561fd0);
    unsigned int formId = 0;  // src: GUESS (medium) form id read from stream, used for lookup
    stream->LoadFormID_140442b40(&this->attackerHandle);
    Actor* nameStr = BGSLoadFormData_GetActor((char*)&static_cast<BGSLoadFormBuffer*>(stream)->formID);  // src: GUESS (low)
    unsigned int outPair[2];  // src: GUESS (low) scratch output for sub_140687400
    this->attackerHandle = *((Actor*)nameStr)->GetActorHandle(outPair);
    stream->LoadFormID_140442b40(&this->targetHandle);
    this->previousTargetHandle = this->targetHandle;
    formId = 0;
    stream->LoadDataEndian(&formId, 4);
    *(void**)&this->combatGroup = FindEntryByKey_541f0(pCombatManager, formId);
    stream->LoadDataEndian(&this->forcedStance, 1);
    stream->LoadDataEndian(&this->startedCombat, 1);
    stream->LoadDataEndian(&this->stoppedCombat, 1);
    stream->LoadDataEndian(&this->stoppingCombat, 1);
    stream->LoadDataEndian(&this->ignoringCombat, 1);
    stream->LoadDataEndian(&this->inactive, 1);
    stream->LoadDataEndian(&this->lowMovementDelta, 4);
    AITimer_LoadGame((float*)&this->updateTimer, stream);

    {
        SpinLockGuard_140561fd0 guard((volatile unsigned long*)&this->aimControllerLock);
        unsigned int listCount1 = stream->ReadVarCount();  // src: GUESS (low) element count from stream
        ResizePtrArray((char*)&this->aimControllers.data, listCount1);
        for (unsigned int i = 0; i < listCount1; ++i) {
            char** slots = (char**)this->aimControllers.data;  // src: GUESS (low) pointer array at +0x50
            CombatProjectileAimController* loaded = ReadTaggedObject_55090(stream);  // src: GUESS (low) object read from stream
            slots[i] = (char*)loaded;
            loaded->combatController = this;
        }
        unsigned int idxA = 0xFFFFFFFF;  // src: GUESS (low) index into +0x50 array, -1 = null
        stream->LoadDataEndian(&idxA, 4);
        *(void**)&this->previousAimController = (idxA == 0xFFFFFFFF) ? nullptr : ((void**)this->aimControllers.data)[idxA];

        unsigned int idxB = 0xFFFFFFFF;  // src: GUESS (low) index into +0x50 array, -1 = null
        stream->LoadDataEndian(&idxB, 4);
        this->areas.data = (idxB == 0xFFFFFFFF) ? nullptr : ((void**)this->aimControllers.data)[idxB];
    }

    unsigned int listCount2 = stream->ReadVarCount();  // src: GUESS (low) element count from stream
    BSTArray_NiPointer_CombatArea_BSTArrayHeapAllocator_SetSize(&(*(void**)&this->areas.capacity), listCount2);
    for (unsigned int i = 0; i < listCount2; ++i) {
        RefObj** slots = (RefObj**)(*(void**)&this->areas.capacity);  // src: GUESS (low) ref array at +0x80
        RefObj* loaded = (RefObj*)ReadTaggedObject_55090(stream);  // src: GUESS (low) ref object read from stream
        AssignRef(&slots[i], loaded);
        slots[i]->owner = this;
    }

    unsigned int idxC = 0xFFFFFFFF;  // src: GUESS (low) index into +0x80 array, -1 = null
    stream->LoadDataEndian(&idxC, 4);
    this->targetSelectors.data = (idxC == 0xFFFFFFFF) ? NiPtr().p : NiPtr((((RefObj**)(*(void**)&this->areas.capacity)))[idxC]).p;

    unsigned int listCount3 = stream->ReadVarCount();  // src: GUESS (low) element count from stream
    ResizePtrArray((char*)&(*(void**)&this->targetSelectors.capacity), listCount3);
    for (unsigned int i = 0; i < listCount3; ++i) {
        char** slots = (char**)(*(void**)&this->targetSelectors.capacity);  // src: GUESS (low) pointer array at +0xA0
        CombatProjectileAimController* loaded = ReadTaggedObject_55090(stream);  // src: GUESS (low) object read from stream [retyped loaded -> CombatProjectileAimController: GUESS (confidence: medium), read off the code]
        slots[i] = (char*)loaded;
        loaded->unk10 = this;
    }

    CombatProjectileAimController* loadedB8 = ReadTaggedObject_55090(stream);  // src: GUESS (low) object read from stream
    AssignRef((RefObj**)&this->previousTargetSelector, (RefObj*)loadedB8);

    (*(void**)&this->handleCount) = ReadTaggedObject_55090(stream);
    CombatState_LoadGame((char*)this->state, stream);
    CombatInventory_LoadGame((char*)this->inventory, stream);
    CombatBlackboard_LoadGame((char*)this->blackboard, stream);
    CombatBehaviorController_LoadGame((char*)this->behaviorController, stream);
}

namespace {
// the recursive lock taken by BSAutoLock; the destructor releases it on every exit
struct Guard_140562620 {
    Struct_140562620_recursiveLock* lock;  // src: GUESS (medium) lock state: owner thread id at +0, depth at +4

    Guard_140562620(clib::BSSpinLock* mutex) {
        BSAutoLock_BSSpinLock_ctor((void**)this, (volatile unsigned long*)mutex);
    }

    ~Guard_140562620() {
        Struct_140562620_recursiveLock* held = lock;
        if (!held)
            return;
        // order the owner read after the lock check
        _mm_lfence();
        if (held->unk00 != GetCurrentThreadId())
            return;
        if (held->unk04 == 1) {
            held->unk00 = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&held->unk04, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&held->unk04);
        }
    }
};
}

// sub_140562620  name: CombatController::FinishLoadGame  // src: LE_MAP (?FinishLoadGame@CombatController@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Recursive-lock guarded dispatch over the object's sub-array (sub_140562620).
// body: MUDCRAB (unmapped/support/FreeFunction_562620.cpp)
void CombatController::FinishLoadGame(BGSLoadFormBuffer* visitor /* src: GUESS (low) */) {
    SKD_FN(140562620);
    CombatController_UpdateCurrentCombatStyle(this);
    Guard_140562620 guard(&this->aimControllerLock);
    for (unsigned i = 0, count = this->aimControllers.size; i < count; ++i) {
        void* obj = ((void**)this->aimControllers.data)[i];  // src: GUESS (medium) element
        (*(void (**)(void*, void*))(*(char**)obj + 0x50))(obj, visitor);
    }
}

// sub_140562800  name: CombatController::AddAimController  // src: FO4_PDB (CombatController::AddAimController, grow rv6 G1)
// Locked BSTArray insert of val into self->+0x50 (recursive lock at self+0x68), then unlock.
unsigned CombatController::AddAimController(CombatAimController* apAimController /* name src: FO4_PDB */) {
    SKD_FN(140562800);
    LockHold lockHold((volatile unsigned long*)&this->aimControllerLock);  // src: GUESS (medium)
    Struct_140562800_array* array = (Struct_140562800_array*)&this->aimControllers;  // src: GUESS (medium) (BSTArray block at +0x50)
    AllocFn allocator;  // src: GUESS (medium) (allocator functor for ReserveSlot)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.arr = (char*)array;
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&array->count, &allocator, array->capacity, 8);  // src: GUESS (medium)
    if (slotIndex != 0xFFFFFFFFu)
        ((void**)(*(char**)array))[(unsigned long long)slotIndex] = apAimController;
    Struct_140562800_lockRecord* lockRecord = (Struct_140562800_lockRecord*)lockHold.g;  // src: GUESS (low) (recursive lock record)
    if (lockRecord) {
        _mm_lfence();
        slotIndex = GetCurrentThreadId();
        if (lockRecord->ownerThread == slotIndex) {
            if (lockRecord->lockCount == 1) {
                lockRecord->ownerThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&lockRecord->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockRecord->lockCount);
            }
        }
    }
    return slotIndex;  // src: GUESS (low)
}

// sub_1405628c0  name: CombatController::RemoveAimController  // src: FO4_PDB (?RemoveAimController@CombatController@@QEAAXPEAVCombatAimController@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 8.7)
// Forgets an aim controller that is going away. If it was the one in use, another one is chosen.
void CombatController::RemoveAimController(CombatAimController* aim) {
    SKD_FN(1405628c0);
    clib::BSSpinLock* guard;
    ((void (*)(clib::BSSpinLock** guard, clib::BSSpinLock* lock))BSAutoLock_BSSpinLock_ctor)(&guard, &this->aimControllerLock);
    RemoveFast(this->aimControllers, aim);
    // +0x70 and +0x78: the this used before and the one in use (the header takes +0x78 for an array)
    CombatAimController* const* current = (CombatAimController* const*)&this->areas;
    if (aim == this->previousAimController || aim == *current)
        CombatController_UpdateAimLocation(this);
    if (guard)
        spinlock::Unlock(guard);
}

// sub_140562ad0  name: CombatController::GetAimTarget  // src: LE_MAP (?GetAimTarget@CombatController@@QBE?AV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PAX@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140562ad0 -- under a recursive lock (guard from sub_140199fa0), find the first non-flagged entry in the array at +0x50 whose
// +0x10 matches `key` and return its id (own +0x30, else its parent's +0x2c, else the default) via *out.
unsigned* CombatController::GetAimTarget(unsigned* out /* src: GUESS (medium) */, MagicCaster* key /* src: GUESS (medium) */) {
    SKD_FN(140562ad0);
    unsigned* lock;  // src: GUESS (medium) -- recursive lock: [0] owner thread id, [1] recursion count
    ((void (*)(void*, void*))BSAutoLock_BSSpinLock_ctor)(&lock, &this->aimControllerLock);
    unsigned entryCount = this->aimControllers.size;  // src: GUESS (medium)
    unsigned defaultId = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (high)
    *out = defaultId;
    if (entryCount != 0) {
        char** entries = (char**)this->aimControllers.data;  // src: GUESS (medium)
        do {
            Struct_140562ad0_entry* entry = (Struct_140562ad0_entry*)entries[index];  // src: GUESS (medium)
            if ((~(entry->ownerID >> 1) & 1) != 0 && entry->caster == key) {
                unsigned id = entry->targetHandle;  // src: GUESS (medium)
                if (id == 0) {
                    // no own id: fall back to the parent entry's id, else the default
                    Struct_140562ad0_parent* parent = (Struct_140562ad0_parent*)entry->combatController;  // src: GUESS (medium)
                    id = parent ? parent->targetHandle : defaultId;
                }
                *out = id;
                break;
            }
            index++;
        } while (index < entryCount);
    }
    if (lock != 0) {
        _mm_lfence();
        if (lock[0] == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock[1]);
            }
        }
    }
    return out;
}

// sub_140563320  name: CombatController::SetupPath  // src: FO4_PDB (?SetupPath@CombatController@@QEBA_NPEAVCombatPath@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 4.1)
bool CombatController::SetupPath(float slotValue /* src: GUESS (medium) */) {
    SKD_FN(140563320);
    bool result = true;  // src: GUESS (medium)
    Struct_140563320_refHolder* refHolder = 0;  // src: GUESS (medium)
    TESObjectREFR* owner;  // src: GUESS (medium) [retyped owner -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    unsigned ownerHandle;  // src: GUESS (medium)
    if (this->cacheCount) {
        owner = this->cachedTarget;
        ownerHandle = 0;
    } else {
        ownerHandle = (this->targetHandle);
        owner = 0;
    }
    unsigned handleCopy = ownerHandle;  // src: GUESS (low)
    Actor* ownerCopy = (Actor*)owner;  // src: GUESS (low)
    char* outRef[2];  // src: GUESS (medium)
    outRef[0] = 0;
    if (ownerHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleCopy, outRef);
        refHolder = (Struct_140563320_refHolder*)outRef[0];
        owner = (TESObjectREFR*)outRef[0];
    }
    outRef[1] = (char*)owner;
    unsigned keyBuf[6];  // src: GUESS (low)
    owner->GetWorldLocation(keyBuf);
    CombatAreaStandard* matcher = (CombatAreaStandard*)(this->targetSelectors.data);  // src: GUESS (medium) [retyped matcher -> CombatAreaStandard: GUESS (confidence: medium), read off the code]
    if (matcher && !((bool (*)(void*, void*, float))(*(const CombatArea_vtbl**)matcher)->CheckLocation)(matcher, keyBuf, slotValue)) {
        Struct_140563540* table = this->blackboard;  // src: GUESS (medium)
        unsigned hashKey;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hashKey, (unsigned long long)TargetUnreachableDistanceKey);
        unsigned slotOffset;  // src: GUESS (medium)
        char* bucketArray = (char*)table->buckets;  // src: GUESS (medium)
        if (bucketArray) {
            Struct_140563320_node* node = &((Struct_140563320_node*)bucketArray)[(hashKey & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
            bool atEnd = node->next == 0;  // src: GUESS (medium)
            while (!atEnd) {
                if (node->key == (void*)TargetUnreachableDistanceKey) {
                    slotOffset = node->slotOffset;
                    goto LABEL_24;
                }
                node = (Struct_140563320_node*)node->next;
                atEnd = (char*)node == (char*)table->sentinel;
            }
        }
        {
            // Key not found: grow the slot array if needed, then insert the new key.
            unsigned newCount = (((Struct_140563320_table_2*)table)->storageSize) + 4;  // src: GUESS (medium)
            if (newCount > (((Struct_140563320_table_2*)table)->storageCapacity)) {
                Opaque_140563320_newData* oldData = (Opaque_140563320_newData*)table->valueStorage;  // src: GUESS (medium)
                unsigned newCapacity = 0x10;  // src: GUESS (medium)
                if (2 * newCount > 0x10) newCapacity = 2 * newCount;
                (((Struct_140563320_table_2*)table)->storageCapacity) = newCapacity;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Opaque_140563320_newData* newData = (Opaque_140563320_newData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, newCapacity, 0, 0);  // src: GUESS (medium)
                table->valueStorage = newData;
                if (oldData) {
                    crt_memcpy_s_0c240(newData, (((Struct_140563320_table_2*)table)->storageCapacity), oldData, (((Struct_140563320_table_2*)table)->storageSize));
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(oldData, 0);
                }
            }
            slotOffset = (((Struct_140563320_table_2*)table)->storageSize);
            (((Struct_140563320_table_2*)table)->storageSize) = newCount;
            unsigned keyIndex = slotOffset;  // src: GUESS (low)
            Opaque_140563320_keyPtr* keyPtr = (Opaque_140563320_keyPtr*)TargetUnreachableDistanceKey;  // src: GUESS (low)
            char keyOut;  // src: GUESS (low)
            BSTHashMap_Insert_644c0((char*)&(*(unsigned char(*)[4])((Struct_140563320_table_2*)table)->keyMap), (void**)&keyPtr, &keyIndex, &keyOut);
        }
    LABEL_24:
        *(float*)((char*)table->valueStorage + slotOffset) = slotValue;
        result = false;
    }
    // Drop the extra reference taken on refHolder; release it when the count hits zero.
    if (refHolder && ((_InterlockedExchangeAdd((volatile long*)&refHolder->refCount, -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)&refHolder->handleRefObject)->DeleteThis();
    return result;
}

// sub_140563540  name: CombatController::IsTargetReachable  // src: LE_MAP (?IsTargetReachable@CombatController@@QBE_NM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lookup float in hashed table, compare to threshold, query virtual predicate on handle, release temp ref.
bool CombatController::IsTargetReachable(float threshold /* src: GUESS (medium) */) {
    SKD_FN(140563540);
    RefRelease releaser;  // src: GUESS (medium)
    unsigned keyBuf[4];  // src: GUESS (low)
    keyBuf[0] = 0;
    Struct_140563540* table = this->blackboard;  // src: GUESS (medium)
    char* tempRef = 0;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyBuf[2], (unsigned long long)TargetUnreachableDistanceKey);
    float cachedValue = 0.0f;  // src: GUESS (medium)
    char* entries = (char*)table->buckets;  // src: GUESS (low)
    if (entries) {
        Struct_140563540_node* node = (Struct_140563540_node*)(entries + 0x18 * (size_t)(keyBuf[2] & (unsigned)(table->capacity - 1)));  // src: GUESS (medium)
        if (node->next) {
            for (;;) {
                if (node->key == (void*)TargetUnreachableDistanceKey) {
                    cachedValue = *(float*)(node->valueOffset + (char*)table->valueStorage);
                    break;
                }
                node = (Struct_140563540_node*)node->next;
                if ((char*)node == (char*)table->sentinel)
                    break;
            }
        }
    }
    if (cachedValue > threshold)
        return 0;
    unsigned handleBits;  // src: GUESS (low)
    char* refPtr;  // src: GUESS (low)
    if (this->cacheCount) {
        refPtr = (char*)this->cachedTarget;
        handleBits = 0;
    } else {
        handleBits = this->targetHandle;
        refPtr = 0;
    }
    unsigned handle = handleBits;  // src: GUESS (low)
    char* volatile refCopy = refPtr;  // src: GUESS (low)  // volatile: keeps the ref copy live across calls
    char* outRef = 0;  // src: GUESS (low)
    char* volatile refForCall;  // src: GUESS (low)  // volatile: forces the store before the call
    if (handleBits) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &outRef);
        tempRef = outRef;
        refPtr = outRef;
        refForCall = outRef;
    } else {
        refForCall = refPtr;
    }
    unsigned outBuf[6];  // src: GUESS (low)
    unsigned* result = TESObjectREFR_GetWorldLocation(refPtr, outBuf);  // src: GUESS (medium)
    char* handler = (char*)this->targetSelectors.data;  // src: GUESS (low)
    bool accepted = !handler || (*(unsigned char (**)(void*, void*, float))(*(char**)handler + 0x28))(handler, result, threshold);  // src: GUESS (medium)
    releaser.p = tempRef;
    return accepted;  // src: GUESS (low)
}

// sub_140563980  name: CombatController::UpdateAimControllers  // src: LE_MAP (?UpdateAimControllers@CombatController@@IAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 2.1 above the next one)
unsigned int CombatController::UpdateAimControllers() {
    SKD_FN(140563980);
    Struct_140563980_guardCopy* guard;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (high)
    unsigned int result;  // src: GUESS (medium)
    Struct_140563980_entry* entry;  // src: GUESS (medium)
    Struct_140563980_guardCopy* guardCopy;  // src: GUESS (medium)

    BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&this->aimControllerLock);
    for (i = 0; i < this->aimControllers.size; ++i) {
        entry = (Struct_140563980_entry*)((char**)this->aimControllers.data)[i];
        if ((AITimer_fTimer - entry->lastUpdateTime) > entry->updateInterval && (entry->ownerID & 2) == 0) {
            (*(void (**)(void*))(*(char**)entry + 0x40))(entry);
        }
    }
    result = ((unsigned int (*)(CombatController* self))CombatController_UpdateAimLocation)(this);
    guardCopy = guard;
    if (guardCopy) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (guardCopy->ownerThread == result) {
            // Last recursion level: clear owner, fence, then release the lock count.
            if (guardCopy->lockCount == 1) {
                guardCopy->ownerThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&guardCopy->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardCopy->lockCount);
            }
        }
    }
    return result;
}

// sub_140563b50  name: CombatController::UpdateAimLocation  // src: LE_MAP (?UpdateAimLocation@CombatController@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_140563b50
void CombatController::UpdateAimLocation() {
    SKD_FN(140563b50);
    char* prevTarget = (char*)this->areas.data;  // src: GUESS (medium)
    CombatAimController* best1 = nullptr;  // src: GUESS (low)
    unsigned int bestScore1 = 0;  // src: GUESS (low)
    CombatAimController* best2 = nullptr;  // src: GUESS (low)
    unsigned int bestScore2 = 0;  // src: GUESS (low)

    {
        SpinLockGuard_140563b50 lockGuard((volatile unsigned long*)&this->aimControllerLock);  // src: GUESS (medium)
        unsigned int count = this->aimControllers.size;  // src: GUESS (medium)
        for (unsigned int idx = 0; idx < count; ++idx) {  // src: GUESS (medium)
            char** items = (char**)this->aimControllers.data;  // src: GUESS (medium)
            CombatAimController* candidate = (CombatAimController*)(items[idx]);  // src: GUESS (medium)
            unsigned int candFlags = candidate->ownerID;  // src: GUESS (medium)
            if (test_not_bit(candFlags, 1) && (candFlags & 1) != 0) {
                unsigned int score2 = CombatAimController_CalculatePriority(candidate, candidate->currentPriority);  // src: GUESS (low)
                if (score2 > bestScore2) {
                    bestScore2 = score2;
                    best2 = candidate;
                }
                unsigned int score1 = CombatAimController_CalculatePriority(candidate, candidate->priority);  // src: GUESS (low)
                if (score1 > bestScore1) {
                    bestScore1 = score1;
                    best1 = candidate;
                }
            }
        }
        this->previousAimController = best1;
        this->areas.data = best2;
    }

    Struct_140563b50_curTarget* curTarget = (Struct_140563b50_curTarget*)this->areas.data;  // src: GUESS (medium)
    if (prevTarget != (char*)curTarget || (curTarget && curTarget->updateTime == AITimer_fTimer)) {
        HandlePair handlePair;  // src: GUESS (low)
        Struct_140563b50_target* target;  // src: GUESS (medium)
        unsigned int handle;  // src: GUESS (medium)
        if (this->cacheCount != 0) {
            target = (Struct_140563b50_target*)this->cachedAttacker;
            handle = 0;
        } else {
            handle = this->attackerHandle;
            target = nullptr;
        }
        handlePair.handle = handle;
        handlePair.ptr = (char*)target;

        RefPtr resolvedRef;  // src: GUESS (low)
        char* resolved;  // src: GUESS (medium)
        if (handle != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair.handle, &resolvedRef.p);
            resolved = resolvedRef.p;
            target = (Struct_140563b50_target*)resolved;
        } else {
            resolved = (char*)target;
        }

        if (target) {
            CombatAimController* curEntry = (CombatAimController*)this->areas.data;  // src: GUESS (medium)
            unsigned int curFlags;  // src: GUESS (medium)
            if (!curEntry || (curFlags = curEntry->ownerID, test_bit(curFlags, 4))) {
                Actor_ClearLookAtTarget((Actor*)target);
            } else {
                Struct_140563b50_subObj* subObj = (Struct_140563b50_subObj*)target->race;  // src: GUESS (medium)
                float threshold = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(subObj->aimAngleTolerance), _mm_set_ss(fCombatAngleTolerance))) * kFloat_0p01745329;  // src: GUESS (low)
                if (test_bit(curFlags, 7)) {
                    float altValue = Actor_GetMaximumAimHeadingAngle((char*)target);  // src: GUESS (low)
                    if (threshold <= altValue) {
                        threshold = altValue;
                    }
                }
                float scale6 = fCombatPathingRotationAccelerationMult;  // src: GUESS (low)
                float scale7 = fCombatPathingNormalizedRotationSpeed;  // src: GUESS (low)
                Struct_140563b50_curEntry3* curEntry3 = (Struct_140563b50_curEntry3*)this->areas.data;  // src: GUESS (medium)
                float effect = Actor_GetNormalizedAngleAcceleration(target) * scale6;  // src: GUESS (low)
                Actor_SetLookAtTarget_a6b20(target, &curEntry3->aimLocation, threshold, scale7, effect);
            }
        }
    }
}

// sub_14055fee0  name: CombatController::CombatController  // src: LE_MAP (??0CombatController@@QAE@PAVActor@@PAVCombatGroup@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14055fee0: Actor process manager / sub-process constructor
CombatController* CombatController::Construct_14055fee0(Actor* actor /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */) {
    SKD_FN(14055fee0);
    *(uint64_t*)&this->attackerHandle = 0;  // src: GUESS (confidence: medium) (read off the code: member CombatController)
    this->previousTargetHandle = 0;
    *(uint64_t*)&this->updateTimer.startTime = 0;

    new ((char*)&this->aimControllers) SubPair();
    (*(unsigned long long*)&this->aimControllerLock.owningThread) = 0;

    new ((char*)&this->areas.capacity) SubPair();
    new ((char*)&this->targetSelectors.capacity) SubPair();

    this->previousTargetSelector = nullptr;
    this->cachedAttacker = nullptr;
    this->cachedTarget = nullptr;
    *(void**)&this->combatGroup = owner;

    Opaque_14055fee0_p0* stateBlock = (Opaque_14055fee0_p0*)ObjC0::operator new(0xC0);
    *(void**)&this->state = stateBlock ? CombatState_ctor(stateBlock, this) : nullptr;

    Struct_1408366c0* inventoryBlock = (Struct_1408366c0*)Obj1C8::operator new(0x1C8);
    *(void**)&this->inventory = inventoryBlock ? CombatInventory_ctor(inventoryBlock, this) : nullptr;

    Opaque_14055fee0_p2* blackboardBlock = (Opaque_14055fee0_p2*)Obj48::operator new(0x48);
    *(void**)&this->blackboard = blackboardBlock ? sub_1408102f0(blackboardBlock) : nullptr;

    Opaque_14055fee0_p3* behaviorBlock = (Opaque_14055fee0_p3*)Obj78::operator new(0x78);
    *(void**)&this->behaviorController = behaviorBlock ? CombatBehaviorController_ctor((char*)behaviorBlock, this) : nullptr;

    this->previousAimController = nullptr;
    this->areas.data = nullptr;
    this->targetSelectors.data = nullptr;
    (*(unsigned long long*)&this->handleCount) = 0;
    this->combatStyle = nullptr;
    *(unsigned int*)&this->lowMovementDelta = 0;

    unsigned int hVal;
    if (!actor || (actor->_refCount & 0x3FF) != 0) {
        unsigned int tmpH[2];
        BSPointerHandleManager_GetHandle(tmpH, actor);
        hVal = tmpH[0];
    } else {
        hVal = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    }

    this->attackerHandle = hVal;
    this->targetHandle = 0;
    (*(unsigned short*)&this->forcedStance) = 0;
    *(unsigned int*)&this->lowMovementDelta = 0;
    this->cacheCount = 0;
    (*(unsigned int*)&this->stoppedCombat) = 0;
    this->updateTimer.startTime = AITimer_fTimer;
    this->updateTimer.targetTime = 1.0f;

    if (actor) {
        *(uint8_t*)&this->ignoringCombat = AIProcess_GetIgnoringCombat((char*)actor->currentProcess);
        Actor_GetCurrentPackage_a15c0((char*)actor);
        ((void (*)(char* self))CombatController_UpdateCurrentCombatStyle)((char*)this);

        if (*(uint8_t*)&this->inactive != 0) {
            Struct_14055fee0_resolvedPtr* resolvedPtr;
            unsigned int handle;
            if (this->cacheCount != 0) {
                resolvedPtr = (Struct_14055fee0_resolvedPtr*)*(void**)&this->cachedAttacker;
                handle = 0;
            } else {
                handle = this->attackerHandle;
                resolvedPtr = nullptr;
            }

            HandlePair_14055fee0 hp;
            hp.handle = handle;
            hp.ptr = resolvedPtr;

            RefGuard_14055fee0 guard;
            guard.p = nullptr;
            if (handle) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &guard.p);
                resolvedPtr = (Struct_14055fee0_resolvedPtr*)guard.p;
            }
            guard.p2 = (char*)resolvedPtr;

            AIProcess* subF8 = (AIProcess*)resolvedPtr->currentProcess;
            Struct_14055fee0_sub18* sub18 = (Struct_14055fee0_sub18*)((subF8->currentPackage.package != nullptr) ? (char*)&subF8->currentPackage : nullptr);
            if (!sub18 || ((~(sub18->packageFlags >> 27)) & 1) != 0) {
                CombatController_SetInactive((char*)this, 0);
            }
        }

        AIProcess* a2F8 = actor->currentProcess;
        Struct_14055fee0_a2Sub18* a2Sub18 = (Struct_14055fee0_a2Sub18*)((a2F8->currentPackage.package != nullptr) ? (char*)&a2F8->currentPackage : nullptr);
        if (a2Sub18 && ((~(a2Sub18->packageFlags >> 27)) & 1) == 0) {
            if (CombatGroup_GetMaxTargetDetectionLevel((char*)*(void**)&this->combatGroup) <= 0) {
                CombatController_SetInactive((char*)this, 1);
            }
        }

        CombatTargetSelectorStandard* selectorBlock = (CombatTargetSelectorStandard*)(Obj30::operator new(0x30));
        Struct_14055fee0_newB8* newB8 = (Struct_14055fee0_newB8*)(selectorBlock ? (char*)selectorBlock->Construct(this, 1) : nullptr);
        NiRefObject* oldB8 = (NiRefObject*)*(void**)&this->previousTargetSelector;
        if (((char*)oldB8) != (char*)newB8) {
            if (newB8) {
                _InterlockedIncrement((volatile long*)&newB8->refCount);
            }
            *(void**)&this->previousTargetSelector = newB8;
            if (oldB8 && _InterlockedExchangeAdd((volatile long*)&oldB8->_refCount, -1) == 1) {
                oldB8->DeleteThis();
            }
        }

        CombatAreaStandard* obj50 = nullptr;
        CombatAreaStandard* areaBlock = (CombatAreaStandard*)(Obj50::operator new(0x50));
        if (areaBlock) {
            unsigned int tempBuf[16];
            unsigned* r = actor->GetWorldLocation(tempBuf);
            obj50 = (CombatAreaStandard*)CombatAreaStandard_ctor(areaBlock, this, r);
        }
        CombatController_AddCombatArea((char*)this, (char*)obj50);
        CombatController_StartBehaviorController((char*)this);
    }

    return this;
}

// sub_140560370  name: CombatController::~CombatController  // src: LE_MAP (??1CombatController@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140560370: combat/actor sub-controller container destructor
void CombatController::Destruct_140560370() {
    SKD_FN(140560370);
    ControllerObj* self = (ControllerObj*)this;
    self->ControllerObj::~ControllerObj();
}

// sub_140560bf0  name: CombatController::ChangeProcessLevel  // src: LE_MAP (order: between 1405609e0 and 140561900, callees or strings agree)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140560bf0: resolves two handle-or-pointer refs, notifies effectors, and checks distance threshold
void CombatController::ChangeProcessLevel(unsigned int gateA /* src: GUESS (low) */, unsigned int gateB /* src: GUESS (low) */) {
    SKD_FN(140560bf0);
    Actor* self /* src: GUESS (medium) */ = (Actor*)this;
    // flag at 0xC8 selects between a direct pointer (0xD0) and a handle (_refCount)
    Actor* refA;  // src: GUESS (medium) [retyped refA -> Actor: GUESS (confidence: medium), read off the code]
    unsigned int handleA;  // src: GUESS (medium)
    if (self->actorState1.lifeState) {
        refA = (Actor*)*(char**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*self);
        handleA = 0;
    } else {
        handleA = self->_refCount;
        refA = nullptr;
    }

    RefPair pair1;
    pair1.handle = handleA;
    pair1.ptr = (char*)refA;

    // resolve handle to a pointer; the guard releases the reference on scope exit
    RefGuard_140560bf0 primaryGuard;
    if (handleA) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&pair1.handle, &primaryGuard.p);
        refA = (Actor*)primaryGuard.p;
        primaryGuard.p2 = primaryGuard.p;
    } else {
        primaryGuard.p2 = (char*)refA;
    }

    EmptyFunction_55b80();
    sub_14081fab0(*(char**)self, refA, (char*)(uintptr_t)gateA, (char*)(uintptr_t)gateB);

    if (!gateA || !gateB) {
        CombatBehaviorController_Abort((CombatBehaviorNode*)*(void***)&static_cast<BSHandleRefObject&>(*self));
        ((void (*)(void* self))CombatController_StartBehaviorController)(self);
        self->data.angle.y = -1.0f;
    }

    // same resolution for the second ref (0xD8 / _pad0C)
    char* refB;  // src: GUESS (medium)
    unsigned int handleB;  // src: GUESS (medium)
    if (self->actorState1.lifeState) {
        refB = ((Struct_140560bf0_self*)self)->cachedTarget;
        handleB = 0;
    } else {
        handleB = *(uint32_t*)&self->unk0C;
        refB = nullptr;
    }

    RefPair pair2;
    pair2.handle = handleB;
    pair2.ptr = refB;

    RefGuard_140560bf0 secondaryGuard;
    if (handleB) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&pair2.handle, &secondaryGuard.p);
        refB = secondaryGuard.p;
        secondaryGuard.p2 = secondaryGuard.p;
    } else {
        secondaryGuard.p2 = refB;
    }

    // distance check between the two refs' position floats (indices 0x15..0x17)
    if (!gateB && refB && !Actor_GetProcessLevel_af250(refB)) {
        float* posB = (float*)refB;  // src: GUESS (medium)
        Actor* posA = refA;  // src: GUESS (medium)
        float dz = ((TESObjectREFR*)posB)->data.location.z - posA->data.location.z;  // src: GUESS (low)
        float dy = ((TESObjectREFR*)posB)->data.location.y - posA->data.location.y;  // src: GUESS (low)
        float dx = ((TESObjectREFR*)posB)->data.location.x - posA->data.location.x;  // src: GUESS (low)
        float diff[3];  // src: GUESS (low)
        diff[0] = dx;
        diff[1] = dy;
        diff[2] = dz;
        float limit = fCombatChangeProcessFaceTargetDistance;
        if ((dy * dy + dx * dx + dz * dz) < (limit * limit)) {
            float norm = NiPoint3_GetZAngleFromVector(diff);  // src: GUESS (low)
            if (TaskQueueInterface_ShouldUseTaskQueue()) {
                TaskQueueInterface_QueueActorSetPosition(TaskQueueInterface_pInstance, refA, &refA->data.location.x, norm, gateB);
            } else {
                refA->SetHeading(norm);
            }
        }
    }
}

// sub_140562480  name: CombatController::InitLoadGame  // src: FO4_PDB (order: between 140561fd0 and 140562710; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 357, here 402)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140562480: resolves two handle/pointer pairs on a1, ensures *a1 is allocated and bound to the first, and attaches the second if present.
void CombatController::InitLoadGame() {
    SKD_FN(140562480);
    RefGuard_140562480 firstGuard(GetFirst((char*)this));
    RefGuard_140562480 secondGuard(GetSecond((char*)this));

    Actor* firstMember = (Actor*)(firstGuard.ptr);
    Actor* secondTarget = (Actor*)(secondGuard.ptr);

    if (this->combatGroup) {
        if (!CombatGroup_FindRecordByKey(this->combatGroup, firstMember) && !(unsigned char)CombatGroup_AddMember(this->combatGroup, firstMember)) {
            this->combatGroup = 0;
        }
    }

    if (!this->combatGroup) {
        char* created = (char*)CombatManager_CreateCombatGroup((NiTPrimitiveArray*)(*(char**)&pCombatManager));
        *(char**)&this->combatGroup = created;
        CombatGroup_AddMember(created, firstMember);
        if (secondTarget) {
            CombatGroup_AddTarget(this->combatGroup, secondTarget);
            CombatGroup_IncrementAttackerCount(this->combatGroup, secondTarget);
        }
    }
}

// sub_1405629c0  name: CombatController::GetAimLocation  // src: FO4_PDB (?GetAimLocation@CombatController@@QEBA_NAEAVNiPoint3@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 8.7 above the next one)
// sub_1405629c0: copies 3 dwords from *(this + 0x70) + 0x18 into out and returns true if non-null
bool CombatController::GetAimLocation(uint32_t* out) {
    SKD_FN(1405629c0);
    const CombatAimController* p = this->previousAimController;
    if (p) {
        out[0] = *(const uint32_t*)&p->targetLocation.x;
        out[1] = *(const uint32_t*)&p->targetLocation.y;
        out[2] = *(const uint32_t*)&p->targetLocation.z;
        return true;
    }
    return false;
}

// sub_140562e80  name: CombatController::StartHoldPosition  // src: LE_MAP (?StartHoldPosition@CombatController@@QAEXPAVTESPackage@@PBVIAIWorldLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140562e80: creates and registers a 0x60-byte target object from a handle or 3D position on sourceRef.
void CombatController::StartHoldPosition(TESPackage* userData /* src: GUESS (low) */, BGSAIWorldLocationPointRadius* sourceRef /* src: GUESS (medium) */) {
    SKD_FN(140562e80);
    float minRadius = fCombatAreaHoldPositionMinimumRadius;  // src: GUESS (medium)
    float rawRadius = ((float (*)(char*))(*(BGSAIWorldLocationPointRadius_vtbl**)sourceRef)->GetRadius)((char*)sourceRef);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    float radius = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(rawRadius), _mm_set_ss(minRadius)));  // src: GUESS (medium)

    unsigned handleTmp;  // src: GUESS (low)
    unsigned* handle = ((unsigned* (*)(char*, unsigned*))(*(BGSAIWorldLocationPointRadius_vtbl**)sourceRef)->vf11)((char*)sourceRef, &handleTmp);  // src: GUESS (low)

    CombatAreaHoldPosition* created = nullptr;  // src: GUESS (medium)
    TESObjectREFR* resolved = nullptr;  // src: GUESS (medium) [retyped resolved -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(handle, &resolved);
    HandleGuard_140562e80 guard{(char*)resolved};  // src: GUESS (medium)

    if (resolved) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatAreaHoldPosition* mem = (CombatAreaHoldPosition*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
        if (mem)
            created = mem->Construct_14080f590((char*)this, resolved, radius);
    } else {
        PosData pos;  // src: GUESS (medium)
        pos.x = NiPoint3_ZERO;
        pos.y = g_HighProcessData_ctor_float;
        pos.z = g_HighProcessData_ctor_float_2;
        pos.ptr = nullptr;
        if (!((bool (*)(char*, PosData*))(*(BGSAIWorldLocationPointRadius_vtbl**)sourceRef)->vfF)((char*)sourceRef, &pos))
            return;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatAreaHoldPosition* mem = (CombatAreaHoldPosition*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
        if (mem)
            created = CombatAreaReference_ctor(mem, this, &pos, radius);
    }

    if (created) {
        created->owner = userData;
        ((void (*)(void* self, void* obj))CombatController_AddCombatArea)(this, created);
    }
}

// sub_1405631b0  name: CombatController::CheckStraightPath  // src: LE_MAP (?CheckStraightPath@CombatController@@QBE_NAAVNiPoint3@@MM@Z, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 6.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Ray/sphere-style hit test: resolves a cached handle target, runs the vtable-37 check, then calls sub_140869540 when the distance test passes.
bool CombatController::CheckStraightPath(float* pos, float f2, float r) {
    SKD_FN(1405631b0);
    HandleSlot s;  // src: GUESS (medium) (handle slot pair built from the two fields)
    Actor* target;  // src: GUESS (medium) (resolved object pointer used for all later accesses)
    unsigned handleId;  // src: GUESS (medium) (raw handle read from this+0x28)
    char* resolved = 0;  // src: GUESS (medium) (out-param of the handle resolver)
    bool hit;  // src: GUESS (medium) (return value of the sphere test)

    if (this->cacheCount) {
        target = this->cachedAttacker;
        handleId = 0;
    } else {
        handleId = this->attackerHandle;
        target = 0;
    }
    s.v = handleId;
    s.p = (char*)target;
    resolved = 0;
    char* resolvedRef = 0;  // src: GUESS (medium) (owning reference kept alive by the guard)
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&s.v, &resolved);
        resolvedRef = resolved;
        target = (Actor*)resolved;
    }
    RefRelease_1405631b0 guard = {resolvedRef};  // src: GUESS (high) (RAII release of resolved ref)
    char* volatile targetPin = (char*)target;  // src: GUESS (low) (volatile copy keeps target live)
    (void)targetPin;

    CombatArea* filter = (CombatArea*)this->targetSelectors.data;  // src: GUESS (medium) (vtable object tested at slot 7)
    bool call;  // src: GUESS (medium) (whether the distance gate passes)
    if (!filter) {
        call = true;
    } else if (((bool (*)(void*, void*, void*))(*(const CombatArea_vtbl**)filter)->CheckStraightLine)(filter, &target->data.location.x, pos)) {
        call = true;
    } else if (r >= 0.0f) {
        float dx = target->data.location.x - pos[0];  // src: GUESS (high) (x delta)
        float dy = target->data.location.y - pos[1];  // src: GUESS (high) (y delta)
        float dz = target->data.location.z - pos[2];  // src: GUESS (high) (z delta)
        float distanceSq = ((dx * dx) + (dy * dy)) + (dz * dz);  // src: GUESS (high) (squared distance)
        call = (distanceSq >= r * r);
    } else {
        call = false;
    }

    if (call)
        hit = sub_140869540(target, &target->data.location.x, pos, f2, r);  // src: GUESS (low)
    else
        hit = false;

    return hit;  // src: GUESS (low)
}

namespace {
// the combat area, as far as a pathing request calls it
struct CombatAreaCalls {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool CheckLocation(const void* location, float radius);
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void SetupPathingRequest(BSPathingRequest* request);
};
}

// sub_140563690  name: CombatController::SetupPathingRequest  // src: LE_MAP (?SetupPathingRequest@CombatController@@QBE_NPAVCombatPathingRequest@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 6.7 above the next one)
// Conditional dispatch: if this->[0x98] exists and a2 is eligible, call vtbl+0x30; else vtbl+0x50 then return 1.
// body: MUDCRAB (skyrim/ai/combat/CombatController_563690.cpp)
char CombatController::SetupPathingRequest(BSPathingRequest* request /* src: GUESS (low) */) {
    SKD_FN(140563690);
    CombatAreaCalls* area = (CombatAreaCalls*)this->targetSelectors.data;  // src: GUESS (medium) (object at this+0x98, used as vtbl receiver)
    bool accepted = true;
    if (area) {
        accepted = (request->goal.location.flags & 2) > 0 || (*(unsigned char*)&request->searchParameters.flags & 1) != 0 ||
                   area->CheckLocation(&request->goal.location, request->goal.goalRadius);
        if (accepted)
            ((CombatAreaCalls*)this->targetSelectors.data)->SetupPathingRequest(request);
    }
    return accepted;
}

// sub_140563850  name: CombatController::StartBehaviorController  // src: FO4_PDB (CombatController::StartBehaviorController, Diaphora partial match (Same constants, ratio 0.561) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_140563850 -- if !self[0x42]: pick "Combat"/"LowCombat" entry, dispatch sub_14086dac0(self->+0x20, entry->+0x10); release holder
void CombatController::StartBehaviorController() {
    SKD_FN(140563850);
    Actor* self = (Actor*)this;
    if (((char*)&self->data.objectReference)[2] == 0) {
        struct {
            int n;
            long long p;
        } handle = {0, 0};  // src: GUESS (low) (BSPointerHandle-like pair)
        if (self->actorState1.lifeState == 0)
            handle.n = self->_refCount;
        else
            handle.p = *(long long*)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*self);
        Actor* holder = 0;  // src: GUESS (low) (out-handle filled by sub_1402676c0)
        if (handle.n != 0) ((void (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &holder);
        Actor* holderRef = handle.n != 0 ? holder : (Actor*)handle.p;  // src: GUESS (low)
        CombatBehaviorTree* entry;  // src: GUESS (medium) (selected combat-style entry)
        if ((int)holderRef->Actor::GetProcessLevel() == 0) {
            Str fixedStr(str_Combat);  // src: GUESS (low)
            entry = (CombatBehaviorTree*)BSTHashMap_Find_745d0(CombatBehaviorTreeManager_func(), &fixedStr);  // src: GUESS (low)
        } else {
            Str fixedStr(str_LowCombat);  // src: GUESS (low)
            entry = (CombatBehaviorTree*)BSTHashMap_Find_745d0(CombatBehaviorTreeManager_func(), &fixedStr);  // src: GUESS (low)
        }
        if (entry) CombatBehaviorController_Start((((Struct_140563850_self*)self)->behaviorController), entry->root);
        if (holder) {  // only a reference that came from the handle is given back
            if (((_InterlockedExchangeAdd((long*)&holderRef->_refCount, -1) - 1) & 0x3ff) == 0) {
                BSHandleRefObject* subObj = &static_cast<BSHandleRefObject&>(*holderRef);  // src: GUESS (low) (embedded object at +0x20) [retyped subObj -> BSHandleRefObject: GUESS (confidence: low), read off the code]
                subObj->DeleteThis();
            }
        }
    }
}

// sub_140563a50  name: CombatController::UpdateActiveAimController  // src: FO4_PDB (?UpdateActiveAimController@CombatController@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 3.5 above the next one)
// sub_140563a50: scans a1's entry array under a lock, stores best entries at +0x70/+0x78, releases the lock.
char CombatController::UpdateActiveAimController() {
    SKD_FN(140563a50);
    Struct_140563a50_self* self /* src: GUESS (medium) */ = (Struct_140563a50_self*)this;
    Opaque_140563a50_guard* guard = 0;  // src: GUESS (medium)
    long cur = 0;
    unsigned int* bestFirst = 0;  // src: GUESS (low)
    unsigned int bestFirstScore = 0;  // src: GUESS (low)
    unsigned int* bestSecond = 0;  // src: GUESS (low)
    unsigned int bestSecondScore = 0;  // src: GUESS (low)
    unsigned int index;  // src: GUESS (medium)

    BSAutoLock_BSSpinLock_ctor((void**)&guard, &self->aimControllerLock);

    for (index = 0; index < self->aimControllerCount; ++index) {
        void** entries = (void**)self->aimControllers;  // src: GUESS (low)
        unsigned int* entry = (unsigned int*)entries[index];  // src: GUESS (low)
        unsigned int entryFlags = entry[0xF];  // src: GUESS (low)
        if ((entryFlags & 2) == 0 && (entryFlags & 1) != 0) {
            unsigned int scoreA = ((unsigned int (*)(void* obj, unsigned int v))CombatAimController_CalculatePriority)(entry, entry[0xE]);  // src: GUESS (low)
            if (scoreA > bestSecondScore) {
                bestSecondScore = scoreA;
                bestSecond = entry;
            }
            unsigned int scoreB = ((unsigned int (*)(void* obj, unsigned int v))CombatAimController_CalculatePriority)(entry, entry[0xD]);  // src: GUESS (low)
            if (scoreB > bestFirstScore) {
                bestFirstScore = scoreB;
                bestFirst = entry;
            }
        }
    }

    self->previousAimController = bestFirst;
    self->areas = bestSecond;

    if (guard) {
        unsigned int* lk = (unsigned int*)guard;  // src: GUESS (medium)
        _mm_lfence();
        cur = GetCurrentThreadId();
        if (lk[0] == (unsigned int)cur) {
            if (lk[1] == 1) {
                lk[0] = 0;
                _mm_mfence();
                cur = _InterlockedCompareExchange((volatile long*)(lk + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lk + 1));
            }
        }
    }
    return cur;
}
