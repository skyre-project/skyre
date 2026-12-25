// name: ExtraDataList::ForEachLinkedRefChildPair<<lambda_815e26d7dbd21876815667845008abf0> >  // src: FO4_PDB (??$ForEachLinkedRefChildPair@V<lambda_815e26d7dbd21876815667845008abf0>@@@ExtraDataList@@QEAAXAEBV<lambda_815e26d7dbd21876815667845008abf0>@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.3, 5.1 above the next one)
// sub_140a4f7f0: read a u32 count via vfunc, take a thread-owned spinlock, append per-entry records to a global BSTArray, release lock.
#include "types/BSMemStorage.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSStorage;

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool SkyrimScript_ReadFormIDFromSave(const BSStorage* stream /* src: GUESS (low) */, void* outRecord /* src: GUESS (low) */);  // 1409cfa00
extern "C" volatile LONG DAT_14325a1e0;
extern "C" volatile LONG DAT_14325a1e4;
extern "C" void* DAT_14325a1e8;
extern "C" unsigned DAT_14325a1f0;
extern "C" unsigned DAT_14325a1f8;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

extern "C" __int64 sub_140a4f7f0(BSMemStorage* self /* src: GUESS (high) */) {
    unsigned char entryByte = 0;  // src: GUESS (medium)
    unsigned count = 0;  // src: GUESS (medium)
    unsigned countRaw = 0;  // src: GUESS (medium)
    unsigned long long record = 0;  // src: GUESS (low)
    unsigned long long allocFunctor[2];  // src: GUESS (medium)
    unsigned slot;  // src: GUESS (medium)
    unsigned char ok;  // src: GUESS (medium)
    unsigned char lastByte = 0;  // src: GUESS (low)
    unsigned CurrentThreadId;  // src: GUESS (medium)
    unsigned spinCount;  // src: GUESS (medium)
    unsigned entryIdx;  // src: GUESS (medium)
    unsigned numEntries;  // src: GUESS (medium)
    unsigned sleepMs;  // src: GUESS (medium)
    int readResult = self->Read(4, &countRaw);  // src: GUESS (low)
    ok = (readResult == 0);
    if (!readResult) {
        count = countRaw;
        if (*(unsigned char*)&self->swapBytes) count = _byteswap_ulong(count);
        ok = 1;
    }
    CurrentThreadId = GetCurrentThreadId();
    _mm_lfence();
    if ((unsigned)g_ClearLookupTable_data == CurrentThreadId) {
        _InterlockedIncrement(&g_ClearLookupTable_int);
    } else {
        spinCount = 0;
        if (_InterlockedCompareExchange(&g_ClearLookupTable_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_ClearLookupTable_int, 1, 0)) {
            LABEL_9:
                ++spinCount;
                for (sleepMs = 0;; sleepMs = 1) {
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_ClearLookupTable_int, 1, 0)) break;
                    if (spinCount < 0x2710) goto LABEL_9;
                }
            }
            _mm_lfence();
        }
        g_ClearLookupTable_data = CurrentThreadId;
        _mm_sfence();
    }
    entryIdx = 0;
    for (numEntries = count; entryIdx < numEntries; ++entryIdx) {
        if (!ok) break;
        if (!SkyrimScript_ReadFormIDFromSave(self, &record) ||
            self->Read(1, &entryByte)) {
            ok = 0;
        } else {
            lastByte = entryByte;
            ok = 1;
        }
        *(unsigned*)((char*)&record + 4) = lastByte;
        allocFunctor[0] = (unsigned long long)vtbl_1417e16e8;
        allocFunctor[1] = (unsigned long long)&g_pLookupPair;
        slot = BSTArrayBase_AddUninitialized(&g_ClearLookupTable_BSTArrayBase, allocFunctor, g_ExtraDataList_ForEachLinkedRefChildPair_lambda_815e26d7dbd21876815667845008abf0_int, 8);
        allocFunctor[0] = (unsigned long long)vtbl_1417e1408;
        if (slot != 0xFFFFFFFF)
            ((unsigned long long*)g_pLookupPair)[slot] = record;
    }
    _mm_lfence();
    if ((unsigned)g_ClearLookupTable_data == GetCurrentThreadId()) {
        if (g_ClearLookupTable_int == 1) {
            g_ClearLookupTable_data = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_ClearLookupTable_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_ClearLookupTable_int);
        }
    }
    return ok;  // src: GUESS (low)
}
