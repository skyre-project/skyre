// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 20: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "types/TESObjectCELL.h"
#include <stdint.h>
#include "types/BGSLightingTemplate.h"
#include "types/CellLandData.h"
#include <windows.h>
#include "types/TESWaterForm.h"
#include "global_names.h"  // global names
#include "types/HandleListNode.h"
#include <intrin.h>
#include "types/ScriptEventSourceHolder.h"
#include "types/Struct_1402c9700.h"
#include "types/LOADED_CELL_DATA.h"
#include "types/NiRefObject.h"
#include "types/TESObjectTREE.h"
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include "cell_references.h"
#include "game_memory.h"
#include "ref_release.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/BSHandleRefObject.h"
#include "types/Struct_1402da3b0.h"
struct BGSLightingTemplate;
extern "C" unsigned int BGSLightingTemplate_GetDirectionalZ(BGSLightingTemplate* a);
struct BGSEncounterZone;
// Opaque_1402be760_innerPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402be760_innerPtr;
namespace {
// Struct_1402be760_linkedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402be760_linkedObj {
    unsigned char _pad_0[0x220];
    void* encounterZone;  // 220  src: GUESS (low) (field of TESWorldSpace)
};
static_assert(sizeof(Struct_1402be760_linkedObj) == 0x228, "Struct_1402be760_linkedObj layout");
}
namespace {
// Struct_1402be760_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402be760_self {
    unsigned char _pad_0[0x40];
    char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0x7];
    unsigned char extraList[0xE0];          // 48  src: GUESS (low) (field of TESObjectCELL)
    void* linkedObj;                       // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1402be760_self) == 0x130, "Struct_1402be760_self layout");
}
extern "C" BGSEncounterZone* ExtraDataList_GetEncounterZone(void* self);
struct TESWorldSpace;
namespace {
// Struct_1402bf430_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402bf430_self {
    unsigned char _pad_0[0x40];
    char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0x7];
    unsigned char extraList[0xE0];          // 48  src: GUESS (low) (field of TESObjectCELL)
    void* worldSpace;                       // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402bf430_self) == 0x130, "Struct_1402bf430_self layout");
}
extern "C" void* DAT_1431df450;
extern "C" long long TESWorldSpace_GetWaterType(TESWorldSpace*);
extern "C" void ExtraDataList_SetWaterType(void* self, void* v);
namespace {
// Struct_1402bf600_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bf600_a1 {
    unsigned char _pad_0[0x40];
    unsigned short cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_1402bf600_a1) == 0x48, "Struct_1402bf600_a1 layout");
}
struct TESObjectREFR;
namespace {
// Struct_1402c06a0_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c06a0_refBase {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c06a0_refBase) == 0x2C, "Struct_1402c06a0_refBase layout");
}
namespace {
// Struct_1402c06a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c06a0_self {
    unsigned char _pad_0[0x120];
    unsigned int lock;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c06a0_self) == 0x124, "Struct_1402c06a0_self layout");
}
namespace {
// Struct_1402c06a0_handleSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c06a0_handleSlot {
    unsigned int slotFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c06a0_handleSlot) == 0x10, "Struct_1402c06a0_handleSlot layout");
}
namespace {
// Struct_1402c06a0_heldRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c06a0_heldRef {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    unsigned int refCount;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1402c06a0_heldRef) == 0x30, "Struct_1402c06a0_heldRef layout");
}
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);
extern "C" void TESObjectREFR_AddWaterRefToWaterSystem(TESObjectREFR* self);
extern "C" HandleListNode* sub_1402da3b0(void* self);
extern "C" char DAT_1421a4280[];
namespace {
// Struct_1402c0820_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c0820_refBase {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c0820_refBase) == 0x2C, "Struct_1402c0820_refBase layout");
}
namespace {
// Struct_1402c0820_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c0820_self {
    unsigned char _pad_0[0x120];
    unsigned int lock;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c0820_self) == 0x124, "Struct_1402c0820_self layout");
}
namespace {
// Struct_1402c0820_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c0820_entry {
    unsigned int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c0820_entry) == 0x10, "Struct_1402c0820_entry layout");
}
namespace {
// Struct_1402c0820_held: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c0820_held {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    unsigned int refCount;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1402c0820_held) == 0x30, "Struct_1402c0820_held layout");
}
extern "C" void TESObjectREFR_RemoveWaterRefFromWaterSystem(void* self);
namespace {
// Struct_1402c1800_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c1800_self {
    unsigned char _pad_0[0x90];
    unsigned char references[0x90];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char spinLock[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402c1800_self) == 0x128, "Struct_1402c1800_self layout");
}
// Opaque_1402c1800_pv: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c1800_pv;
extern "C" int sub_1402ce1f0(void* a1, void* a2);
namespace {
struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct SpinLock {
    volatile unsigned long ownerThread;
    volatile long lockCount;
};

__forceinline void UnlockSpinLock(SpinLock* lock) {
    _mm_lfence();
    if (lock->ownerThread == GetCurrentThreadId()) {
        if (lock->lockCount == 1) {
            lock->ownerThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&lock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement(&lock->lockCount);
        }
    }
}
}
namespace {
// Struct_1402c1ed0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c1ed0_self {
    unsigned char _pad_0[0x90];
    unsigned char references[0x90];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char spinLock[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402c1ed0_self) == 0x128, "Struct_1402c1ed0_self layout");
}
namespace {
// Struct_1402c1ed0_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c1ed0_lock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c1ed0_lock) == 0x8, "Struct_1402c1ed0_lock layout");
}
// Opaque_1402c1ed0_zeroRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c1ed0_zeroRef;
extern "C" unsigned int sub_1402cdee0(void* a, void* b);
extern "C" __declspec(dllimport) DWORD GetCurrentThreadId(void);
extern "C" char DAT_14207ba10[];
extern "C" char DAT_14207ba28[];
namespace {
// Struct_1402c9620_sourceHolder2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c9620_sourceHolder2 {
    unsigned char _pad_0[0x268];
    unsigned char unk268[0x8];  // 268  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402c9620_sourceHolder2) == 0x270, "Struct_1402c9620_sourceHolder2 layout");
}
namespace {
// Struct_1402c9620_sourceHolder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c9620_sourceHolder {
    unsigned char _pad_0[0x210];
    unsigned char unk210[0x8];  // 210  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402c9620_sourceHolder) == 0x218, "Struct_1402c9620_sourceHolder layout");
}
// Opaque_1402c9620_sourceHolder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c9620_sourceHolder;
namespace {
// Struct_1402c9620_evn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c9620_evn {
    unsigned char _pad_0[0x130];
    void* processState;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1402c9620_evn) == 0x138, "Struct_1402c9620_evn layout");
}
namespace {
// Struct_1402c9620_processState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c9620_processState {
    unsigned char _pad_0[0x168];
    char isEventPending;  // 168  src: GUESS (low)
    unsigned char _pad_169[0x3];
    int unk16C;                         // 16C
    int unk170;                         // 170
    unsigned char _pad_174[0x8];
    char stateFlag;  // 17C  src: GUESS (low)
    unsigned char _pad_17D[0x3];
};
static_assert(sizeof(Struct_1402c9620_processState) == 0x180, "Struct_1402c9620_processState layout");
}
struct EventSource;
extern "C" unsigned long long BSTEventSource_SendEvent_b4e50(EventSource* self, void* evn);
extern "C" void sub_1402d4ee0(void* self, void* evn);
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}
namespace {
// Struct_1402cdee0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cdee0_refObj {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_1402cdee0_refObj) == 0x48, "Struct_1402cdee0_refObj layout");
}
namespace {
// Struct_1402cdee0_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cdee0_baseForm {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1402cdee0_baseForm) == 0x1B, "Struct_1402cdee0_baseForm layout");
}
extern "C" bool TESObjectREFR_HasTemp3D(TESObjectREFR* a);
// 1402e4a20
namespace {
struct Entry_1402cdee0 {
    char* val;
    void* next;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(char* v /* src: GUESS (medium) ref to hold a refcount on */) : p(v) {
        if (v)
            _InterlockedIncrement((volatile long*)(v + 0x28));
    }
    __forceinline ~RefGuard() {
        char* v = p;  // src: GUESS (medium) ref released by this guard
        if (v) {
            char* base = v + 0x20;  // src: GUESS (medium) refcount block inside the ref
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)base)->DeleteThis();
        }
    }
};
}
namespace {
using ReferenceList = clib::BSSimpleList<TESObjectREFR*>;
struct Collector {  // the captures of the caller's function object
    ReferenceList** list;
};
enum : unsigned { kWantedFlag = 0x1000000 };

struct HeldReference {  // NiPointer<TESObjectREFR>
    TESObjectREFR* object;
    __forceinline explicit HeldReference(TESObjectREFR* object_) : object(object_) {
        if (object)
            _InterlockedIncrement((volatile long*)&static_cast<BSHandleRefObject*>(object)->_refCount);
    }
    __forceinline ~HeldReference() {
        if (object)
            refs::Release(object);
    }
};

__forceinline void PushFront(ReferenceList* list, TESObjectREFR* reference) {
    if (list->item) {
        ReferenceList* second = (ReferenceList*)game::Allocate(sizeof(ReferenceList));
        if (second) {
            second->item = list->item;
            second->next = nullptr;
        }
        second->next = list->next;
        list->next = second;
    }
    list->item = reference;
}
}
struct MemoryManager;
namespace {
// Struct_1402d9f10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d9f10_self {
    unsigned char _pad_0[0x130];
    void* stateList;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1402d9f10_self) == 0x138, "Struct_1402d9f10_self layout");
}
namespace {
struct TagScope_1402d9f10 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1402d9f10(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1402d9f10() {
        *slot = old;
    }
};

struct Node {
    unsigned int val;
    Node* next;

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline Node(unsigned int v) : val(v), next(nullptr) {}
};

struct Target {
    char pad[0x100];
    unsigned int cur;
    char pad104[4];
    Node* head;
};
}
namespace {
// Struct_1402da100_self_unk130: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1402da100_self::unk130; class not known)
struct Struct_1402da100_self_unk130 {
    unsigned char _pad_0[0x130];
    unsigned char unk130[0x8];  // 130  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402da100_self_unk130) == 0x138, "Struct_1402da100_self_unk130 layout");
}
namespace {
// Struct_1402da100_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402da100_self {
    unsigned char _pad_0[0x130];
    Struct_1402da100_self_unk130* loadedData;  // 130  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1402da100_self) == 0x138, "Struct_1402da100_self layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" void BSTArray_unsigned_int_Add(void* self, void* val);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);
// 14017ebe0
namespace {
struct TagScope_1402da100 {
    unsigned* slot;
    unsigned old;
    TagScope_1402da100(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1402da100() { *slot = old; }
};
}
namespace {
// Struct_1402da3b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402da3b0_p {
    unsigned char _pad_0[0x100];
    unsigned char waterRefs[0x8];  // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402da3b0_p) == 0x108, "Struct_1402da3b0_p layout");
}

// sub_1402bc050  name: TESObjectCELL::GetCurrentWeather  // src: GUESS (confidence: medium) (returns u32 at +0x18 of sub-object, defers to override object at +0x138 when flag set; Sun::Update c)
// sub_1402bc050: sky weather getter, u32 at +0x18 unless the override object at +0x138 supplies it
uint32_t TESObjectCELL::GetCurrentWeather() {
    SKD_FN(1402bc050);
    if (!(*(uint8_t*)&this->cellFlags & 1))
        return 0;
    CellLandData* land = (CellLandData*)(*(TESObjectLAND**)&this->cellData);  // src: GUESS (medium) cast of cellLand, read at +0x58/+0x18
    if (!land)
        return 0;
    if (land->lightingInheritFlags & 0x20) {
        BGSLightingTemplate* overrideObj = this->lightingTemplate;  // src: GUESS (low) pointer stored in the uint64 at +0x138
        if (overrideObj)
            return BGSLightingTemplate_GetDirectionalZ(overrideObj);
    }
    return land->flags;
}

// sub_1402be760  name: TESObjectCELL::HasLoadedCombinedObjects  // src: FO4_PDB (?HasLoadedCombinedObjects@TESObjectCELL@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 3.2 above the next one)
// sub_1402be760: returns sub_14016a0a0(this+0x48) if nonzero; else, if flag bit0 at +0x40 clear and +0x128 non-null, returns *(+0x128)+0x220; else returns 0.
void* TESObjectCELL::HasLoadedCombinedObjects() {
    SKD_FN(1402be760);
    Struct_1402be760_self* self /* src: GUESS (medium) */ = (Struct_1402be760_self*)this;
    Opaque_1402be760_innerPtr* innerPtr = (Opaque_1402be760_innerPtr*)ExtraDataList_GetEncounterZone(&self->extraList);  // src: GUESS (medium) first-stage lookup on embedded member at +0x48
    if (!innerPtr && !(self->cellFlags & 1)) {
        Struct_1402be760_linkedObj* linkedObj = (Struct_1402be760_linkedObj*)self->linkedObj;  // src: GUESS (low) pointer stored at +0x128; falls back here when the lookup misses
        if (linkedObj)
            return linkedObj->encounterZone;
    }
    return innerPtr;  // src: GUESS (low)
}

// sub_1402bf430  name: TESObjectCELL::SetWaterType  // src: FO4_PDB (order: between 1402bf3e0 and 1402c03b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 90, here 77)
// Refreshes the cached value when the flag at +0x40 bit 0 is clear, then forwards to the extra-data setter on self+0x48.
void TESObjectCELL::SetWaterType(void* value /* src: GUESS (medium) */) {
    SKD_FN(1402bf430);
    Struct_1402bf430_self* self /* src: GUESS (medium) */ = (Struct_1402bf430_self*)this;
    TESWaterForm* expected = (TESWaterForm*)pDefaultWater;  // src: GUESS (medium) default compare value
    if (!(self->cellFlags & 1) && self->worldSpace)
        expected = (TESWaterForm*)TESWorldSpace_GetWaterType((TESWorldSpace*)self->worldSpace);
    // A value equal to the default is stored as null (no water type override).
    if (value == expected)
        value = 0;
    ExtraDataList_SetWaterType(&self->extraList, value);
}

// sub_1402bf600  name: TESObjectCELL::IsCrimeFlagSet  // src: GUESS (confidence: low) (returns true if bit 5 or 6 of a 16-bit flags field at +0x40 is set; its only caller is IsCrimeToActi)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402bf600: tests bits 5 and 6 of the 16-bit flags field at +0x40
bool TESObjectCELL::IsCrimeFlagSet() {
    SKD_FN(1402bf600);
    Struct_1402bf600_a1* cell = (Struct_1402bf600_a1*)this;
    uint16_t v = cell->cellFlags;
    if ((uint8_t)((uint8_t)v >> 5) & 1)
        return true;
    if ((uint8_t)((uint8_t)v >> 6) & 1)
        return true;
    return false;
}

// sub_1402c06a0  name: TESObjectCELL::RegisterAllWaterRefs  // src: FO4_PDB (?RegisterAllWaterRefs@TESObjectCELL@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 2.6 above the next one)
// sub_1402c06a0: lock this+0x120, walk list from sub_1402da3b0(this) releasing/refcounting entries, then unlock with owner check.
int TESObjectCELL::RegisterAllWaterRefs() {
    SKD_FN(1402c06a0);
    Struct_1402c06a0_self* self /* src: GUESS (high) */ = (Struct_1402c06a0_self*)this;
    unsigned* lock = &self->lock;  // src: GUESS (medium) // lock guarding this+0x120
    int result = 0;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lock, 0);
    HandleListNode* listNode = sub_1402da3b0(self);  // src: GUESS (medium) // first entry of the handle list
    if (listNode) {
        do {
            Struct_1402c06a0_heldRef* heldRef = 0;  // src: GUESS (medium) // refcounted object pinned for this entry
            unsigned nodeKey = listNode->handle;  // src: GUESS (medium)
            if (nodeKey) {
                unsigned handleIndex = nodeKey & 0xfffff;  // src: GUESS (medium)
                unsigned handleClass = nodeKey & 0x3f00000;  // src: GUESS (medium)
                Struct_1402c06a0_handleSlot* handleSlot = (Struct_1402c06a0_handleSlot*)(BSPointerHandleManager_5_HandleEntries + (size_t)handleIndex * 16);  // src: GUESS (medium)
                char* refObj = (char*)handleSlot->refObject;  // src: GUESS (medium)
                Struct_1402c06a0_refBase* refBase = (Struct_1402c06a0_refBase*)(refObj ? refObj - 0x20 : 0);  // src: GUESS (medium)
                if (refBase) {
                    _InterlockedIncrement((volatile long*)&refBase->refCount);
                    heldRef = (Struct_1402c06a0_heldRef*)refBase;
                }
                unsigned slotFlags = handleSlot->slotFlags;  // src: GUESS (medium)
                if ((slotFlags & 0x4000000) && (slotFlags & 0x3f00000) == handleClass &&
                    ((heldRef->refCount) >> 11) == handleIndex) {
                    TESObjectREFR_AddWaterRefToWaterSystem((TESObjectREFR*)heldRef);
                } else if (heldRef) {
                    long prevRefCount = _InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1);  // src: GUESS (medium)
                    if (((prevRefCount - 1) & 0x3ff) == 0) {
                        void** vtblPtr = (void**)heldRef->unk20;  // src: GUESS (medium)
                        ((void (*)(void*))vtblPtr[1])(&heldRef->unk20);
                    }
                    heldRef = 0;
                }
            }
            listNode = listNode->next;
            if (heldRef) {
                long prevRefCount = _InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1);  // src: GUESS (medium)
                if (((prevRefCount - 1) & 0x3ff) == 0) {
                    void** vtblPtr = (void**)heldRef->unk20;  // src: GUESS (medium)
                    ((void (*)(void*))vtblPtr[1])(&heldRef->unk20);
                }
            }
        } while (listNode);
    }
    if (lock) {
        // release the lock only if the current thread owns it
        _mm_lfence();
        result = GetCurrentThreadId();
        if (lock[0] == (unsigned)result) {
            if ((long)lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lock + 1));
            }
        }
    }
    return result;
}

