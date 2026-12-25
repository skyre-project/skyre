// name: BGSListForm::ContainsMatchingEntry  // src: GUESS (confidence: low) (recursive thread-id spinlock around scan of pointer array at +0x10/+0x20, sets *matched on hit)
// Recursive spinlock (owner tid + count) guarding a scan of a1's pointer array; sets *a2 on match.
#include "types/TESObjectCELL.h"
#include "types/ExtraLargeRefOwnerCells.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TES;

namespace {
// Struct_140292ef0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140292ef0_entry {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
static_assert(sizeof(Struct_140292ef0_entry) == 0x1B, "Struct_140292ef0_entry layout");
}

namespace {
// Struct_140292ef0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140292ef0_container {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140292ef0_container) == 0x28, "Struct_140292ef0_container layout");
}

struct TESObjectCELL;
extern "C" bool TES_IsCellInLoadedArea(TES* self, TESObjectCELL* ref, char outer);  // 1401a2100
extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" long long DAT_1432303b8;
extern "C" DWORD DAT_14219e580;
extern "C" LONG DAT_14219e584;

extern "C" DWORD sub_140292ef0(ExtraLargeRefOwnerCells* container /* src: GUESS (medium) */, char* matched /* src: GUESS (medium) */) {
    DWORD CurrentThreadId = GetCurrentThreadId();  // src: GUESS (medium) (current thread id for owner check)
    _mm_lfence();
    if (g_ExtraDataList_AddLargeRefOwnerCell_data == CurrentThreadId) {
        _InterlockedIncrement(&g_ExtraDataList_AddLargeRefOwnerCell_int);
    } else {
        DWORD spinCount = 0;  // src: GUESS (medium) (retry counter before Sleep backoff)
        if (_InterlockedCompareExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (low) (backoff sleep duration)
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_ExtraDataList_AddLargeRefOwnerCell_data = CurrentThreadId;
        _mm_sfence();
    }
    unsigned int entryCount = container->ownerCells.size;  // src: GUESS (medium) (array length)
    if (entryCount) {
        long long* cursor = (long long*)container->ownerCells.data;  // src: GUESS (medium) (array begin)
        long long* end = &cursor[entryCount];  // src: GUESS (medium) (array end)
        while (cursor != end) {
            long long entry = *cursor;  // src: GUESS (medium) (array element)
            if (entry) {
                if ((((TESObjectCELL*)entry)->formType) == 0x3c) {
                    if (TES_IsCellLoaded((TES*)g_tes, (TESObjectCELL*)*cursor, 1) || TES_IsCellInLoadedArea((TES*)g_tes, (TESObjectCELL*)entry, 0)) {
                        *matched = 1;
                        break;
                    }
                }
            }
            if (*matched)
                break;
            ++cursor;
        }
    }
    _mm_lfence();
    DWORD ownerTid = GetCurrentThreadId();  // src: GUESS (medium) (current thread id for release check)
    if (g_ExtraDataList_AddLargeRefOwnerCell_data == ownerTid) {
        if (g_ExtraDataList_AddLargeRefOwnerCell_int == 1) {
            g_ExtraDataList_AddLargeRefOwnerCell_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_ExtraDataList_AddLargeRefOwnerCell_int);
        }
    }
    return ownerTid;  // src: GUESS (low)
}
