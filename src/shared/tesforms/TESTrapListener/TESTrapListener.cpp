// TESTrapListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTrapListener.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/hkpWorldObject.h"
#include "types/hkpPhantom.h"
#include "types/Struct_14068a450.h"
#include "types/Struct_140408200.h"
#include "types/ZoneEntry.h"
#include "types/BGSKeyword.h"
#include "types/Struct_1403f7290.h"
#include "types/TrapListenerNode.h"
#include "types/MemoryManager.h"
#include "types/TESTrapListener.h"
#include "types/bhkTrapListener.h"
#include "types/BGSZoneTargetListener.h"
#include "types/TESObjectREFR.h"
#include "types/bhkCollisionFilter.h"
#include <windows.h>
#include "types/_enums.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "types/TrapEntry.h"
#include "skd_ints.h"
#include "types/hkpLinkedCollidable.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_32: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_32 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140407b30_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140407b30_this {
    char* listenerHead;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140407e40_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140407e40_self {
    char* zoneEntryHead;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140407fc0_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140407fc0_this {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140408200_scriptHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140408200_scriptHolder {
    unsigned char _pad_0[0xF78];
    unsigned char unkF78[0x8];  // F78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140408200_scriptHolder) == 0xF80, "Struct_140408200_scriptHolder layout");
}

namespace {
// Struct_140407b30_altNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140407b30_altNode {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140407b30_altNode) == 0x18, "Struct_140407b30_altNode layout");
}

namespace {
// Struct_140407b30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140407b30_node {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140407b30_node) == 0x18, "Struct_140407b30_node layout");
}

namespace {
// Struct_140407fc0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140407fc0_entry {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char* retVal;                        // 10  src: GUESS (low)
    char* handleSlot;                        // 18  src: GUESS (low)
    unsigned int refHandle;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned char eventList[0x30];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long startTime;                    // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140407fc0_entry) == 0x60, "Struct_140407fc0_entry layout");
}

// Opaque_140408120_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140408120_ctx;

namespace {
struct Struct_140407e40_listHead;
}

namespace {
// Struct_140407e40_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140407e40_listHead {
    unsigned char _pad_0[0x10];
    Struct_140407e40_listHead* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int targetHandle;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140407e40_listHead) == 0x28, "Struct_140407e40_listHead layout");
}

namespace {
// Struct_140408940_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140408940_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* nextNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140408940_node) == 0x18, "Struct_140408940_node layout");
}

namespace {
// Struct_140407fc0_subList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140407fc0_subList {
    void* storage;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140407fc0_subList) == 0x30, "Struct_140407fc0_subList layout");
}
extern "C" char vtbl_141867ed0[];
extern "C" char vtbl_141867ef0[];
extern "C" char vtbl_141867f48[];
extern "C" void BGSZoneTargetListener_ctor(void*);  // 1403f7070
extern "C" long long TriggerEntry_Update(void* node, float f, unsigned char* out, unsigned char flag);  // 1404066c0
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, unsigned* out);  // 1402f60c0
extern "C" void BGSZoneTargetListener_RemoveTarget(char* p, unsigned* q);  // 1403f70e0
extern "C" void BGSZoneTargetListener_RemoveZoneEntry(BGSZoneTargetListener* p, void* q);  // 1403f76c0
extern "C" TESObjectREFR* TESHavokUtilities_FindCollidableRef(char* collidable);  // 140404740
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141867ec0[];
extern "C" char DAT_141867ea0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void* TESBoundObject_LookupByID(char* self);  // 140279fa0
extern "C" void* BGSZoneTargetListener_AddZoneTargetPair(char* self, void* a, void* b, void* c, int flag, bool f);  // 1403f7290
// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void* ScriptEventSourceHolder_GetSingleton(void);  // 1401da8f0
extern "C" long long BGSZoneTargetListener_RemoveTargetFromZone_f7620(char* self, void* key, int* a3);  // 1403f7620
extern "C" int BSTEventSource_TESTrapHitEvent_SendEvent(void* self, void* a2);  // 140409000
namespace {

struct RefPtr {
    char* p;