// sub_1402c0820  name: TESObjectCELL::UnregisterAllWaterRefs  // src: FO4_PDB (?UnregisterAllWaterRefs@TESObjectCELL@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 2.6 above the next one)
// sub_1402c0820: cloned from sub_1402c06a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1402c0820: lock this+0x120, walk list from sub_1402da3b0(this) releasing/refcounting entries, then unlock with owner check.
int TESObjectCELL::UnregisterAllWaterRefs() {
    SKD_FN(1402c0820);
    Struct_1402c0820_self* self /* src: GUESS (high) */ = (Struct_1402c0820_self*)this;
    unsigned* lock = &self->lock;  // src: GUESS (medium) lock word at +0x120
    int result = 0;  // src: GUESS (medium) return value, also holds thread id during unlock
    BSRecursiveLock_Lock(lock, 0);
    HandleListNode* node = sub_1402da3b0(self);  // src: GUESS (medium) first entry of list
    if (node) {
        do {
            Struct_1402c0820_held* held = 0;  // src: GUESS (medium) refcounted object kept across iteration
            unsigned entryWord = node->handle;  // src: GUESS (medium) packed index and class bits
            if (entryWord) {
                unsigned index = entryWord & 0xfffff;  // src: GUESS (medium) low 20 bits
                unsigned classBits = entryWord & 0x3f00000;  // src: GUESS (medium) class field
                Struct_1402c0820_entry* entry = (Struct_1402c0820_entry*)(BSPointerHandleManager_5_HandleEntries + (size_t)index * 16);  // src: GUESS (medium) 16-byte table entry
                char* obj = (char*)entry->refObject;  // src: GUESS (low) stored object pointer
                Struct_1402c0820_refBase* refBase = (Struct_1402c0820_refBase*)(obj ? obj - 0x20 : 0);  // src: GUESS (low) object base before header
                if (refBase) {
                    _InterlockedIncrement((volatile long*)&refBase->refCount);
                    held = (Struct_1402c0820_held*)refBase;
                }
                unsigned flags = entry->flags;  // src: GUESS (medium) entry flags
                if ((flags & 0x4000000) && (flags & 0x3f00000) == classBits &&
                    ((held->refCount) >> 11) == index) {
                    TESObjectREFR_RemoveWaterRefFromWaterSystem(held);
                } else if (held) {
                    long prevCount = _InterlockedExchangeAdd((volatile long*)&held->refCount, -1);  // src: GUESS (medium) refcount before decrement
                    if (((prevCount - 1) & 0x3ff) == 0) {
                        void** vtbl = (void**)held->unk20;  // src: GUESS (medium) vtable of held object
                        ((void (*)(void*))vtbl[1])(&held->unk20);
                    }
                    held = 0;
                }
            }
            node = node->next;
            if (held) {
                long prevCount = _InterlockedExchangeAdd((volatile long*)&held->refCount, -1);  // src: GUESS (medium) refcount before decrement
                if (((prevCount - 1) & 0x3ff) == 0) {
                    void** vtbl = (void**)held->unk20;  // src: GUESS (medium) vtable of held object
                    ((void (*)(void*))vtbl[1])(&held->unk20);
                }
            }
        } while (node);
    }
    if (lock) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (lock[0] == (unsigned)result) {  // owner check
            if ((long)lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(lock + 1));
            }
        }
    }
    return result;
}

