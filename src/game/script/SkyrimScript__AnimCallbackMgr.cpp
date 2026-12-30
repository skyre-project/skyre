// SkyrimScript__AnimCallbackMgr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__AnimCallbackMgr.h
#include "types/SkyrimScript__AnimCallbackMgr.h"
#include "polymorphic_object.h"
#include "types/SkyrimScript__Internal__AnimationCallbacks.h"
#include "types/SkyrimScript__Internal__CallbackList.h"
#include <intrin.h>
#include "types/BSAnimationGraphEvent.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BSAnimationGraphEvent;
struct SkyrimScript__Internal__CallbackList;
namespace {
}
// Opaque_1409af5e0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409af5e0_guard;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" bool sub_1409b1600(void* self, void* key, void* slot);
extern "C" bool BSTHashMap_FindAndAssignRef(void* self, void* key, void* slot);  // 1409b16c0
extern "C" unsigned int SkyrimScript_Internal_CallbackList_RemoveEvent(SkyrimScript__Internal__CallbackList* self, void* key);  // 1409b2430
extern "C" long long BSTHashMap_erase(void* self, BSAnimationGraphEvent* keyPtr);  // 1409b2150
extern "C" unsigned long long BSTHashMap_Erase_b1ff0(void* table, void* key);  // 1409b1ff0
namespace {
}
namespace {
// Struct_1409afce0_obj_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409afce0_obj::unk00; class not known)
struct Struct_1409afce0_obj_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x10];
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_1409afce0_obj_unk00) == 0x34, "Struct_1409afce0_obj_unk00 layout");
}
namespace {
// Struct_1409afce0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409afce0_obj {
    Struct_1409afce0_obj_unk00* callbacks;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409afce0_obj) == 0x8, "Struct_1409afce0_obj layout");
}
namespace {
// Struct_1409afce0_guardPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409afce0_guardPtr {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409afce0_guardPtr) == 0x8, "Struct_1409afce0_guardPtr layout");
}
extern "C" void SkyrimScript_Internal_AnimationCallbacks_ReceivedEvent(void* a, BSAnimationGraphEvent* b);  // 1409aeb20
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_1409af5e0  name: SkyrimScript::AnimCallbackMgr::RemoveEvent  // src: LE_MAP (?RemoveEvent@AnimCallbackMgr@SkyrimScript@@QAEXABUAnimEvent@12@_K@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 4.0)
// sub_1409af5e0: under the recursive lock at a1+0x10, look a1+0x18 table up by key a2; if the entry has a
// sub-entry for key a2+8, give it a3 (alloc tag 0x14), erase the sub-entry when it is empty, and erase the
// entry itself when its two counters (+0x2c, +0x30) match. Refs released retail-style (vfunc 0 with edx).
void SkyrimScript__AnimCallbackMgr::RemoveEvent(char* key /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */) {
    SKD_FN(1409af5e0);
    SkyrimScript__AnimCallbackMgr* owner /* src: GUESS (medium) */ = this;
    Opaque_1409af5e0_guard* guard;  // src: GUESS (high) recursive lock token
    BSAutoLock_BSSpinLock_ctor(&guard, &owner->callbacksLock);
    char* slot = 0;  // src: GUESS (medium) entry found in table
    clib::BSTScatterTable* table = (clib::BSTScatterTable*)&owner->callbackMap;  // src: GUESS (medium) entry table [retyped table -> clib::BSTScatterTable: GUESS (confidence: medium), read off the code]
    char found = sub_1409b1600(table, key, &slot);  // src: GUESS (medium) lookup hit flag
    const int minusOne = -1;  // src: GUESS (medium) decrement operand for refcounts
    if (found && slot) {
        SkyrimScript__Internal__CallbackList* subEntry = 0;  // src: GUESS (medium) sub-entry for key+8
        char subFound = BSTHashMap_FindAndAssignRef(slot + 0x20, key + 8, &subEntry);  // src: GUESS (low)
        if (subFound && subEntry) {
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) previous alloc tag
            core1_tlsAllocTag = 0x14;
            SkyrimScript_Internal_CallbackList_RemoveEvent(subEntry, value);
            if ((int)subEntry->pendingLatentReturns.size == 0 && (int)subEntry->registeredHandles.capacity == (int)subEntry->registeredHandles.free)
                BSTHashMap_erase(slot + 0x20, (BSAnimationGraphEvent*)(key + 8));
            core1_tlsAllocTag = savedTag;
        }
        if (subEntry) {
            if (_InterlockedExchangeAdd((volatile long*)&subEntry->_refCount, minusOne) == 1)
                ((PolymorphicObject*)subEntry)->DeletingDtor(1);
        }
        if ((int)((SkyrimScript__Internal__AnimationCallbacks*)slot)->eventCallbacks.capacity == (int)((SkyrimScript__Internal__AnimationCallbacks*)slot)->eventCallbacks.free) {  // src: GUESS (confidence: medium) (read off the code: member SkyrimScript__Internal__AnimationCallbacks)
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) previous alloc tag
            core1_tlsAllocTag = 0x14;
            BSTHashMap_Erase_b1ff0(table, key);
            core1_tlsAllocTag = savedTag;
        }
    }
    if (slot) {
        if (_InterlockedExchangeAdd((volatile long*)&((SkyrimScript__Internal__AnimationCallbacks*)slot)->_refCount, minusOne) == 1)
            ((PolymorphicObject*)slot)->DeletingDtor(1);
    }
    volatile long* g = (volatile long*)guard;  // src: GUESS (medium) lock owner words
    if (g) {
        _mm_lfence();
        if ((unsigned long)g[0] == GetCurrentThreadId()) {
            if (g[1] == 1) {
                g[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g[1], 0, 1);
            } else {
                _InterlockedDecrement(&g[1]);
            }
        }
    }
}

