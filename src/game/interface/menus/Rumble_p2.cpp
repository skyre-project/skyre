// Rumble: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Rumble.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Rumble.cpp.
#include "types/Rumble.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);
// 140ce0ed0
namespace {
struct SpinLock {
    unsigned owner;
    volatile long count;
};
struct SpinGuard {
    SpinLock* L;
    __forceinline SpinGuard(SpinLock* l) {
        L = l;
        unsigned tid = GetCurrentThreadId();
        _mm_lfence();
        if (l->owner == tid) {
            _InterlockedIncrement(&l->count);
        } else {
            unsigned i = 0;
            bool ok = _InterlockedCompareExchange(&l->count, 1, 0) == 0;
            if (!ok) {
                _mm_pause();
                ok = _InterlockedCompareExchange(&l->count, 1, 0) == 0;
                if (!ok) {
                    for (;;) {
                        ++i;
                        unsigned long ms = 0;
                        for (;;) {
                            Sleep(ms);
                            ok = _InterlockedCompareExchange(&l->count, 1, 0) == 0;
                            if (ok) goto got;
                            if (i < 10000) break;
                            ms = 1;
                        }
                    }
                got:;
                }
                _mm_lfence();
            }
            l->owner = tid;
            _mm_sfence();
        }
    }
    __forceinline ~SpinGuard() {
        _mm_lfence();
        if (L->owner == GetCurrentThreadId()) {
            if (*(long*)&L->count == 1) {
                L->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&L->count, 0, 1);
            } else {
                _InterlockedDecrement(&L->count);
            }
        }
    }
};
struct Arr {
    void* data;
    unsigned cap, pad;
    unsigned size, pad2;
};
}
extern "C" SpinLock DAT_143275780;
extern "C" Arr DAT_143275720;
extern "C" Arr DAT_143275738;
extern "C" Arr DAT_143275750;
extern "C" Arr DAT_143275768;

// sub_140cedf30  name: Rumble::KillSDM  // src: FO4_PDB (?KillSDM@Rumble@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 7.6 above the next one)
// sub_140cedf30 -- under the recursive spin lock at DAT_143275780 (owner tid, count), clear the
// four global BSTArrays at 0x143275720 / 738 / 750 / 768 (0x18 stride): release storage via
// sub_140ce0ed0 and zero the size word at +0x10 when storage is held.
// static
void Rumble::KillSDM() {
    SKD_FN(140cedf30);
    SpinGuard g(&g_Rumble_pSpinLock);
    if (g_Rumble_Update_BSTArrayHeapAllocator.data) {
        BSTArrayHeapAllocator_Deallocate(&g_Rumble_Update_BSTArrayHeapAllocator);
        g_Rumble_Update_BSTArrayHeapAllocator.size = 0;
    }
    if (g_Rumble_Update_BSTArrayHeapAllocator_2.data) {
        BSTArrayHeapAllocator_Deallocate(&g_Rumble_Update_BSTArrayHeapAllocator_2);
        g_Rumble_Update_BSTArrayHeapAllocator_2.size = 0;
    }
    if (g_InitGlobalHolders_BSTArrayHeapAllocator.data) {
        BSTArrayHeapAllocator_Deallocate(&g_InitGlobalHolders_BSTArrayHeapAllocator);
        g_InitGlobalHolders_BSTArrayHeapAllocator.size = 0;
    }
    if (g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator.data) {
        BSTArrayHeapAllocator_Deallocate(&g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator);
        g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator.size = 0;
    }
}