// sub_1402c1800  name: TESObjectCELL::AddMapMarkersToList  // src: LE_MAP (matched by reading the code, confidence: high: under the cell lock, appends handles of map marker references to an array; LE map and FO4 PDB name)
// sub_1402c1800: Inserts an entry into the map at +0x90 under the spinlock at +0x120 and TLS alloc tag 0x63.
// Draft fk04 checked line by line against the retail asm (2026-11-25); it was a trap stub.
void TESObjectCELL::AddMapMarkersToList(long long val) {
    SKD_FN(1402c1800);
    Struct_1402c1800_self* self = (Struct_1402c1800_self*)this;
    TagScope tag(0x63);
    SpinLock* lock = (SpinLock*)&self->spinLock;
    BSRecursiveLock_Lock(lock, 0);
    long long v = val;
    Opaque_1402c1800_pv* pv = (Opaque_1402c1800_pv*)&v;
    sub_1402ce1f0(&self->references, &pv);
    UnlockSpinLock(lock);
}

// sub_1402c1ed0  name: TESObjectCELL::Unlock  // src: GUESS (confidence: medium) (owner-tid check at lock+0, recursion count at lock+4, cmpxchg clears owner on last release)
// sub_1402c1ed0: wait-on/acquire sub_1401b4d80 on this+0x120, then recursive-unlock (owner-tid check, count dec or owner clear + cmpxchg).
unsigned long TESObjectCELL::Unlock_1402c1ed0() {
    SKD_FN(1402c1ed0);
    Struct_1402c1ed0_self* self /* src: GUESS (high) */ = (Struct_1402c1ed0_self*)this;
    Struct_1402c1ed0_lock* lock = (Struct_1402c1ed0_lock*)&self->spinLock;  // src: GUESS (high) lock word at +0x120, owner tid at +0, count at +4
    BSRecursiveLock_Lock(lock, 0);
    char zero = 0;  // src: GUESS (low) zero byte passed by address
    Opaque_1402c1ed0_zeroRef* zeroRef = (Opaque_1402c1ed0_zeroRef*)&zero;  // src: GUESS (low) pointer to the zero byte
    sub_1402cdee0(&self->references, &zeroRef);
    _mm_lfence();
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (medium) current thread id
    // Only the owning thread may release; recursion count is at lock+4.
    if ((DWORD)lock->ownerThread == threadId) {
        if ((DWORD)lock->lockCount == 1) {
            lock->ownerThread = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock->lockCount);
        }
    }
    return threadId;  // src: GUESS (low)
}