    __forceinline RefPtr() : p(nullptr) {}

    __forceinline RefPtr(const RefPtr& other) : p(other.p) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_32*)p)->unk28[0]);
        }
        p = other.p;
    }

    __forceinline ~RefPtr() {
        if (p) {
            char* rcx = (char*)&((Struct_p_a0_32*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcx)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcx)->DeleteThis();
            }
        }
    }
};

struct alignas(16) EventData {
    RefPtr r1;
    RefPtr r2;
    int f10;
    int pad14;
    M128IU f18;
    M128IU f28;
    uint64_t f38;
    char f40;
};
static_assert(sizeof(EventData) == 0x50, "EventData layout");
static_assert(offsetof(EventData, f18) == 0x18, "EventData layout");
static_assert(offsetof(EventData, f38) == 0x38, "EventData layout");
static_assert(offsetof(EventData, f40) == 0x40, "EventData layout");

}
extern "C" char DAT_141867ed0[];
extern "C" char DAT_141867ef0[];
extern "C" char DAT_141867f48[];
extern "C" char DAT_141867d88[];
extern "C" char DAT_141823fe8[];
extern "C" void BSTList_NiPointer_bhkEntity_BSTListHeapAllocator_dtor(void*);  // 1403f67b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141867e40[];
extern "C" void ZoneEntry_ctor(void* self, int* p, void* collidableObj);  // 1403f6cd0
namespace {
// Struct_1404079c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404079c0_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404079c0_node) == 0x18, "Struct_1404079c0_node layout");
}
// Opaque_140407cc0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140407cc0_resolved;
namespace {
// Struct_140407cc0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140407cc0_rec {
    unsigned char _pad_0[0x14];
    int typeCode;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140407cc0_rec) == 0x18, "Struct_140407cc0_rec layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
namespace {
__forceinline void release_ref(char* rec /* src: GUESS (medium) */) {
    char* sub = rec + 0x20;  // src: GUESS (medium)
    if (((_InterlockedExchangeAdd((volatile long*)(sub + 0x8), -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)sub)->DeleteThis();
}
}
namespace {
// Struct_140407f10_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140407f10_next {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140407f10_next) == 0x18, "Struct_140407f10_next layout");
}
namespace {
// Struct_140407f10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140407f10_node {
    unsigned char _pad_0[0x10];
    char* next;                        // 10  src: GUESS (medium)
    char* collidable;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140407f10_node) == 0x20, "Struct_140407f10_node layout");
}
namespace {
// Struct_140407f10_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140407f10_prev {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140407f10_prev) == 0x18, "Struct_140407f10_prev layout");
}
// sub_140407f10 -- `this` is the hkpPhantomListener subobject
// (secondary vtable, TESTrapListener + 0x28): remove (and virtually delete) the entry of the list at this+8 (TESTrapListener+0x30) whose +0x18 equals &rec->+0x20,
// gated on a bit of the manager's mask (DAT_1421a3e00+0x3d0) selected by (rec+0x4c)&0x7f (bt r64,r64: mod 64).
// 14017ebe0: BSPointerHandle::GetAndInvalidate
namespace {
struct RefObj {
    char pad[0x20];
    void** vt;
    volatile long rc;
    unsigned char _pad_2C[0x34];
    __int64 unk60;  // 60
};

struct RefGuard {
    RefObj* p;
    ~RefGuard() {
        if (p) {
            long n = _InterlockedExchangeAdd(&p->rc, -1) - 1;
            if ((n & 0x3FF) == 0)
                ((NiRefObject*)&p->vt)->DeleteThis();
        }
    }
};
}

