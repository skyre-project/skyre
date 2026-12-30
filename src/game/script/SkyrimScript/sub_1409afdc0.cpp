// name: RegisterAnimationCallbackSink  // src: GUESS (confidence: medium) (locks self, builds 0x50-byte AnimationCallbacks object, adds it as BSAnimationGraphEvent sink, retur)
// Lock-guarded registration of an AnimationCallbacks object into a ref-counted slot; returns whether the slot is non-null.
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/BSTEventSource.h"
#include "types/SkyrimScript__Internal__AnimationCallbacks.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_release_ref_a0_10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_ref_a0_10 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
#include <stdint.h>
#include "global_names.h"  // global names
struct BSTEventSource;
struct MemoryManager;

namespace {
// Struct_1409afdc0_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409afdc0_newRef {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1409afdc0_newRef) == 0xC, "Struct_1409afdc0_newRef layout");
}

namespace {
// Struct_1409afdc0_prevRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409afdc0_prevRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409afdc0_prevRef) == 0x10, "Struct_1409afdc0_prevRef layout");
}

namespace {
// Struct_1409afdc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409afdc0_self {
    unsigned char _pad_0[0x8];
    char* handlePolicy;                        // 08  src: GUESS (medium)
    unsigned char lock[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callbackTable[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char callbackTableBody[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409afdc0_self) == 0x28, "Struct_1409afdc0_self layout");
}
extern "C" unsigned long long BSTEventSource_BSAnimationGraphEvent_AddEventSink(void* self, long long sink);  // 1402fe580
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool sub_1409b1600(void* a, void* b, void* c);
extern "C" BSTEventSource* SkyrimScript_GetEventSource(unsigned int ecx);  // 1409b1790
extern "C" char BSTHashMap_InsertOrUpdate_b0700(void* a, void* b, void* c, void* d);  // 1409b0700

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char vtbl_14198a548[];
extern "C" char DAT_1420bc9d8[];

namespace {

__forceinline void release_ref(char* obj /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_release_ref_a0_10*)obj)->unk08[0], -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}

struct LockGuard {
    void* v;
    LockGuard(char* lock) { BSAutoLock_BSSpinLock_ctor(&v, lock); }
    ~LockGuard() {
        char* l = (char*)v;
        if (l) {
            _mm_lfence();
            if (((clib::BSSpinLock*)l)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)l)->lockCount == 1) {
                    ((clib::BSSpinLock*)l)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)l)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)l)->lockCount);
                }
            }
        }
    }
};

}  // namespace

extern "C" bool sub_1409afdc0(Struct_1409afdc0_self* self /* src: GUESS (medium) */,
                              unsigned key /* src: GUESS (low) */,
                              void** slot /* src: GUESS (medium) */) {
    unsigned keyCopy = key;  // src: GUESS (low)
    unsigned lookupKey = key;  // src: GUESS (low)
    char unusedOut;  // src: GUESS (low)
    LockGuard g((char*)&self->lock);
    char* oldRef = (char*)*slot;  // src: GUESS (medium)
    if (oldRef) {
        *slot = 0;
        release_ref(oldRef);
        lookupKey = keyCopy;
    }
    bool ok = sub_1409b1600(&self->callbackTable, &keyCopy, slot);
    if (!ok || !(*slot)) {
        BSTEventSource* container = SkyrimScript_GetEventSource(lookupKey);  // src: GUESS (medium)
        if (container && self->handlePolicy) {
            char* tls = (char*)__readgsqword(0x58);
            int* threadState = (int*)(((char**)tls)[(unsigned long long)g_tls_index] + 0x768);  // src: GUESS (low)
            int savedState = *threadState;  // src: GUESS (low)
            *threadState = 0x14;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            SkyrimScript__Internal__AnimationCallbacks* obj = (SkyrimScript__Internal__AnimationCallbacks*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50ULL, 0, false);  // src: GUESS (medium)
            SkyrimScript__Internal__AnimationCallbacks* newRef = obj;  // src: GUESS (medium)
            if (obj) {
                char* target = self->handlePolicy;  // src: GUESS (medium)
                obj->_refCount = 0;
                *(void**)obj = vtbl_14198a548;
                obj->handlePolicy = target;
                obj->targetFormID = lookupKey;
                *(unsigned long long*)&obj->eventCallbacks.capacity = 0;
                obj->eventCallbacks.good = 0;
                obj->eventCallbacks.sentinel = g_SkyrimScript_Internal_AnimationCallbacks_ctor_data;
                obj->eventCallbacks.entries = 0;
                BSTEventSource_BSAnimationGraphEvent_AddEventSink(container, (long long)obj);
            } else {
                newRef = 0;
            }
            Struct_1409afdc0_prevRef* prevRef = (Struct_1409afdc0_prevRef*)*slot;  // src: GUESS (medium)
            if ((char*)newRef != (char*)prevRef) {
                if (newRef)
                    _InterlockedIncrement((volatile long*)&*(int*)&newRef->_refCount);
                *slot = newRef;
                if (prevRef && _InterlockedExchangeAdd((volatile long*)&prevRef->refCount, -1) == 1)
                    ((PolymorphicObject*)prevRef)->DeletingDtor(1);
            }
            BSTHashMap_InsertOrUpdate_b0700(&self->callbackTableBody, &keyCopy, slot, &unusedOut);
            *threadState = savedState;
        } else {
            char* staleRef = (char*)*slot;  // src: GUESS (medium)
            if (staleRef) {
                *slot = 0;
                release_ref(staleRef);
            }
        }
    }
    bool hasRef = (*slot) != nullptr;  // src: GUESS (high)
    return hasRef;  // src: GUESS (low)
}
