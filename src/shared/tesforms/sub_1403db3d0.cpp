// name: TESObjectCELL::AttachLights  // src: GUESS (confidence: medium) (locks cell at +0x120, walks table at +0xB0 of 16-byte entries, dispatches each to a visitor callback)
// sub_1403db3d0: scan table at a2+0xB0 under recursive lock (a2+0x120), dispatch via sub_1403deaf0, release lock.
#include "types/_nested.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include "types/ConditionEvalContext.h"
#include "skd_ints.h"
#include "types/Struct_1401ace20.h"
#include "types/Struct_TESObjectCELL_references_entries_el.h"
struct ConditionEvalContext;
struct TESForm;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int CheckRefAgainstConditionsFunc_operator(ConditionEvalContext* a, TESForm* b);  // 1403deaf0

namespace {
struct RecGuard {
    void* p;
    // Releases the recursive lock taken by sub_140199fa0 when the scan ends.
    ~RecGuard() {
        void* lk = p;
        if (lk) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lk)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lk)->lockCount == 1) {
                    ((clib::BSSpinLock*)lk)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lk)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lk)->lockCount);
                }
            }
        }
    }
};
}

extern "C" unsigned int sub_1403db3d0(s64* ctxPtr /* src: GUESS (low) */, TESObjectCELL* self /* src: GUESS (high) */) {
    RecGuard g;
    ConditionEvalContext* ctx = (ConditionEvalContext*)(*ctxPtr);  // src: GUESS (low)
    BSAutoLock_BSSpinLock_ctor(&g.p, (void*)&self->spinLock.owningThread);
    __int64* cur = 0;  // src: GUESS (medium) scan cursor
    unsigned long long end = 0;  // src: GUESS (medium) scan end
    __int64 table = (long long)self->references.entries;  // src: GUESS (medium) table base
    __int64* tableEnd = 0;  // src: GUESS (medium) table end
    if (table) {
        end = table + 0x10LL * self->references.capacity;
        // Skip empty slots: an entry is live when its second qword is non-zero.
        unsigned char found = 0;  // src: GUESS (low) skip-scan flag
        cur = (__int64*)table;
        do {
            if ((unsigned long long)cur >= end)
                break;
            if (*(__int64*)&((Struct_1401ace20*)cur)->unk08)
                found = 1;
            else
                cur += 2;
        } while (!found);
        tableEnd = (__int64*)&((Struct_TESObjectCELL_references_entries_el*)table)[self->references.capacity];
    }
    // Dispatch each live entry; stop early once the visitor returns non-1.
    unsigned int result = 1;  // src: GUESS (medium) dispatch status
    while (cur != tableEnd) {
        if (result != 1)
            break;
        result = CheckRefAgainstConditionsFunc_operator(ctx, (TESForm*)*cur);
        do
            cur += 2;
        while ((unsigned long long)cur < end && !*(__int64*)&((Struct_1401ace20*)cur)->unk08);
    }
    return result;
}
