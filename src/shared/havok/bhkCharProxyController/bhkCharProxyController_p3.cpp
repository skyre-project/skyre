// bhkCharProxyController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharProxyController.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkCharProxyController.cpp.
#include "array_element.h"
#include "types/bhkCharProxyController.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141098210_slotArray: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141098210_slotArray {
    unsigned char _pad_0[0x18];
    unsigned char refCount[0x8];  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_141098210_newEntry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141098210_newEntry {
    unsigned char _pad_0[0x18];
    unsigned char refCount[0x8];  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_141098210_slotPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141098210_slotPtr {
    unsigned char _pad_0[0x10];
    unsigned char refCounted[0x8];  // +10  src: GUESS (low)
    unsigned char refCount[0x8];  // 18  src: GUESS (medium)
};
}
namespace {
// Struct_141098210_slotOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141098210_slotOwner {
    unsigned char _pad_0[0x8];
    void* slotArray;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int slotCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141098210_slotOwner) == 0x20, "Struct_141098210_slotOwner layout");
}
extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" bool BSScrapArray_SetSize_99760(void*, unsigned int);
extern "C" unsigned long DAT_143338748;
extern "C" long DAT_14333874c;
extern "C" unsigned int DAT_1420d24d8;
extern "C" int DAT_1420d2430;
extern "C" char DAT_1420d2438[];

// sub_141098210  name: bhkCharProxyController::GetProxies  // src: FO4_PDB (?GetProxies@bhkCharProxyController@@SAXAEAV?$BSScrapArray@V?$NiPointer@VbhkCharProxyController@@@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 3.3)
// Recursive owner-tracked spin lock; releases the slot array, rebuilds it from the global list, then unlocks.
// static
unsigned long bhkCharProxyController::GetProxies(void* slotOwner__p) {
    SKD_FN(141098210);
    Struct_141098210_slotOwner* slotOwner /* src: GUESS (low) */ = (Struct_141098210_slotOwner*)slotOwner__p;
    unsigned long CurrentThreadId;  // src: GUESS (medium)
    unsigned int spinCount;  // src: GUESS (medium)
    unsigned long sleepMs;  // src: GUESS (medium)
    char* slotArray;  // src: GUESS (medium)
    unsigned int slotCount;  // src: GUESS (medium)
    u64 remaining;  // src: GUESS (medium)
    char* heldObj;  // src: GUESS (medium)
    unsigned int j;  // src: GUESS (high)
    long long* globalList;  // src: GUESS (medium)
    long long newEntry;  // src: GUESS (medium)
    s64* slotPtr;  // src: GUESS (medium)
    long long oldEntry;  // src: GUESS (medium)
    char* oldHeldObj;  // src: GUESS (medium)
    unsigned long threadId;  // src: GUESS (medium)

    // Take the lock; re-entry by the owning thread only bumps the depth counter.
    CurrentThreadId = GetCurrentThreadId();
    _mm_lfence();
    if (g_bhkCharProxyController_data_3 == CurrentThreadId) {
        _InterlockedIncrement(&g_bhkCharProxyController_int);
    } else {
        spinCount = 0;
        if (_InterlockedCompareExchange(&g_bhkCharProxyController_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_bhkCharProxyController_int, 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (sleepMs = 0;; sleepMs = 1) {
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_bhkCharProxyController_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_bhkCharProxyController_data_3 = CurrentThreadId;
        _mm_sfence();
    }

    // Release every held reference in the slot array, then clear the count.
    slotArray = (char*)slotOwner->slotArray;
    if (slotArray) {
        slotCount = slotOwner->slotCount;
        if (slotCount) {
            remaining = slotCount;
            do {
                if (*(char**)slotArray) {
                    heldObj = *(char**)slotArray + 0x10;
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_141098210_slotArray*)(*(char**)slotArray))->refCount[0], -1) == 1)
                        ((NiRefObject*)heldObj)->DeleteThis();
                }
                slotArray += 8;
                --remaining;
            } while (remaining);
        }
        slotOwner->slotCount = 0;
    }

    BSScrapArray_SetSize_99760(slotOwner, g_bhkCharProxyController_BSTArrayBase);

    // Rebuild the slot array from the global list, swapping references as needed.
    for (j = 0; j < g_bhkCharProxyController_BSTArrayBase; ++j) {
        globalList = (long long*)g_bhkCharProxyController_data_2;
        if (g_bhkCharProxyController_data >= 0)
            globalList = (long long*)*(long long*)g_bhkCharProxyController_data_2;
        newEntry = globalList[j];
        slotPtr = (s64*)ARRAY_ELEMENT(void*, slotOwner->slotArray, j);
        oldEntry = *slotPtr;
        if (oldEntry != newEntry) {
            if (newEntry)
                _InterlockedIncrement((volatile long*)&((Struct_141098210_newEntry*)newEntry)->refCount[0]);
            *slotPtr = newEntry;
            if (oldEntry) {
                oldHeldObj = (char*)&((Struct_141098210_slotPtr*)oldEntry)->refCounted[0];
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_141098210_slotPtr*)oldEntry)->refCount[0], -1) == 1)
                    ((NiRefObject*)oldHeldObj)->DeleteThis();
            }
        }
    }

    // Drop one recursion level; the outermost owner clears the lock.
    _mm_lfence();
    threadId = GetCurrentThreadId();
    if (g_bhkCharProxyController_data_3 == threadId) {
        if (g_bhkCharProxyController_int == 1) {
            g_bhkCharProxyController_data_3 = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_bhkCharProxyController_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_bhkCharProxyController_int);
        }
    }
    return threadId;  // src: GUESS (low)
}