// sub_1409afce0  name: SkyrimScript::AnimCallbackMgr::ProcessAnimationEvent  // src: LE_MAP (?ProcessAnimationEvent@AnimCallbackMgr@SkyrimScript@@AAEXABV?$BSTSmartPointer@VAnimationCallbacks@Internal@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@ABVBSFixedStringCI@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Guarded call: take guard via sub_140199fa0, conditional TLS-tagged call, then release guard lock owned by current thread.
unsigned SkyrimScript__AnimCallbackMgr::ProcessAnimationEvent(void* obj__p, BSAnimationGraphEvent* arg) {
    SKD_FN(1409afce0);
    SkyrimScript__AnimCallbackMgr* self = this;
    Struct_1409afce0_obj* obj = (Struct_1409afce0_obj*)obj__p;
    Struct_1409afce0_guardPtr* guard = nullptr;
    BSAutoLock_BSSpinLock_ctor(&guard, &self->callbacksLock);
    SkyrimScript_Internal_AnimationCallbacks_ReceivedEvent(obj->callbacks, arg);
    unsigned result = obj->callbacks->unk2C;  // src: GUESS (low)
    if (result == obj->callbacks->unk30) {
        // TLS slot tagged with 0x14 for the duration of the call
        unsigned* tagSlot = (unsigned*)((char*)*((void**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
        TagScope ts(tagSlot, 0x14);
        int ownerKey = obj->callbacks->unk18;  // src: GUESS (low)
        result = ((unsigned (*)(void* a, int* b))BSTHashMap_Erase_b1ff0)(&self->callbackMap, &ownerKey);
    }
    Struct_1409afce0_guardPtr* guardPtr = guard;  // src: GUESS (medium)
    if (guardPtr) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (guardPtr->ownerThread == result) {
            if (guardPtr->lockCount == 1) {
                guardPtr->ownerThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&guardPtr->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardPtr->lockCount);
            }
        }
    }
    return result;
}