// sub_1402c4080  name: TESObjectCELL::CheckShouldReset  // src: FO4_PDB (TESObjectCELL::CheckShouldReset, confidence: high; stands at the same place in 3 paired functions; 6 neighbours of the same source file paired; size 0.63; callees same 0, other 0)
// sub_1402c4080 -- true when b == 0, else a > b && a - b > threshold (flag selects between two globals).
// static
unsigned char TESObjectCELL::CheckShouldReset(unsigned current /* src: GUESS (low) */, unsigned base /* src: GUESS (low) */, unsigned char useAltThreshold /* src: GUESS (medium) */) {
    SKD_FN(1402c4080);
    if (base == 0) return 1;
    unsigned threshold = *(unsigned*)iHoursToRespawnCell;  // src: GUESS (medium) default threshold global
    if (useAltThreshold) threshold = *(unsigned*)iHoursToRespawnCellCleared;  // src: GUESS (medium) alternate threshold global
    return current > base && current - base > threshold;
}

// sub_1402c9600  name: TESObjectCELL::IsReferenceListLocked  // src: COMMUNITY (CrashLogger; the code agrees: returns whether the cell spinlock count at +0x124 is nonzero)
bool TESObjectCELL::IsReferenceListLocked_c9600() {
    SKD_FN(1402c9600);
    return this->spinLock.lockCount != 0;
}