// sub_1404078c0  name: TESTrapListener::TESTrapListener  // src: LE_MAP (??0TESTrapListener@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404078c0 -- TESTrapListener constructor (base ctor + three vtable pointers).
TESTrapListener* TESTrapListener::Construct() {
    SKD_FN(1404078c0);
    BGSZoneTargetListener_ctor(this);
    this->trackedObjects = 0;
    // 4-byte store into the 8-byte field at 0x18, kept as-is
    this->bhkTrapListener::unk08 = 0;
    // flag byte at 0x1c has no header member
    this->isEnabled = 1;
    (*(void**)this) = vtbl_141867ed0;
    (*(void**)&static_cast<bhkTrapListener&>(*this)) = vtbl_141867ef0;
    this->__vftable_hkpPhantomListener_ = vtbl_141867f48;
    this->triggerHead = 0;
    // byte at 0x38 has no header member
    this->hasJustLoaded = 0;
    return this;
}

// sub_140407b30  name: TESTrapListener::Update  // src: LE_MAP (?Update@TESTrapListener@@UAEXM@Z, matched by vtable slot 0x6 of TESTrapListener (+0x10))
// Walks two intrusive callback lists on the object, then clears the byte at +0x28.
long long TESTrapListener::ProcessListeners(float f /* src: GUESS (low) */) {
    SKD_FN(140407b30);
    // `this` is the bhkTrapListener sub-object at +0x10 (retail: TESTrapListener's vtable for bhkTrapListener, slot 0x6); the object is `outer`
    TESTrapListener* outer = reinterpret_cast<TESTrapListener*>(reinterpret_cast<char*>(this) - 0x10);
    unsigned char flag = 0;  // src: GUESS (medium)
    long long result;  // src: GUESS (low)
    Struct_140407b30_node* node = (Struct_140407b30_node*)(*(char**)&outer->triggerHead);  // src: GUESS (medium)
    char* next;  // src: GUESS (medium)
    if (node) {
        do {
            next = node->next;
            result = TriggerEntry_Update(node, f, &flag, outer->hasJustLoaded);
            node = (Struct_140407b30_node*)next;
        } while (next);
    }
    Struct_140407b30_altNode* altNode = (Struct_140407b30_altNode*)((Struct_140407b30_this*)this)[-1].listenerHead;  // src: GUESS (low)
    if (altNode) {
        do {
            next = altNode->next;
            result = ((long long (*)(void*, unsigned char*))(*(const ZoneEntry_vtbl**)altNode)->Run)(altNode, &flag);
            altNode = (Struct_140407b30_altNode*)next;
        } while (next);
    }
    // Clear the flag byte once both lists have been walked.
    outer->hasJustLoaded = 0;
    return result;
}

// sub_140407e00  name: TESTrapListener::FindByKey  // src: GUESS (confidence: low) (walks linked chain at self+0x30, matches dword key at node+0x20, returns value at node+0x30 or 0)
// sub_140407e00 -- lookup in the chain at this+0x30 (key dword +0x20, next +0x10), returning the dword at +0x30.
unsigned TESTrapListener::FindByKey(unsigned* key /* src: GUESS (medium) */) {
    SKD_FN(140407e00);
    TrapListenerNode* n = this->triggerHead;  // src: GUESS (medium) chain node cursor
    unsigned k = *key;  // src: GUESS (high) key value read once before the walk
    while (n) {
        if ((unsigned int)n->trapId == k) return n->targetCount;
        n = n->next;
    }
    return 0;
}

