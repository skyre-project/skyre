// name: ResetGlobalRefArray  // src: GUESS (confidence: low) (locks a critical section, nulls each global refcounted slot via SetAtGrowGlobal, then calls sub_140f)
// Clear global NiTArray of smart pointers under critical section
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" CRITICAL_SECTION DAT_14331db00;
extern "C" char DAT_1420cf180[];
extern "C" void** DAT_1420cf188;
extern "C" uint16_t DAT_1420cf192;
extern "C" uint16_t DAT_1420cf194;
extern "C" void* DAT_14331db28;
extern "C" int DAT_14331db30;

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_1417b2030();
extern "C" void NiTObjectArray_SetSize_13610(void* arr, unsigned int size);  // 140f13610

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

__forceinline void SetAtGrowGlobal(unsigned int idx /* src: GUESS (medium) */, const SmartPtr& val /* src: GUESS (medium) */) {
    if (NiTArray_NiPointer_SetAt_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&NiTArray_NiPointer_SetAt_guard);
        if (NiTArray_NiPointer_SetAt_guard == -1) {
            NiTArray_NiPointer_SetAt_static_pNiRefObject = nullptr;
            crt_atexit(sub_1417b2030);
            crt_Init_thread_footer(&NiTArray_NiPointer_SetAt_guard);
        }
    }
    if (idx >= g_ResetGlobalRefArray_short) {
        g_ResetGlobalRefArray_short = idx + 1;
        if (val.p != NiTArray_NiPointer_SetAt_static_pNiRefObject) {
            ++g_ResetGlobalRefArray_count;
        }
    } else {
        void* cur = g_ResetGlobalRefArray_pRefObj[idx];  // src: GUESS (medium)
        if (val.p != NiTArray_NiPointer_SetAt_static_pNiRefObject) {
            if (cur == NiTArray_NiPointer_SetAt_static_pNiRefObject) {
                ++g_ResetGlobalRefArray_count;
            }
        } else {
            if (cur != NiTArray_NiPointer_SetAt_static_pNiRefObject) {
                --g_ResetGlobalRefArray_count;
            }
        }
    }
    RefObj** slot = (RefObj**)&g_ResetGlobalRefArray_pRefObj[idx];  // src: GUESS (medium)
    RefObj* old = *slot;  // src: GUESS (medium)
    if (old) {
        *slot = nullptr;
        if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

}  // namespace

extern "C" void sub_140f12c90() {
    EnterCriticalSection(&g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
    unsigned int i = 0;  // src: GUESS (high)
    if (g_ResetGlobalRefArray_short != 0) {
        do {
            SmartPtr empty;  // src: GUESS (medium)
            SetAtGrowGlobal(i, empty);
            ++i;
        } while (i < g_ResetGlobalRefArray_short);
    }
    NiTObjectArray_SetSize_13610(g_NiTObjectArray_NiPointer_NiMetricsOutputModule, 0);
    LeaveCriticalSection(&g_ReleaseGlobalTrackedEntry_pCRITICAL_SECTION);
}
