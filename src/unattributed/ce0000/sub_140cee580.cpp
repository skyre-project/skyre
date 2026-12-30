// name: ClearKeyEntriesUnderLock  // src: GUESS (confidence: medium) (recursive thread-owned spin lock, zeroes matching key slots in two global tables, then releases lock)
// Spin-lock release/acquire helper: clears entries matching a1 in two global tables, then releases the owner lock.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cee580_DAT_143275768_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cee580_DAT_143275768_el {
    unsigned int unk00;                 // 00
    unsigned int key;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cee580_DAT_143275768_el) == 0x8, "Struct_140cee580_DAT_143275768_el layout");
}

extern "C" DWORD DAT_143275780;
extern "C" LONG DAT_143275784;
extern "C" DWORD DAT_143275778;
extern "C" void* DAT_143275768;
extern "C" DWORD DAT_143275760;
extern "C" void* DAT_143275750;

extern "C" DWORD sub_140cee580(DWORD key /* src: GUESS (medium) */) {
    DWORD threadId;  // src: GUESS (high)
    DWORD retryCount;  // src: GUESS (medium) (spin iterations before the lock is treated as stuck)
    DWORD sleepMs;  // src: GUESS (medium)
    DWORD currentTid;  // src: GUESS (high)
    unsigned char found;  // src: GUESS (high)
    DWORD slotIdx;  // src: GUESS (high)
    DWORD slotIdx2;  // src: GUESS (high)

    threadId = GetCurrentThreadId();
    _mm_lfence();
    if (g_Rumble_pSpinLock == threadId) {
        // Lock already owned by this thread: just bump the recursion count.
        _InterlockedIncrement(&g_Rumble_int);
    } else {
        retryCount = 0;
        if (_InterlockedCompareExchange(&g_Rumble_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_Rumble_int, 1, 0)) {
            LABEL_5:
                ++retryCount;
                for (sleepMs = 0;; sleepMs = 1) {
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_Rumble_int, 1, 0))
                        break;
                    if (retryCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_Rumble_pSpinLock = threadId;
        _mm_sfence();
    }

    // Zero the first matching slot in table A (key stored at +4, value at +0).
    found = 0;
    slotIdx = 0;
    do {
        if (slotIdx >= g_Rumble_KillSDM_BSTArrayBase_4)
            break;
        if (((Struct_140cee580_DAT_143275768_el*)g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator)[(size_t)slotIdx].key == key) {
            ((Struct_140cee580_DAT_143275768_el*)g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator)[(size_t)slotIdx].unk00 = 0;
            found = 1;
        }
        ++slotIdx;
    } while (!found);

    // Then the first matching slot in table B.
    for (slotIdx2 = 0; !found; ++slotIdx2) {
        if (slotIdx2 >= g_Rumble_KillSDM_BSTArrayBase_3)
            break;
        if (((Struct_140cee580_DAT_143275768_el*)g_InitGlobalHolders_BSTArrayHeapAllocator)[(size_t)slotIdx2].key == key) {
            ((Struct_140cee580_DAT_143275768_el*)g_InitGlobalHolders_BSTArrayHeapAllocator)[(size_t)slotIdx2].unk00 = 0;
            found = 1;
        }
    }

    _mm_lfence();
    currentTid = GetCurrentThreadId();
    if (g_Rumble_pSpinLock == currentTid) {
        if (g_Rumble_int == 1) {
            // Last recursion level: release the lock.
            g_Rumble_pSpinLock = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_Rumble_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_Rumble_int);
        }
    }
    return currentTid;  // src: GUESS (low)
}