// sub_140407e40  name: TESTrapListener::entityRemovedCallback  // src: LE_MAP (?entityRemovedCallback@TESTrapListener@@MAEXPAVhkpEntity@@@Z, matched by vtable slot 0x2 of TESTrapListener (+0x10))
// sub_140407e40: type-gated record lookup; list search by key then update of a1-0x10 node.
void TESTrapListener::entityRemovedCallback(char* record /* src: GUESS (medium) */) {
    SKD_FN(140407e40);
    bhkTrapListener* self /* src: GUESS (low) */ = (bhkTrapListener*)(void*)this;
    unsigned int recordType = ((hkpWorldObject*)record)->collidable.broadPhaseHandle.collisionFilterInfo & 0x7F;  // src: GUESS (medium)
    unsigned int keyScratch;  // src: GUESS (low) out-buffer for GetHandle
    if (((recordType - 0xE) & 0xFFFFFFEDu) == 0 && recordType != 0x20) {
        TESObjectREFR* collidableRef = TESHavokUtilities_FindCollidableRef((char*)&((hkpWorldObject*)record)->collidable.shape);  // src: GUESS (high)
        if (collidableRef) {
            if (((recordType - 0xE) & 0xFFFFFFFDu) != 0) {
                unsigned* targetKey = TESObjectREFR_GetHandle_f60c0(collidableRef, &keyScratch);  // src: GUESS (low)
                BGSZoneTargetListener_RemoveTarget((char*)self - 0x10, targetKey);
            } else {
                unsigned* key = TESObjectREFR_GetHandle_f60c0(collidableRef, &keyScratch);  // src: GUESS (low)
                Struct_140407e40_listHead* listHead = (Struct_140407e40_listHead*)((Struct_140407e40_self*)self)[-1].zoneEntryHead;  // src: GUESS (low)
                BGSZoneTargetListener* node = (BGSZoneTargetListener*)((char*)self - 0x10);  // src: GUESS (low)
                unsigned int keyValue = *key;  // src: GUESS (low)
                if (listHead) {
                    // walk the list until an entry with the same key is found
                    while (listHead->targetHandle != keyValue) {
                        listHead = listHead->next;
                        if (!listHead) {
                            BGSZoneTargetListener_RemoveZoneEntry(node, 0);
                            return;
                        }
                    }
                }
                BGSZoneTargetListener_RemoveZoneEntry(node, listHead);
            }
        }
    }
}

// sub_140407fc0  name: TESTrapListener::phantomAddedCallback  // src: LE_MAP (?phantomAddedCallback@TESTrapListener@@MAEXPAVhkpPhantom@@@Z, matched by vtable slot 0x1 of TESTrapListener (+0x28))
// Allocates a TriggerEntry (0x60 bytes), initialises its sub-list, and pushes it onto listener's list head.
long long TESTrapListener::phantomAddedCallback(char* refr /* src: GUESS (low) */) {
    SKD_FN(140407fc0);
    try {
        char* handleSlot = (char*)&((hkpPhantom*)refr)->collidable.shape;  // handle area inside the ref, passed to FindCollidableRef (src: GUESS (low))
        hkpPhantom* phantom = (hkpPhantom*)refr;  // src: GUESS (confidence: medium) (read off the code: member hkpPhantom)
        unsigned long long layerIndex = phantom->collidable.broadPhaseHandle.collisionFilterInfo & 0x7f;  // masked to 0..127
        char* retVal = (char*)bhkCollisionFilter_pInstance;  // default return value if no match (src: GUESS (low))
        u64 triggerMask = bhkCollisionFilter_pInstance->triggerField;
        if (!((triggerMask >> layerIndex) & 1))
            return (long long)retVal;
        TESObjectREFR* collidableRef = TESHavokUtilities_FindCollidableRef(handleSlot);  // src: GUESS (low)
        if (!collidableRef)
            return (long long)retVal;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        Struct_140407fc0_entry* entry = (Struct_140407fc0_entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (low)
        if (entry) {
            unsigned handleOut /* src: GUESS (low) */;
            entry->refHandle = *TESObjectREFR_GetHandle_f60c0(collidableRef, &handleOut);  // src: GUESS (low)
            entry->handleSlot = handleSlot;
            entry->unk08 = 0;
            entry->retVal = 0;
            entry->vtbl = TriggerEntry_vftable;
            Struct_140407fc0_subList* subList /* src: GUESS (low) */ = (Struct_140407fc0_subList*)&entry->eventList;
            subList->unk28 = 0;
            subList->unk18 = 0;
            subList->unk20 = 0;
            subList->unk10 = BSList_TriggerEntry_TriggerEvent_Ptr_vftable;
            subList->capacity = 0x14;
            subList->count = 0;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            subList->storage = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);
            entry->startTime = BSPrecisionTimer_GetTimer();  // src: GUESS (low)
            entry->startTime = BSPrecisionTimer_GetTimer();  // src: GUESS (low)
        } else {
            entry = 0;
        }
        retVal = (char*)((TESTrapListener*)&((Struct_140407fc0_this*)this)[-1].unk00[0])->triggerHead;
        entry->retVal = retVal;
        *(void**)&((TESTrapListener*)&((Struct_140407fc0_this*)this)[-1].unk00[0])->triggerHead = entry;
        return (long long)retVal;
    } catch (...) {
        throw;
    }
}

