// name: RemoveEntryByKeyLocked  // src: GUESS (confidence: low) (global spinlock taken, then removes the 0x70-byte entry whose first field matches key, then releases)
// Recursive-ish spinlock (owner tid in DAT_143211b60, count in DAT_143211b64) guarding removal of a 0x70-byte entry matching a2 from a1's array.
#include "types/NiAVObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140602200_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140602200_arr {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140602200_arr) == 0x20, "Struct_140602200_arr layout");
}

extern "C" void BSTArray_DestroyItems(void* self, unsigned int idx, unsigned int count);  // 1406039d0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" long DAT_143211b60;
extern "C" long DAT_143211b64;

extern "C" DWORD sub_140602200(Struct_140602200_arr* self /* src: GUESS (high) */, NiAVObject* key /* src: GUESS (medium) */) {
    Struct_140602200_arr* arr = self;  // src: GUESS (medium)
    DWORD CurrentThreadId = GetCurrentThreadId();
    _mm_lfence();
    if (g_VerletCloth_Simulate_data == (long)CurrentThreadId) {
        // Re-entrant acquire by the owning thread: just bump the count.
        _InterlockedIncrement(&g_VerletCloth_Simulate_int);
    } else {
        unsigned int spinCount = 0;  // src: GUESS (medium)
        if (_InterlockedCompareExchange(&g_VerletCloth_Simulate_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_VerletCloth_Simulate_int, 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (low)
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_VerletCloth_Simulate_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_VerletCloth_Simulate_data = CurrentThreadId;
        _mm_sfence();
    }

    unsigned int matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    if (arr->count) {
        // Scan the 0x70-byte entries for the one whose first field equals key.
        while (matchIdx == 0xFFFFFFFF) {
            matchIdx = idx;
            if (*(void**)(0x70ULL * idx + (char*)arr->entries) != key)
                matchIdx = 0xFFFFFFFF;
            if (++idx >= arr->count) {
                if (matchIdx == 0xFFFFFFFF)
                    goto LABEL_21;
                break;
            }
        }
        if (arr->count == 1) {
            if (arr->entries) {
                // sub_1406039d0 = ReleaseEntryRange
                BSTArray_DestroyItems(&arr->entries, 0, 1);
                arr->count = 0;
            }
        } else {
            // sub_1406039d0 = ReleaseEntryRange
            BSTArray_DestroyItems(&arr->entries, matchIdx, 1);
            // sub_140ce0980 = ArrayBase::MoveElements (close the gap left by the removed entry)
            BSTArrayBase_MoveItems(&arr->count, arr->entries, matchIdx, matchIdx + 1,
                                   arr->count - matchIdx - 1, 0x70);
            --arr->count;
        }
    }
LABEL_21:
    _mm_lfence();
    DWORD ownerTid = GetCurrentThreadId();  // src: GUESS (medium)
    if (g_VerletCloth_Simulate_data == (long)ownerTid) {
        if (g_VerletCloth_Simulate_int == 1) {
            g_VerletCloth_Simulate_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_VerletCloth_Simulate_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_VerletCloth_Simulate_int);
        }
    }
    return ownerTid;  // src: GUESS (low)
}
