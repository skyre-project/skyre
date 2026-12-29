// ProcessLists: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ProcessLists.h
#include "types/_nested.h"
#include "types/ProcessLists.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectCELL;
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80: recursive lock acquire
extern "C" long long sub_140789ef0(void*, void*);
extern "C" void BGSDecalManager_RemoveAllDecalsFromCell(void*, TESObjectCELL*);  // 1401ffca0
extern "C" extern void* DAT_1421a3df8;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
namespace {
__forceinline void Unlock(char* l) {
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
struct LockHold {  // scoped holder of one recursive lock; released on scope exit
    char* p;
    __forceinline LockHold(char* l) : p(l) { BSRecursiveLock_Lock(l, 0); }
    __forceinline ~LockHold() {
        if (p) Unlock(p);
    }
};
}

// sub_140784b70  name: ProcessLists::RemoveTempEffectsForCell  // src: LE_MAP (?RemoveTempEffectsForCell@ProcessLists@@QAEXPAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140784b70 -- takes two recursive locks of the object (a1+0x100, then a1+0x120, handing the
// held-lock guard over to the second), runs two registrations under them and releases.
void ProcessLists::RemoveTempEffectsForCell(TESObjectCELL* targetCell /* src: GUESS (high) */) {
    SKD_FN(140784b70);
    TESObjectCELL* key = targetCell;  // src: GUESS (medium) -- copy of targetCell whose address is passed on
    LockHold g(((char*)&this->globalEffectsLock));
    sub_140789ef0(&this->globalTempEffects, &key);

    char* magicLock = (char*)&this->magicEffectsLock;  // src: GUESS (medium) -- second recursive lock
    BSRecursiveLock_Lock(magicLock, 0);
    if (magicLock != g.p) {
        if (g.p) Unlock(g.p);
        g.p = magicLock;
    } else if ((char*)this != (char*)0xfffffffffffffee0ull) {
        Unlock(magicLock);
    }
    sub_140789ef0(&this->magicEffects, &key);
    BGSDecalManager_RemoveAllDecalsFromCell(BGSDecalManager_pInstance, targetCell);
}