// sub_140408120  name: TESTrapListener::ContactPointAddedCallback  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of bhkEntityListener; the name our header has for it from CommonLib; LE: contactPointAddedCallback)
// sub_140408120: resolves two objects via sub_140404740, validates tag 0x3e, optional vtable check at +0x240, then calls sub_1403f7290.
bool TESTrapListener::ContactPointAddedCallback(Opaque_140408120_ctx* ctx /* src: GUESS (low) */) {
    SKD_FN(140408120);
    char* listenerBase = (char*)this;  // src: GUESS (low) -- listener base, offset -0x10 is passed on
    Struct_1403f7290* ctxBytes = (Struct_1403f7290*)ctx;  // src: GUESS (low) -- second argument, fields read at +0x20/+0x30
    TESObjectREFR* refA = TESHavokUtilities_FindCollidableRef((char*)ctxBytes->collidableB);  // src: GUESS (medium) -- resolved from ctx+0x30
    TESObjectREFR* refB = TESHavokUtilities_FindCollidableRef((char*)ctxBytes->collidableA);  // src: GUESS (medium) -- resolved from ctx+0x20
    TESObjectREFR* validRef;  // src: GUESS (medium) -- refB only if its tag byte is 0x3e
    unsigned outValB;  // src: GUESS (low) -- out slot for sub_1402f60c0(refB)
    unsigned outValA;  // src: GUESS (low) -- out slot for sub_1402f60c0(refA)
    unsigned* outB;  // src: GUESS (low) -- result of sub_1402f60c0(refB)
    unsigned* outA;  // src: GUESS (low) -- result of sub_1402f60c0(refA)
    if (!refA || !refB)
        return false;
    validRef = (TESObjectREFR*)((refB->formType == 0x3E) ? ((char*)refB) : (char*)0);
    if (!validRef)
        return false;
    {
        TESForm* baseForm = (TESForm*)(*(char**)&refA->data.objectReference);  // src: GUESS (medium) -- base form of refA
        if (baseForm->formType == FormType::kActivator) {
            BGSKeyword* keywordList = (BGSKeyword*)TESBoundObject_LookupByID((char*)baseForm);  // src: GUESS (low) -- activator keyword data
            if (keywordList) {
                if (!((unsigned char (*)(void*, void*))(*(const TESObjectREFR_vtbl**)(refB))->HasKeywordHelper)(refB, keywordList))
                    return false;
            }
        }
    }
    outB = TESObjectREFR_GetHandle_f60c0(refB, &outValB);
    outA = TESObjectREFR_GetHandle_f60c0(refA, &outValA);
    return BGSZoneTargetListener_AddZoneTargetPair(listenerBase - 0x10, ctxBytes, outA, outB, 0, true) != 0;
}

