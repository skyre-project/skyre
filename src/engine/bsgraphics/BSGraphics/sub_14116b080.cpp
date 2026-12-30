// name: BSGraphics::ProcessFlaggedObjectList  // src: GUESS (confidence: low) (spin-locked walk of self+0x110 array, flag bit 12 gates a vfunc+0x38 call)
// Recursive spin-lock acquire, refresh of a global, walk of a per-object pointer array calling vfunc+0x38, then recursive-lock release.
#include "types/IMenu.h"
#include "types/Struct_1411693c0.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSScaleformManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14116b080_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14116b080_cur {
    unsigned char _pad_0[0x1C];
    unsigned int menuFlags;  // 1C  src: GUESS (low) (field of IMenu)
};
}

extern "C" int GetDepthStencilTarget_MAIN(void*);  // 141015790
extern "C" void sub_14117bd50(void* a);
extern "C" long long sub_14117bd70(void* a1);

extern "C" char DAT_143335600[];
extern "C" volatile unsigned long DAT_14333b050;
extern "C" volatile long DAT_14333b054;
extern "C" int DAT_14333637c;
extern "C" BSScaleformManager* DAT_14369b060;  // class: BSScaleformManager (te: singleton (methods retail calls on it))

namespace {
struct SpinLockGuard {
    volatile unsigned long* lock;

    // Owner thread id is stored in DAT_14333b050; same-thread re-entry only bumps the count.
    __forceinline SpinLockGuard(volatile unsigned long* l) : lock(l) {
        unsigned long tid = GetCurrentThreadId();
        _mm_lfence();
        if (g_UI_pFastSpinLock == tid) {
            _InterlockedIncrement(&g_UI_int);
        } else {
            unsigned int spins = 0;
            if (_InterlockedCompareExchange(&g_UI_int, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_UI_int, 1, 0) != 0) {
                spin_loop:
                    ++spins;
                    for (unsigned long i = 0;; i = 1) {
                        Sleep(i);
                        if (_InterlockedCompareExchange(&g_UI_int, 1, 0) == 0)
                            break;
                        if (spins < 0x2710)
                            goto spin_loop;
                    }
                }
                _mm_lfence();
            }
            g_UI_pFastSpinLock = tid;
            _mm_sfence();
        }
    }

    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        unsigned long tid = GetCurrentThreadId();
        if (g_UI_pFastSpinLock == tid) {
            if (g_UI_int == 1) {
                g_UI_pFastSpinLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_UI_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_UI_int);
            }
        }
    }
};
}  // namespace

extern "C" void sub_14116b080(Struct_1411693c0* self /* src: GUESS (high) */) {
    SpinLockGuard guard(&g_UI_pFastSpinLock);
    g_UI_RenderMenus_6ac80_int = GetDepthStencilTarget_MAIN(BSGraphics_gRenderTargetManager);
    // Walk the pointer array at self+0x110 (count at self+0x120), from begin to end.
    char** cur = self->menuCount ? (char**)self->menuStack : nullptr;  // src: GUESS (medium)
    while (1) {
        unsigned int count = self->menuCount;  // src: GUESS (medium)
        char** end = count ? ((char**)self->menuStack) + count : nullptr;  // src: GUESS (medium)
        if (cur == end)
            break;
        // Flag bit 12 of the object's field at +0x1C gates the call.
        if (((((Struct_14116b080_cur*)(*cur))->menuFlags >> 12) & 1) != 0) {
            sub_14117bd50(BSScaleformManager_pInstance->renderer);
            ((IMenu*)(*cur))->PreDisplay();
            sub_14117bd70(BSScaleformManager_pInstance->renderer);
        }
        ++cur;
    }
}
