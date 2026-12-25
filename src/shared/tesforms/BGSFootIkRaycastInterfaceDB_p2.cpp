// BGSFootIkRaycastInterfaceDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSFootIkRaycastInterfaceDB.h
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BSAnimationGraphManager.h"
#include "types/Actor.h"
#include "types/BGSFootIkRaycastInterfaceDB.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
extern "C" void sub_14054b7b0(void* obj, void* arr);
extern "C" long DAT_1432047d8;
extern "C" long DAT_1432047dc;
// Opaque_14054a2a0_argsPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054a2a0_argsPtr;
extern "C" void sub_14054baf0(void* obj, void* args);
namespace {
struct Hold {
    ~Hold() {}
};
}

// sub_14054a560  name: BGSFootIkRaycastInterfaceDB::CallWithHavokLock  // src: GUESS (confidence: medium) (recursive owner-thread lock, then a refcounted object fetched via holder vtable and passed to a guar)
// Recursive owner-tracked spin/sleep lock around a guarded callback with refcounted release.
unsigned long BGSFootIkRaycastInterfaceDB::CallWithHavokLock(Actor* holder /* src: GUESS (low) */) {
    SKD_FN(14054a560);
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (medium)
    _mm_lfence();
    if (g_TESObjectREFR_ForwardToAnimationManagerLocked_data == (long)threadId) {
        _InterlockedIncrement(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int);
    } else {
        unsigned int spinCount = 0;  // src: GUESS (medium)
        if (_InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (low)
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_TESObjectREFR_ForwardToAnimationManagerLocked_data = threadId;
        _mm_sfence();
    }
    long long guardedRef = 0;  // src: GUESS (medium)
    IAnimationGraphManagerHolder* holderIface = &static_cast<IAnimationGraphManagerHolder&>(*holder);  // src: GUESS (medium)
    if (holderIface->GetAnimationGraphManagerImpl(&guardedRef)) {
        void* argRefs[2];  // src: GUESS (low)
        argRefs[0] = &this->unk08[8];
        argRefs[1] = &this->cachedRaycastData;
        void** argsPtr = argRefs;  // src: GUESS (low)
        sub_14054b7b0((void*)guardedRef, &argsPtr);
    }
    BSAnimationGraphManager* guardedObj = (BSAnimationGraphManager*)guardedRef;  // src: GUESS (medium)
    if (guardedRef && _InterlockedExchangeAdd((volatile long*)&guardedObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSAnimationGraphManager_vtbl**)guardedObj)->__vecDelDtor)(guardedObj, 1);
    _mm_lfence();
    DWORD tidAfter = GetCurrentThreadId();  // src: GUESS (medium)
    if (g_TESObjectREFR_ForwardToAnimationManagerLocked_data == (long)tidAfter) {
        if (g_TESObjectREFR_ForwardToAnimationManagerLocked_int == 1) {
            g_TESObjectREFR_ForwardToAnimationManagerLocked_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int);
        }
    }
    return tidAfter;  // src: GUESS (low)
}

// sub_14054a2a0  name: BGSFootIkRaycastInterfaceDB::ForwardToAnimationManagerLocked  // src: GUESS (confidence: low) (recursive global spin-lock, refcounted object from owner+0x38 passed to sub_14054baf0, caller is Pos)
// Recursive spin-lock (owner tid + count) around a vtable call on a2+0x38 and a conditional release of the returned object.
unsigned long BGSFootIkRaycastInterfaceDB::ForwardToAnimationManagerLocked(TESObjectREFR* owner /* src: GUESS (low) */) {
    SKD_FN(14054a2a0);
    Hold guard;  // src: GUESS (low)
    void* volatile lockAddr = &g_TESObjectREFR_ForwardToAnimationManagerLocked_data;  // src: GUESS (medium)
    (void)lockAddr;
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if (g_TESObjectREFR_ForwardToAnimationManagerLocked_data == threadId) {
        // Re-entrant acquire by the owning thread: just bump the count.
        _InterlockedIncrement(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int);
    } else {
        unsigned int spinCount = 0;  // src: GUESS (medium)
        if (_InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (medium)
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_TESObjectREFR_ForwardToAnimationManagerLocked_data = threadId;
        _mm_sfence();
    }
    BSAnimationGraphManager* resultObj = 0;  // src: GUESS (low) [retyped resultObj -> BSAnimationGraphManager: GUESS (confidence: medium), read off the code]
    resultObj = 0;
    if (static_cast<IAnimationGraphManagerHolder&>(*owner).GetAnimationGraphManagerImpl(&resultObj)) {
        void* argBlock[8];  // src: GUESS (low)
        argBlock[0] = &this->unk08[8];
        argBlock[1] = owner;
        Opaque_14054a2a0_argsPtr* argsPtr = (Opaque_14054a2a0_argsPtr*)argBlock;  // src: GUESS (low)
        sub_14054baf0(resultObj, &argsPtr);
    }
    if (resultObj && _InterlockedExchangeAdd((long volatile*)&resultObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(BSAnimationGraphManager_vtbl**)resultObj)->__vecDelDtor)(resultObj, 1);
    _mm_lfence();
    DWORD currentTid = GetCurrentThreadId();  // src: GUESS (medium)
    if (g_TESObjectREFR_ForwardToAnimationManagerLocked_data == currentTid) {
        if (g_TESObjectREFR_ForwardToAnimationManagerLocked_int == 1) {
            // Last recursion level: release the lock.
            g_TESObjectREFR_ForwardToAnimationManagerLocked_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_TESObjectREFR_ForwardToAnimationManagerLocked_int);
        }
    }
    return currentTid;  // src: GUESS (low)
}