// sub_140408200  name: TESTrapListener::ContactPointRemovedCallback  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x8 of bhkEntityListener; the name our header has for it from CommonLib; LE: contactPointRemovedCallback)
// Reconstructs sub_140408200 (RVA 0x408200)
bool TESTrapListener::ContactPointRemovedCallback(Struct_140408200* collisionEvent /* src: GUESS (low) */) {
    SKD_FN(140408200);
    bhkTrapListener* self /* src: GUESS (low) */ = (bhkTrapListener*)(void*)this;
    // ref pair stored at event+0x30 (owner) and event+0x20 (target)
    TESObjectREFR* ownerRef = TESHavokUtilities_FindCollidableRef((char*)collisionEvent->unk30);  // src: GUESS (medium)
    TESObjectREFR* targetRef = TESHavokUtilities_FindCollidableRef((char*)collisionEvent->unk20);  // src: GUESS (medium)
    TESForm* targetForm = targetRef;  // src: GUESS (low)
    if (!ownerRef || !targetRef) {
        return false;
    }
    TESForm* actorForm = nullptr;  // src: GUESS (medium)
    if (targetForm->formType == FormType::kActorCharacter) {
        actorForm = targetForm;
    }
    if (!actorForm) {
        return false;
    }
    unsigned handle1;  // src: GUESS (low)
    unsigned* targetHandleRef = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)targetForm, &handle1);  // src: GUESS (low)
    long long hitResult = BGSZoneTargetListener_RemoveTargetFromZone_f7620((char*)self - 0x10, collisionEvent->unk30, (int*)targetHandleRef);  // src: GUESS (low)
    bool hit = hitResult != 0;  // src: GUESS (medium)
    if (hitResult) {
        unsigned handle2;  // src: GUESS (low)
        unsigned* actorHandleRef = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)targetForm, &handle2);  // src: GUESS (low)
        alignas(16) RefPtr targetRefPtr;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(actorHandleRef, &targetRefPtr.p);

        unsigned handle3;  // src: GUESS (low)
        unsigned* ownerHandleRef = TESObjectREFR_GetHandle_f60c0(ownerRef, &handle3);  // src: GUESS (low)
        RefPtr ownerRefPtr;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ownerHandleRef, &ownerRefPtr.p);

        Struct_140408200_scriptHolder* scriptHolder = (Struct_140408200_scriptHolder*)ScriptEventSourceHolder_GetSingleton();  // src: GUESS (medium)
        __m128i xmm_val = _mm_load_si128((const __m128i*)&targetRefPtr);
        EventData ev{
            ownerRefPtr,
            targetRefPtr,
            1,
            0,
            xmm_val,
            xmm_val,
            0,
            0};
        BSTEventSource_TESTrapHitEvent_SendEvent(&scriptHolder->unkF78, &ev);
    }
    return hit;  // src: GUESS (low)
}

// sub_140408940  name: TESTrapListener::`scalar deleting destructor'  // src: LE_MAP (??_GTESTrapListener@@UAEPAXI@Z, matched by vtable slot 0x0 of TESTrapListener)
TESTrapListener* TESTrapListener::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140408940);
    (*(void**)this) = TESTrapListener_vftable;
    (*(void**)&static_cast<bhkTrapListener&>(*this)) = TESTrapListener_vftable_bhkTrapListener;
    this->__vftable_hkpPhantomListener_ = TESTrapListener_vftable_hkpPhantomListener;
    // unk30 holds a singly linked list; each node's next pointer is at +0x10
    Struct_140408940_node* node = (Struct_140408940_node*)this->triggerHead;  // src: GUESS (medium)
    if (node) {
        do {
            Struct_140408940_node* nextNode = (Struct_140408940_node*)node->nextNode;  // src: GUESS (medium)
            ((PolymorphicObject*)node)->DeletingDtor(1);
            node = nextNode;
        } while (node);
    }
    this->triggerHead = 0;
    this->__vftable_hkpPhantomListener_ = hkpPhantomListener_vftable;
    BSTList_NiPointer_bhkEntity_BSTListHeapAllocator_dtor(&this->trackedObjects);
    (*(void**)&static_cast<bhkTrapListener&>(*this)) = hkpEntityListener_vftable;
    this->Destruct();
    if (freeSelf & 1)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_140408eb0  name: TESTrapListener::CreateZoneEntry  // src: LE_MAP (?CreateZoneEntry@TESTrapListener@@UAEPAVZoneEntry@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PBVhkpCollidable@@@Z, matched by vtable slot 0x1 of TESTrapListener)
