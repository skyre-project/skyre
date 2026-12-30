// AnimationObjects: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationObjects.h
#include "types/AnimationObjects.h"
#include "types/Struct_1407d7ce0.h"
#include "types/MemoryManager.h"
#include "types/QueuedAnimationObject.h"
#include "types/TESObjectANIO.h"
#include <intrin.h>
#include <stdint.h>
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include "types/BSAnimationGraphEvent.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/Struct_1407d7dc0.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407d7dc0_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407d7dc0_arr_el {
    unsigned char queuedEntry[0x28];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1407d8080_data_ptr10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407d8080_data_ptr10 {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (medium)
};
}
namespace {
// Struct_1407d7dc0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d7dc0_actor {
    unsigned char _pad_0[0x20];
    unsigned char handleBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d7dc0_actor) == 0x2C, "Struct_1407d7dc0_actor layout");
}
namespace {
// Struct_1407d7dc0_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d7dc0_entryObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d7dc0_entryObj) == 0xC, "Struct_1407d7dc0_entryObj layout");
}
namespace {
// Struct_1407d7dc0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d7dc0_held {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d7dc0_held) == 0xC, "Struct_1407d7dc0_held layout");
}
namespace {
// Struct_1407d7dc0_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d7dc0_old {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d7dc0_old) == 0xC, "Struct_1407d7dc0_old layout");
}
namespace {
// Struct_1407d7dc0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407d7dc0_e {
    unsigned char _pad_0[0x8];
    char* animObject;                        // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
    unsigned long long queuedTask;           // 18  src: GUESS (medium)
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1407d7dc0_e) == 0x28, "Struct_1407d7dc0_e layout");
}
struct PlayerCharacter;
namespace {
// Struct_1407d7dc0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d7dc0_slot {
    unsigned char _pad_0[0x18];
    void* entryObj;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1407d7dc0_slot) == 0x20, "Struct_1407d7dc0_slot layout");
}
namespace {
// Struct_1407d7dc0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407d7dc0_list {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    long unk20;  // 20
};
static_assert(sizeof(Struct_1407d7dc0_list) == 0x28, "Struct_1407d7dc0_list layout");
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned Actor_ClampMovementModeForMount(void* self, unsigned mode);  // 14075e1b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void QueuedFile_QueueMe(void* self);  // 140fc7a60
extern "C" void AnimationObjects_DestroyEntries(void* table, unsigned int index, unsigned int count);  // 1407d9000
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile long* l) : lock(l) {
        while (_InterlockedCompareExchange(l, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            *lock = 0;
            _mm_mfence();
        }
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

static __forceinline void ReleaseRefObj(RefObj** slot) {
    RefObj* p = *slot;
    if (p) {
        *slot = nullptr;
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
}

struct HandlePtrGuard {
    char* p;
    __forceinline HandlePtrGuard() : p(nullptr) {}
    __forceinline ~HandlePtrGuard() {
        char* v = p;
        if (v) {
            char* base = v + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct Entry {
    unsigned int handle;
    unsigned int pad04;
    uint64_t key;
    char* ptr10;
    RefObj* ref18;
    unsigned char flag20;
    unsigned char pad21[7];
};

struct Container {
    uint64_t unk00;
    Entry* data;
    uint64_t unk10;
    unsigned int size;
    unsigned int pad1C;
    volatile long lock;
};

}
struct BSFadeNode;
struct ControlMap;
namespace {
// Struct_1407d88f0_ptr8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407d88f0_ptr8 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407d88f0_ptr8) == 0x68, "Struct_1407d88f0_ptr8 layout");
}
extern "C" float DAT_1417f7590;
extern "C" char* DAT_1431a5690;
extern "C" unsigned int DAT_143230774;
extern "C" void* DAT_143242650;
extern "C" void TaskQueueInterface_QueueNodeDetach(void* a, BSFadeNode* obj);  // 140667ad0
extern "C" void ScaleHandsIfFemale(char* self, char* node, float a3);  // 1407d90f0
extern "C" void ControlMap_SetUserEventEnabled(ControlMap* self, unsigned int mask, bool set, bool mirror);  // 140cefaa0
// 140cefaa0
namespace {

struct TagScope_1407d88f0 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_1407d88f0(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1407d88f0() {
        *slot = old;
    }
};

struct SpinLockGuard_1407d88f0 {
    volatile long* lock;
    __forceinline SpinLockGuard_1407d88f0(volatile long* l) : lock(l) {
        if (_InterlockedCompareExchange(l, 1, 0) != 0) {
            do {
                Sleep(0);
            } while (_InterlockedCompareExchange(lock, 1, 0) != 0);
        }
        _mm_mfence();
    }
    __forceinline ~SpinLockGuard_1407d88f0() {
        if (lock) {
            *lock = 0;
            _mm_mfence();
        }
    }
};

struct RefHandleGuard {
    char* p;
    __forceinline RefHandleGuard() : p(nullptr) {}
    __forceinline ~RefHandleGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x20);
            if (((_InterlockedExchangeAdd(rc + 2, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Entry_1407d88f0 {
    unsigned int id;
    unsigned int pad4;
    Struct_1407d88f0_ptr8* ptr8;
    char* obj10;
    uintptr_t unk18;
    uintptr_t unk20;
};

}
namespace {
}
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* s, unsigned v, unsigned long long z);  // 140639a80
// 140639a80
namespace {
struct RefGuard {
    char* ref;  // src: GUESS (low)
    explicit RefGuard(char* q /* src: GUESS (low) */) : ref(q) {}
    ~RefGuard() {
        if (ref && (_InterlockedDecrement((volatile long*)(ref + 0x28)) & 0x3ff) == 0)
            ((NiRefObject*)(ref + 0x20))->DeleteThis();
    }
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
// 140ce0ed0
namespace {
struct TagScope_1407d8420 {
    unsigned old;
    __forceinline TagScope_1407d8420(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1407d8420() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard_1407d8420 {
    volatile long* lock;
    __forceinline SpinLockGuard_1407d8420(volatile long* l) : lock(l) {
        while (_InterlockedCompareExchange(lock, 1, 0) != 0)
            Sleep(0);
        _mm_mfence();
    }
    __forceinline ~SpinLockGuard_1407d8420() {
        if (lock) {
            *lock = 0;
            _mm_mfence();
        }
    }
};
}
namespace {
// Struct_1407d8b60_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407d8b60_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_1407d8b60_unk08_el) == 0x28, "Struct_1407d8b60_unk08_el layout");
}
namespace {
// Struct_1407d8b60_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407d8b60_vtbl {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407d8b60_vtbl) == 0x38, "Struct_1407d8b60_vtbl layout");
}
namespace {
// Struct_1407d8b60_logger: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d8b60_logger {
    Struct_1407d8b60_vtbl* unk00;  // 00
};
static_assert(sizeof(Struct_1407d8b60_logger) == 0x8, "Struct_1407d8b60_logger layout");
}
namespace {
// Struct_1407d8b60_animContainer: a record only this function uses, as far as it is known; src: SHAPE (used as AnimationObjects by the code it comes from or goes to, field names from there)
struct Struct_1407d8b60_animContainer {
    unsigned char _pad_0[0x8];
    Struct_1407d8b60_unk08_el* animObject;  // 08
    unsigned char _pad_10[0x8];
    unsigned int objectCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char lock[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d8b60_animContainer) == 0x28, "Struct_1407d8b60_animContainer layout");
}
namespace {
// Struct_1407d8b60_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407d8b60_entry {
    int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* animObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d8b60_entry) == 0x10, "Struct_1407d8b60_entry layout");
}
namespace {
struct SpinGuard {
    volatile long* p;
    ~SpinGuard() {
        if (p) {
            *p = 0;
            _mm_mfence();
        }
    }
};
}
struct TESForm;
struct TESObjectANIO;
struct TESObjectREFR;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int isRef);  // 1415a97da
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" unsigned int AnimationObjects_QueueAnimationObject(void* self, void* key, TESObjectANIO* p);  // 1407d7dc0
extern "C" void AnimationObjects_DrawAnimationObject(void* self, void* key, TESObjectANIO* p);  // 1407d8080
extern "C" int DAT_14219e55c;
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e3a98[];
namespace {
// Struct_1407d7d40_self: a record only this function uses, as far as it is known; src: SHAPE (used as AnimationObjects by the code it comes from or goes to, field names from there)
struct Struct_1407d7d40_self {
    unsigned char _pad_0[0x8];
    unsigned char animObject[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned int count;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d7d40_self) == 0x1C, "Struct_1407d7d40_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_14219e5c8;
namespace {
// Struct_1407d84f0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407d84f0_unk08_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x24];
};
static_assert(sizeof(Struct_1407d84f0_unk08_el) == 0x28, "Struct_1407d84f0_unk08_el layout");
}
namespace {
// Struct_1407d84f0_self: a record only this function uses, as far as it is known; src: SHAPE (used as AnimationObjects by the code it comes from or goes to, field names from there)
struct Struct_1407d84f0_self {
    unsigned char _pad_0[0x8];
    Struct_1407d84f0_unk08_el* animObject;  // 08
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned char lock[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407d84f0_self) == 0x28, "Struct_1407d84f0_self layout");
}

// sub_1407d7dc0  name: AnimationObjects::QueueAnimationObject  // src: LE_MAP (?QueueAnimationObject@AnimationObjects@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PAVTESObjectANIO@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407d7dc0 -- add an entry {key = *a2, a3, ...} to the 0x28-byte-element array in a1
// (data @+8, size @+0x18, spin flag @+0x20) unless an entry with the same key and a3 exists.
// The handle a2 must resolve (sub_14017ebe0).  A new entry gets a freshly allocated 0x98-byte
// object (sub_140194a20, ref-counted, stored at element+0x18) and sub_140fc7a60 is run on it.
// The alloc tag is set to 0x68 for the duration; returns the saved tag value.
unsigned AnimationObjects::QueueAnimationObject(unsigned* handle /* src: GUESS (high) */, TESObjectANIO* target /* src: GUESS (medium) */) {
    SKD_FN(1407d7dc0);
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium) -- saved TLS alloc tag, restored on exit
    core1_tlsAllocTag = 0x68;
    Struct_1407d7dc0_entryObj* entryObj = 0;  // src: GUESS (medium) -- object returned by the allocator, later stored
    Struct_1407d7dc0_held* held = 0;  // ref-counted object we created
    Struct_1407d7dc0_actor* actor = 0;  // src: GUESS (medium) -- actor resolved from the handle
    BSPointerHandleManagerInterface_GetSmartPointer(handle, (char**)&actor);
    if (actor) {
        volatile long* lock = (volatile long*)&((Struct_1407d7ce0*)this)->lock;  // src: GUESS (high) -- spin flag
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) Sleep(0);
        _mm_mfence();
        unsigned i = 0;  // src: GUESS (medium) -- loop index over entries
        bool found = false;  // src: GUESS (medium) -- duplicate entry seen
        if (((Struct_1407d7ce0*)this)->entryCount) {
            char* base = (char*)((Struct_1407d7ce0*)this)->entries;  // src: GUESS (medium) -- element array base
            do {
                Struct_1407d7dc0_e* e = &((Struct_1407d7dc0_e*)base)[(unsigned long long)i];  // src: GUESS (medium) -- current element
                if (*(unsigned*)e == *handle && e->animObject == (char*)target) {
                    found = true;
                    break;
                }
            } while (++i < ((Struct_1407d7ce0*)this)->entryCount);
        }
        if (found) {
            entryObj = 0;
            if (lock) {
                *lock = 0;
                _mm_mfence();
            }
        } else {
            unsigned key = *handle;  // src: GUESS (medium) -- key stored in the new element
            QueuedAnimationObject* arr = (QueuedAnimationObject*)&((Struct_1407d7ce0*)this)->entries;  // src: GUESS (medium) -- element array header
            void* functor[2];  // src: GUESS (low) -- callback object passed to the array-grow helper
            functor[0] = vtbl_1417e16e8;
            functor[1] = arr;
            unsigned idx = BSTArrayBase_AddUninitialized(&arr->taskKey, functor, arr->refCount, 0x28);  // src: GUESS (medium) -- index of the reserved slot
            functor[0] = vtbl_1417e1408;
            if (idx != 0xFFFFFFFFu) {
                Struct_1407d7dc0_e* e = (Struct_1407d7dc0_e*)&((Struct_1407d7dc0_arr_el*)(*(char**)arr))[(unsigned long long)idx];  // src: GUESS (medium) -- new element
                *(unsigned*)e = key;
                e->animObject = (char*)target;
                e->unk10 = 0;
                e->queuedTask = 0;
                e->unk20 = 0;
            }
            unsigned mode = Actor_ClampMovementModeForMount(g_pPlayer, 1);  // src: GUESS (low) -- mode value passed to the constructor
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            QueuedAnimationObject* obj = (QueuedAnimationObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, 0);  // src: GUESS (medium) -- raw 0x98-byte allocation; MemoryManager::GetThreadScrapHeap
            if (obj) {
                entryObj = (Struct_1407d7dc0_entryObj*)obj->Construct(target ? (char*)&static_cast<TESModelTextureSwap&>(*target) : 0, mode);
            } else {
                entryObj = 0;
            }
            if (entryObj) {
                _InterlockedIncrement((volatile long*)&entryObj->refCount);
                held = (Struct_1407d7dc0_held*)entryObj;
            } else {
                entryObj = 0;
            }
            Struct_1407d7dc0_slot* slot = (Struct_1407d7dc0_slot*)&((Struct_1407d7dc0_arr_el*)(*(char**)arr))[(unsigned long long)idx];  // src: GUESS (medium) -- element receiving the object
            Struct_1407d7dc0_old* old = (Struct_1407d7dc0_old*)slot->entryObj;  // src: GUESS (medium) -- previously stored object
            if ((char*)old != (char*)entryObj) {
                if (entryObj) {
                    _InterlockedIncrement((volatile long*)&entryObj->refCount);
                    entryObj = (Struct_1407d7dc0_entryObj*)held;
                }
                slot->entryObj = entryObj;
                if (old) {
                    if (_InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
                        ((PolymorphicObject*)old)->DeletingDtor(1);
                    entryObj = (Struct_1407d7dc0_entryObj*)held;
                }
            }
            if (lock) {
                *lock = 0;
                _mm_mfence();
            }
            if (entryObj) QueuedFile_QueueMe(entryObj);
        }
    }
    if (actor) {
        char* rc = (char*)&actor->handleBase;  // src: GUESS (medium) -- ref-count object inside actor
        if ((_InterlockedExchangeAdd((volatile long*)&actor->refCount, -1) - 1 & 0x3FF) == 0)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)rc)->DeleteThis)(rc);
    }
    if (held) {
        if (_InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
    core1_tlsAllocTag = oldTag;
    return oldTag;
}

// sub_1407d8080  name: AnimationObjects::DrawAnimationObject  // src: LE_MAP (?DrawAnimationObject@AnimationObjects@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PAVTESObjectANIO@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1407d8080: removes or unbinds a registered entry matching (*handleKey, animObject) under spin-lock
void AnimationObjects::DrawAnimationObject(unsigned int* handleKey /* src: GUESS (low) */, TESObjectANIO* animObject /* src: GUESS (low) */) {
    SKD_FN(1407d8080);
    Container* objectList = (Container*)this;
    TagScope tag(0x68);
    SpinLockGuard guard(&objectList->lock);

    unsigned int idx = 0;
    if (objectList->size > 0) {
        Entry* data = objectList->data;
        unsigned int targetHandle = *handleKey;
        while (data[idx].handle != targetHandle || data[idx].key != (uint64_t)animObject) {
            if (++idx >= objectList->size) {
                return;
            }
        }

        HandlePtrGuard refGuard;
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&data[idx].handle, &refGuard.p);
        TESObjectREFR* obj = (TESObjectREFR*)refGuard.p;
        if (!obj) {
            Entry* e = &objectList->data[idx];
            ReleaseRefObj(&e->ref18);

            unsigned int rem = objectList->size - idx - 1;
            unsigned int moveCount = rem < 1 ? rem : 1;
            AnimationObjects_DestroyEntries(&objectList->data, idx, 1);
            BSTArrayBase_MoveItems(&objectList->size, objectList->data, idx, objectList->size - moveCount, moveCount, 0x28);
            --objectList->size;
        } else {
            if (obj->Get3D2()) {
                Entry* e = &objectList->data[idx];
                if (e->ptr10) {
                    ReleaseRefObj(&e->ref18);
                    ((Struct_1407d8080_data_ptr10*)objectList->data[idx].ptr10)->flags &= ~1u;
                } else {
                    e->flag20 = 1;
                }
            }
        }
    }
}

// sub_1407d88f0  name: AnimationObjects::CheckEvent  // src: LE_MAP (?CheckEvent@AnimationObjects@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@ABVBSFixedStringCI@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 11.9)
// sub_1407d88f0: removes matching entries from a locked 0x28-stride array, releasing their associated objects and notifying DAT_1431a5690 if applicable.
void AnimationObjects::CheckEvent(unsigned int* wantId /* src: GUESS (medium) */, BSAnimationGraphEvent* wantTag /* src: GUESS (low) */) {
    SKD_FN(1407d88f0);
    Struct_1407d7ce0* table /* src: GUESS (medium) */ = (Struct_1407d7ce0*)this;
    TagScope_1407d88f0 tag(0x68);  // src: GUESS (low) -- tags the TLS slot for the duration of the call
    SpinLockGuard_1407d88f0 lock((volatile long*)&table->lock);

    bool found = false;  // src: GUESS (medium)
    bool allMatched = true;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    unsigned int* count = &table->entryCount;  // src: GUESS (medium)
    Entry_1407d88f0** entries = (Entry_1407d88f0**)&table->entries;  // src: GUESS (medium)

    if (*count > 0) {
        float fillValue = kFloat_0p85;  // src: GUESS (low)
        do {
            Entry_1407d88f0* entry = *entries + idx;  // src: GUESS (medium)
            if (entry->id == *wantId) {
                if (*(uintptr_t*)(entry->ptr8)->unk60 == (uintptr_t)wantTag->tag.data) {
                    if (entry->obj10 != nullptr) {
                        RefHandleGuard handle;  // src: GUESS (low)
                        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&entry->id, &handle.p);
                        if (handle.p) {
                            ScaleHandsIfFemale(handle.p, (*entries)[idx].obj10, fillValue);
                        }
                        TaskQueueInterface_QueueNodeDetach(TaskQueueInterface_pInstance, (BSFadeNode*)(*entries)[idx].obj10);
                        Entry_1407d88f0* entriesNow = *entries;  // src: GUESS (low)
                        NiRefObject* obj = (NiRefObject*)entriesNow[idx].obj10;  // src: GUESS (medium)
                        if (obj) {
                            // drop the array's reference, free the object if it was the last one
                            entriesNow[idx].obj10 = nullptr;
                            if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
                                obj->DeleteThis();
                            }
                        }
                        found = true;
                    }
                    unsigned int remaining = *count - idx - 1;  // src: GUESS (low)
                    unsigned int moveCount = remaining < 1 ? remaining : 1;  // src: GUESS (low)
                    AnimationObjects_DestroyEntries(&table->entries, idx, 1);
                    BSTArrayBase_MoveItems(&table->entryCount, *entries, idx, *count - moveCount, moveCount, 0x28);
                    --(*count);
                    --idx;
                } else {
                    allMatched = false;
                }
            }
            ++idx;
        } while (idx < *count);
    }

    if (*wantId == hPlayer && found && allMatched) {
        ControlMap_SetUserEventEnabled((ControlMap*)ControlMap_pInstance, 0x20, true, true);
    }
}

// sub_1407d8c40  name: AnimationObjects::SaveGame  // src: FO4_PDB (?SaveGame@AnimationObjects@@QEAAXPEAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Iterates a 0x28-stride record array, resolves each entry via callbacks, and emits a flag byte through sink.
void AnimationObjects::SaveGame(BGSSaveGameBuffer* sink /* src: GUESS (medium) */) {
    SKD_FN(1407d8c40);
    AnimationObjects* owner /* src: GUESS (low) */ = this;
    unsigned count = owner->animObject.size;  // src: GUESS (medium)
    sink->SaveDataEndian(&count, 4);
    for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high)
        unsigned long long byteOffset = (unsigned long long)i * 0x28;  // src: GUESS (high)
        int entryKey = *(int*)((char*)owner->animObject.data + byteOffset);  // src: GUESS (medium)
        char* entryRef = 0;  // src: GUESS (medium)
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&entryKey, &entryRef);
        {
            RefGuard g(entryRef);  // src: GUESS (medium)
            sink->WriteTag3((unsigned long long)entryRef);
        }
        BGSSaveGameBuffer_SaveFormID_39a80(sink, *(unsigned*)(*(char**)((char*)owner->animObject.data + byteOffset + 8) + 0x14), 0ull);
        char flagByte = *(char*)((char*)owner->animObject.data + byteOffset + 0x20);  // src: GUESS (medium)
        char outFlag = flagByte;  // src: GUESS (medium)
        char* entryExtra = *(char**)((char*)owner->animObject.data + byteOffset + 0x10);  // src: GUESS (low)
        if (entryExtra) {
            char flag = flagByte;  // src: GUESS (low)
            if (!(entryExtra[0xf4] & 1))
                flag = 1;
            outFlag = flag;
        }
        sink->SaveDataEndian(&outFlag, 1);
    }
}

// sub_1407d8420  name: AnimationObjects::ReleaseAnimationObjects  // src: FO4_PDB (?ReleaseAnimationObjects@AnimationObjects@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 12.2)
// Clears and frees the entry array at self+8 under spinlock self+0x20.
void AnimationObjects::ReleaseAnimationObjects() {
    SKD_FN(1407d8420);
    Struct_1407d7dc0* self /* src: GUESS (medium) */ = (Struct_1407d7dc0*)this;
    TagScope_1407d8420 tag(0x68);  // src: GUESS (low)
    SpinLockGuard_1407d8420 guard((volatile long*)&self->unk20);  // src: GUESS (medium)

    if ((void*)self->entries != nullptr) {
        AnimationObjects_DestroyEntries(&self->entries, 0, self->count);
        BSTArrayHeapAllocator_Deallocate(&self->entries);
        self->count = 0;
    }
}

// sub_1407d8b60  name: AnimationObjects::ShowDebugText  // src: FO4_PDB (?ShowDebugText@AnimationObjects@@QEAAXPEAVIDebugText@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 10.5)
// Spin-lock guarded scan of AnimObj entries (a1+8 array, count a1+0x18); logs matching object names via a2->vfunc[+0x30].
volatile long* AnimationObjects::ShowDebugText(void* logger__p, int* filterType /* src: GUESS (low) */) {
    SKD_FN(1407d8b60);
    Struct_1407d8b60_animContainer* animContainer /* src: GUESS (medium) */ = (Struct_1407d8b60_animContainer*)this;
    Struct_1407d8b60_logger* logger /* src: GUESS (medium) */ = (Struct_1407d8b60_logger*)logger__p;
    volatile long* lock = (volatile long*)&animContainer->lock;  // src: GUESS (medium) spin lock at +0x20
    SpinGuard g{lock};  // src: GUESS (low)
    while (_InterlockedCompareExchange(lock, 1, 0))
        ((void (*)(unsigned long))Sleep)(0);
    _mm_mfence();
    for (unsigned int i = 0; i < animContainer->objectCount; i++) {
        Struct_1407d8b60_entry* entry = (Struct_1407d8b60_entry*)(animContainer->animObject)[(unsigned long long)i].unk00;  // src: GUESS (medium) 0x28-byte entries
        if (entry->handle == *filterType) {
            Struct_1407d8b60_vtbl* vtbl = logger->unk00;  // src: GUESS (medium) logger's vtable pointer
            void* obj = entry->animObject;
            void* objName = (*(void* (**)(void*))(*(char**)obj + 0x190))(obj);  // src: GUESS (low) name getter, slot 0x190
            (*(void (**)(void*, int, int, const char*, ...))vtbl->unk30)(logger, 0, 1, "AnimObj - '%s'", objName);
        }
    }
    return lock;  // src: GUESS (low)
}

// sub_1407d8da0  name: AnimationObjects::LoadGame  // src: LE_MAP (?LoadGame@AnimationObjects@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407d8da0: iterate count-prefixed form refs, resolve TESForm/REFR/ANIO casts and dispatch to a1 handlers.
void AnimationObjects::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1407d8da0);
    unsigned formRefCount;  // src: GUESS (medium)
    int refHandle;  // src: GUESS (low)
    int dispatchKey1;  // src: GUESS (low)
    unsigned char doSecondDispatch;  // src: GUESS (low)
    int formIdKey;  // src: GUESS (medium)
    stream->LoadDataEndian(&formRefCount, 4u);
    for (unsigned i = 0; i < formRefCount; ++i) {  // src: GUESS (high)
        doSecondDispatch = 0;
        formIdKey = 0;
        stream->ReadTag3(&formIdKey);
        TESForm* form = TESForm_GetFormByNumericID(formIdKey);  // src: GUESS (low)
        TESObjectREFR* refr = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, (void*)TESForm_TypeDescriptor, (void*)TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (low)
        int refKey;  // src: GUESS (low)
        if (!refr || (refr->_refCount & 0x3ff) != 0) {
            CreateRefHandle(&refHandle, refr);  // src: GUESS (low)
            refKey = refHandle;
        } else {
            refHandle = BSUntypedPointerHandle_16_10_hNull;
            refKey = refHandle;
        }
        formIdKey = 0;
        stream->ReadTag3(&formIdKey);
        TESForm* ctxForm = TESForm_GetFormByNumericID(formIdKey);  // src: GUESS (low)
        TESObjectANIO* anioObj = (TESObjectANIO*)RTDynamicCast_a97da(ctxForm, 0, (void*)TESForm_TypeDescriptor, (void*)TESObjectANIO_TypeDescriptor, 0);  // src: GUESS (medium)
        stream->LoadDataEndian(&doSecondDispatch, 1u);
        if (anioObj) {
            dispatchKey1 = refKey;
            AnimationObjects_QueueAnimationObject(((Struct_1407d7ce0*)this), &dispatchKey1, anioObj);
            if (doSecondDispatch) {
                formIdKey = refKey;
                AnimationObjects_DrawAnimationObject(((Struct_1407d7ce0*)this), &formIdKey, anioObj);
            }
        }
    }
}