// sub_1402c9620  name: TESObjectCELL::ProcessLoadedStateEvents  // src: GUESS (confidence: low) (Sends events via ScriptEventSourceHolder singleton sources, then sets state flags +0x17C and +0x168 )
// sub_1402c9620: conditional dispatch on a1->+0x130 state; sets +0x17c=1, +0x168=0.
long long TESObjectCELL::ProcessLoadedStateEvents() {
    SKD_FN(1402c9620);
    Struct_1402c9620_evn* owner /* src: GUESS (low) */ = (Struct_1402c9620_evn*)this;
    Struct_1402c9620_processState* processState = (Struct_1402c9620_processState*)owner->processState;  // src: GUESS (medium)
    if (processState) {
        char stateFlag = processState->stateFlag;  // src: GUESS (medium)
        if ((!stateFlag || processState->isEventPending) && !processState->unk170 && !processState->unk16C) {
            if (!stateFlag) {
                // first event goes to the singleton source at +0x210
                Opaque_1402c9620_sourceHolder* sourceHolder = (Opaque_1402c9620_sourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
                Struct_1402c9620_evn* evn = owner;  // src: GUESS (medium)
                BSTEventSource_SendEvent_b4e50((EventSource*)((Struct_1402c9620_sourceHolder*)sourceHolder)->unk210, &evn);
                processState = (Struct_1402c9620_processState*)owner->processState;
            }
            if (processState->isEventPending) {
                // second event goes to the holder at +0x268
                Struct_1402c9620_sourceHolder2* sourceHolder2 = (Struct_1402c9620_sourceHolder2*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
                Struct_1402c9620_evn* evn2 = owner;  // src: GUESS (medium)
                sub_1402d4ee0(&sourceHolder2->unk268, &evn2);
                processState = (Struct_1402c9620_processState*)owner->processState;
            }
            processState->stateFlag = 1;
            processState = (Struct_1402c9620_processState*)owner->processState;
            processState->isEventPending = 0;
        }
    }
    return (long long)processState;
}

// sub_1402c9700  name: TESObjectCELL::fk03_GetSubobjectU32Field  // src: GUESS (confidence: low) (null-checks pointer at this+0x130, returns uint32 at +0x170, else 0)
// sub_1402c9700: returns the 32-bit value at [this+0x130]+0x170 if [this+0x130] is non-null, else 0.
uint32_t TESObjectCELL::fk03_GetSubobjectU32Field() {
    SKD_FN(1402c9700);
    const Struct_1402c9700* p = (Struct_1402c9700*)*(const char**)&this->loadedData;
    if (p)
        return p->unk170;
    return 0;
}

// sub_1402c9740  name: TESObjectCELL::AcquireRuntimeDataRef  // src: GUESS (confidence: low) (reads pointer at +0x130, interlocked-increments its +0x170 counter, returns the block; callers are c)
// sub_1402c9740 -- TESObjectCELL: atomically bump the counter at +0x170 of the block at +0x130.
LOADED_CELL_DATA* TESObjectCELL::AcquireRuntimeDataRef() {
    SKD_FN(1402c9740);
    LOADED_CELL_DATA* b = this->loadedData;
    _InterlockedIncrement((volatile long*)&b->queuedRefCount);
    return b;
}

// sub_1402caf00  name: TESObjectCELL::AssignWorldSpaceRef  // src: GUESS (confidence: low) (refcounted pointer assignment into a slot at this+0x130; sole caller is TES::SetWorldSpace)
// sub_1402caf00: refcounted pointer assignment into **(RefObj***)(this + 0x130)
void TESObjectCELL::AssignWorldSpaceRef(void* rhs__p) {
    SKD_FN(1402caf00);
    RefObj* rhs = (RefObj*)rhs__p;
    RefObj** slot = (RefObj**)this->loadedData;
    RefObj* old = *slot;
    if (old != rhs) {
        if (rhs)
            _InterlockedIncrement(&rhs->refCount);
        *slot = rhs;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
    }
}

// sub_1402cb160  name: TESObjectCELL::GetMultiboundRefMap  // src: LE_MAP (matched by reading the code, confidence: high: interior: map in loaded cell data, else worldspace's; LE map name with this return type)
// sub_1402cb160: returns pointer at (*(a1 + 0x130) + 0xb0) if bit 0 of *(a1 + 0x40) is set, else *(*(a1 + 0x128) + 0x138)
void* TESObjectCELL::GetMultiboundRefMap() {
    SKD_FN(1402cb160);
    if ((*(const char*)&this->cellFlags & 1) != 0)
        return (char* const)this->loadedData + 0xB0;
    else
        return *(void* const*)((const char* const)this->worldSpace + 0x138);
}

// sub_1402cb190  name: TESObjectCELL::GetActiveDataPtr  // src: GUESS (confidence: low) (returns either lightingTemplate+0xD0 or loadedData+0x140 based on a flag bit; name is a guess)
// sub_1402cb190: returns an internal pointer from +0x130 (+0xD0) or dereferenced via +0x128 (+0x140) based on flag at +0x40.
void* TESObjectCELL::GetActiveDataPtr() {
    SKD_FN(1402cb190);
    if ((*(char*)&this->cellFlags & 1) != 0)
        return (char*)(*(BGSLightingTemplate**)&this->loadedData) + 0xD0;
    else
        return *(void**)&((LOADED_CELL_DATA*)(*(LOADED_CELL_DATA**)&this->worldSpace))->decalRefs.size;
}

// sub_1402d9f10  name: TESObjectCELL::AddWaterRef  // src: FO4_PDB (?AddWaterRef@TESObjectCELL@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 3.1 above the next one)
// Kept as char*: the accessed offset 0x130 lies outside the TESObjectREFR layout shown.
// sub_1402d9f10: pushes current state onto list at +0x108 and sets new state at +0x100
void TESObjectCELL::AddWaterRef(unsigned int* newState /* src: GUESS (medium) */) {
    SKD_FN(1402d9f10);
    Struct_1402d9f10_self* self /* src: GUESS (medium) */ = (Struct_1402d9f10_self*)this;
    TagScope_1402d9f10 scope(0x6A);  // src: GUESS (low) (RAII tag save/restore)
    Target* stateList = (Target*)self->stateList;  // src: GUESS (low) (list head holding current state and chain)
    if (stateList && *newState) {
        if (stateList->cur != 0) {
            Node* node = new Node(stateList->cur);  // src: GUESS (low) (saved state node)
            node->next = stateList->head;
            stateList->head = node;
        }
        stateList->cur = *newState;
    }
}

// sub_1402da100  name: TESObjectCELL::AddDecalRef  // src: FO4_PDB (?AddDecalRef@TESObjectCELL@@QEAA_NV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.5, 2.9 above the next one)
// sub_1402da100: TLS-tagged conditional dispatch via 0x14017ebe0/0x14017e070 with refcount release
bool TESObjectCELL::AddDecalRef(int* handle /* src: GUESS (low) */) {
    SKD_FN(1402da100);
    Struct_1402da100_self* self /* src: GUESS (medium) */ = (Struct_1402da100_self*)this;
    unsigned tlsIndex = g_tls_index;  // src: GUESS (high) TLS slot index
    unsigned* tagSlot = (unsigned*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (medium) per-thread tag word
    TagScope_1402da100 tag(tagSlot, 0x6a);
    TESObjectREFR* result = 0;  // src: GUESS (medium) out-param of sub_14017ebe0
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &result);
    TESObjectREFR* held = result;  // src: GUESS (medium) copy kept for release below
    bool handled;  // src: GUESS (medium) dispatch taken flag
    if (self->loadedData && result &&
        result->Get3D2()) {
        handled = true;
        // Insert the handle into the forwarded target's array (BSTArray::InsertUnique).
        BSTArray_unsigned_int_Add(&self->loadedData->unk130, handle);
    } else {
        handled = false;
    }
    // Drop the reference taken by sub_14017ebe0 when the refcount reaches zero.
    if (held && (_InterlockedDecrement((volatile long*)&held->_refCount) & 0x3FF) == 0)
        static_cast<BSHandleRefObject&>(*held).DeleteThis();
    return handled;  // src: GUESS (low)
}

// sub_1402da3b0  name: TESObjectCELL::GetWaterRefList  // src: FO4_PDB (?GetWaterRefList@TESObjectCELL@@QEAAPEAV?$BSSimpleList@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 7.1 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402da3b0: returns field +0x130 offset by +0x100 if non-null
HandleListNode* TESObjectCELL::GetWaterRefList() {
    SKD_FN(1402da3b0);
    Struct_1402da3b0* cell = (Struct_1402da3b0*)this;
    Struct_1402da3b0_p* p = (Struct_1402da3b0_p*)cell->unk130;
    if (p)
        return (HandleListNode*)&p->waterRefs;
    return nullptr;
}

// sub_1402db270  name: TESObjectCELL::GetField0B8  // src: GUESS (confidence: low) (reads the field at that offset; nothing else happens)
TESForm* TESObjectCELL::GetField0B8() {
    SKD_FN(1402db270);
    return this->firstReference;
}