// sub_140408eb0: allocate 0x30-byte TrapEntry, init from *a2 / a3, set vtable; null on alloc failure
TrapEntry* TESTrapListener::CreateTrapEntry(int* src /* src: GUESS (medium) */, Struct_14068a450* initArg /* src: GUESS (low) */) {
    SKD_FN(140408eb0);
    (void)((void*)this);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        ZoneEntry* trapEntry = (ZoneEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
        if (!trapEntry)
            return nullptr;
        int key = *src;  // src: GUESS (low)
        ZoneEntry_ctor(trapEntry, &key, initArg);  // src: GUESS (low)
        *(char**)trapEntry = TrapEntry_vftable;
        return (TrapEntry*)(trapEntry);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1404079c0  name: TESTrapListener::ClearNodes  // src: GUESS (confidence: low) (walks list at +0x30, frees each node)
void TESTrapListener::ClearNodes() {
    SKD_FN(1404079c0);
    Struct_1404079c0_node* node = (Struct_1404079c0_node*)this->triggerHead;  // src: GUESS (medium)
    if (node) {
        do {
            // save the link before the call, since the callee may free the node
            Struct_1404079c0_node* next = (Struct_1404079c0_node*)node->next;  // src: GUESS (medium)
            ((PolymorphicObject*)node)->DeletingDtor(1);
            node = next;
        } while (node);
    }
    this->triggerHead = 0;
}

// sub_140407cc0  name: TESTrapListener::MatchesTriggerTypeForHandle  // src: GUESS (confidence: low) (looks up a keyed node in listener+0x30, resolves a handle, compares the record's type code against a)
// sub_140407cc0: lookup rbx in a1+0x30 list by *a3, resolve *a2 through sub_14017ebe0, match record key in table, release refs.
char TESTrapListener::MatchesTriggerTypeForHandle(int* handleIn /* src: GUESS (medium) */, int* keyIn /* src: GUESS (medium) */) {
    SKD_FN(140407cc0);
    int key = *keyIn;  // src: GUESS (medium)
    TrapListenerNode* node = this->triggerHead;  // src: GUESS (medium)
    if (!node)
        return 0;
    while (node->trapId != key) {
        node = node->next;
        if (!node)
            return 0;
    }
    int formId = *handleIn;  // src: GUESS (medium)
    Opaque_140407cc0_resolved* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&formId, (char**)&resolved);
    if (!resolved)
        return 0;
    Struct_140407cc0_rec* rec = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)&formId, (char**)&rec);
    int typeCode = rec->typeCode;  // src: GUESS (low)
    release_ref((char*)rec);
    int cnt = node->targetCount;  // src: GUESS (medium)
    if (cnt > 0) {
        int* p = (int*)node->unk28;  // src: GUESS (medium)
        for (int i = 0; i < cnt; ++i, p += 2) {  // src: GUESS (low)
            if (*p == typeCode) {
                release_ref((char*)resolved);
                return 1;
            }
        }
    }
    release_ref((char*)resolved);
    return 0;
}