// sub_1407d7d40  name: AnimationObjects::~AnimationObjects  // src: FO4_PDB (??1AnimationObjects@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.5, 3.6 above the next one)
// sub_1407d7d40: conditionally clears the holder at a1+8 and finalizes it, then clears DAT_14219e5c8.
void AnimationObjects::Destruct_1407d7d40() {
    SKD_FN(1407d7d40);
    Struct_1407d7d40_self* self /* src: GUESS (medium) */ = (Struct_1407d7d40_self*)this;
    try {
        char* holder = (char*)&self->animObject;  // src: GUESS (medium) (holder at self+8, per the description comment)
        if (*(void**)holder) {
            AnimationObjects_DestroyEntries(holder, 0, self->count);
            BSTArrayHeapAllocator_Deallocate(holder);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
        BSTArrayHeapAllocator_dtor(holder);
        AnimationObjects_pInstance = 0;
    } catch (...) {
        throw;
    }
}

// sub_1407d84f0  name: AnimationObjects::GetUsingAnimationObject  // src: FO4_PDB (?GetUsingAnimationObject@AnimationObjects@@QEAA_NV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 5.5 above the next one)
// Spinlock-guarded linear search of 0x28-byte records at a1+8 (count at a1+0x18) for *a2; returns found flag.
bool AnimationObjects::GetUsingAnimationObject(unsigned int* key /* src: GUESS (medium) */) {
    SKD_FN(1407d84f0);
    Struct_1407d84f0_self* self /* src: GUESS (medium) */ = (Struct_1407d84f0_self*)this;
    bool found = 0;  // src: GUESS (medium)
    volatile long* lock = (volatile long*)&self->lock;  // src: GUESS (medium) spinlock word at +0x20
    while (_InterlockedCompareExchange(lock, 1, 0))
        Sleep(0);
    _mm_mfence();
    unsigned int count = self->count;  // src: GUESS (medium) record count at +0x18
    for (unsigned long long recordIndex = 0; (unsigned int)recordIndex < count; recordIndex = (unsigned int)(recordIndex + 1))  // src: GUESS (high) loop index over records
    {
        if (found)
            break;
        found = self->animObject[recordIndex].unk00 == *key;
    }
    bool result = found;  // src: GUESS (high) copy of found flag
    if (lock) {
        *lock = 0;
        _mm_mfence();
    }
    return result;
}