// sub_140407f10  name: TESTrapListener::phantomRemovedCallback  // src: LE_MAP (?phantomRemovedCallback@TESTrapListener@@MAEXPAVhkpPhantom@@@Z, matched by vtable slot 0x2 of TESTrapListener (+0x28))
void TESTrapListener::phantomRemovedCallback(hkpPhantom* rec) {
    SKD_FN(140407f10);
    TESTrapListener* self = this;
    char* head = (char*)self->zones;  // src: GUESS (medium) list head at +8
    hkpLinkedCollidable* key = &rec->collidable;  // src: GUESS (medium) key is &rec->+0x20
    if (!head) return;
    unsigned idx = key->broadPhaseHandle.collisionFilterInfo & 0x7f;  // src: GUESS (medium) mask bit index
    u64 mask = bhkCollisionFilter_pInstance->triggerField;  // src: GUESS (medium) manager mask
    if (!((mask >> (idx & 63)) & 1)) return;

    Struct_140407f10_node* node = (Struct_140407f10_node*)head;  // src: GUESS (medium) walking node
    while (node->collidable != (char*)key) {
        node = (Struct_140407f10_node*)node->next;
        if (!node) return;
    }
    if ((char*)node == head) {
        self->zones = (ZoneTargetListEntry*)node->next;
    } else {
        Struct_140407f10_prev* prev = (Struct_140407f10_prev*)head;  // src: GUESS (medium) previous node
        for (;;) {
            Struct_140407f10_next* next = (Struct_140407f10_next*)prev->next;  // src: GUESS (medium) next node
            if ((char*)node == (char*)next) {
                prev->next = next->next;
                break;
            }
            prev = (Struct_140407f10_prev*)next;
            if (!next) break;
        }
        self->zones = (ZoneTargetListEntry*)head;
    }
    ((PolymorphicObject*)node)->DeletingDtor(1);
}

// sub_140407aa0  name: TESTrapListener::GetListener  // src: LE_MAP (?GetListener@TESTrapListener@@SAPAV1@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
BGSZoneTargetListener* TESTrapListener::GetListener(TESObjectREFR* self) {
    SKD_FN(140407aa0);
    if (self != nullptr) {
        TESObjectCELL* cell = self->parentCell;  // src: GUESS (low)
        if (cell != nullptr) {
            bhkWorld* world = cell->GetbhkWorld();  // src: GUESS (medium) (GetbhkWorld result)
            if (world != nullptr) {
                char* inner = (char*)world->trapEntityListener;  // src: GUESS (low) (embedded listener pointer)
                BGSZoneTargetListener* listener = (BGSZoneTargetListener*)(inner - 0x10);  // src: GUESS (medium) (listener base is 0x10 before the embedded object)
                if (inner == 0) listener = 0;
                return listener;
            }
        }
    }
    return nullptr;
}

// sub_140407a10  name: TESTrapListener::GetListener  // src: FO4_PDB (?GetListener@TESTrapListener@@SAPEAV1@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 7.3)
// sub_140407a10: look up handle, derive a pointer from sub_1402be9b0 result (+0xC5C0 - 0x10), release handle ref.
// static
__int64 TESTrapListener::GetListener_140407a10(int* handle /* src: GUESS (high) */) {
    SKD_FN(140407a10);
    s64 result = 0;  // src: GUESS (medium)
    RefObj* obj = 0;  // src: GUESS (low)
    RefGuard guard;  // src: GUESS (medium)
    guard.p = 0;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(handle, &obj);
    guard.p = obj;
    if (obj) {
        TESObjectCELL* owner = (TESObjectCELL*)obj->unk60;  // src: GUESS (low)
        if (owner) {
            // bhkWorld lookup; the +0xC5C0 slot holds a pointer offset by 0x10
            ::bhkWorld* bhkWorld = owner->GetbhkWorld();  // src: GUESS (medium) [retyped bhkWorld -> bhkWorld: GUESS (confidence: medium), read off the code]
            if (bhkWorld) {
                __int64 cachedPtr = bhkWorld->trapEntityListener;  // src: GUESS (low)
                result = cachedPtr ? cachedPtr - 0x10 : 0;
            }
        }
    }
    return result;
}
