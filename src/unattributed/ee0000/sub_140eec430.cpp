// name: RefHandleTable::BindSlotRef  // src: GUESS (confidence: low) (recursive lock, assigns a refcounted object into a global slot table, releases the old value via vta)
// sub_140eec430: per-thread recursive-lock section that binds a ref-counted slot in a global table (DAT_1420cee08).
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140eec430_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eec430_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eec430_vtbl) == 0x10, "Struct_140eec430_vtbl layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTSmartPointerArray_Resize_ecbb0(char* self, unsigned n);  // 140eecbb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void StaticInit_ReleaseGlobalRefCounted_b1e40();  // 1417b1e40
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);

extern "C" char DAT_1420cee08[];
extern "C" void** DAT_1420cee10;
extern "C" unsigned short DAT_1420cee18;
extern "C" unsigned short DAT_1420cee1a;
extern "C" unsigned short DAT_1420cee1c;
extern "C" unsigned short DAT_1420cee1e;

extern "C" char DAT_14331c628;
extern "C" unsigned DAT_14331c630;
extern "C" volatile long DAT_14331c634;
extern "C" void* DAT_14331c648;
extern "C" int DAT_14331c650;
extern "C" __declspec(thread) int boot_tls2a08;

namespace {
struct RefObj {
    Struct_140eec430_vtbl* vtbl;
    volatile long refCount;
};
}

extern "C" unsigned long sub_140eec430(RefObj** slotRef /* src: GUESS (medium) */) {
    // Take the recursive lock; the owner thread id is checked again at the end.
    BSRecursiveLock_Lock(&g_RefHandleTable_BindSlotRef_lock, 0);
    if (!g_ProcessDeferredReleaseQueue_flag) {
        RefObj* obj = *slotRef;  // src: GUESS (medium)
        if (obj && (unsigned int)obj->refCount <= 2u) {
            unsigned int freeIdx = g_RefHandleTable_BindSlotRef_int;  // src: GUESS (low)
            if (freeIdx >= g_RefHandleTable_BindSlotRef_short) {
                BSTSmartPointerArray_Resize_ecbb0(g_NiTObjectArray_NiPointer_NiRefObject, g_RefHandleTable_BindSlotRef_short_2 + freeIdx);
            }
            if (RefHandleTable_BindSlotRef_guard > boot_tls2a08) {
                crt_Init_thread_header(&RefHandleTable_BindSlotRef_guard);
                if (RefHandleTable_BindSlotRef_guard == -1) {
                    RefHandleTable_BindSlotRef_static_pRefObj = 0;
                    crt_atexit(StaticInit_ReleaseGlobalRefCounted_b1e40);
                    crt_Init_thread_footer(&RefHandleTable_BindSlotRef_guard);
                }
            }
            RefObj** slots = (RefObj**)g_RefHandleTable_BindSlotRef_pRefObj;  // src: GUESS (medium)
            u64 slotIdx;  // src: GUESS (low)
            if (freeIdx >= g_RefHandleTable_BindSlotRef_int) {
                g_RefHandleTable_BindSlotRef_int = freeIdx + 1;
                if (*slotRef != (RefObj*)RefHandleTable_BindSlotRef_static_pRefObj) {
                    ++g_RefHandleTable_BindSlotRef_count;
                }
                slotIdx = freeIdx;
            } else {
                slotIdx = freeIdx;
                RefObj* emptyVal = (RefObj*)RefHandleTable_BindSlotRef_static_pRefObj;  // src: GUESS (low)
                if (*slotRef != emptyVal) {
                    if (slots[freeIdx] == emptyVal) {
                        ++g_RefHandleTable_BindSlotRef_count;
                    }
                } else {
                    if (slots[freeIdx] != emptyVal) {
                        g_RefHandleTable_BindSlotRef_count += 0xFFFF;
                    }
                }
            }
            RefObj* newVal = *slotRef;  // src: GUESS (medium)
            RefObj** slotPtr = &slots[slotIdx];  // src: GUESS (medium)
            RefObj* oldVal = *slotPtr;  // src: GUESS (medium)
            if (oldVal != newVal) {
                if (newVal) {
                    _InterlockedIncrement(&newVal->refCount);
                }
                *slotPtr = newVal;
                // Last reference dropped: release the old object through its vtable.
                if (oldVal && _InterlockedExchangeAdd(&oldVal->refCount, -1) == 1) {
                    ((NiRefObject*)oldVal)->DeleteThis();
                }
            }
        }
    }
    _mm_lfence();
    unsigned long threadId = GetCurrentThreadId();  // src: GUESS (high)
    if (g_RefHandleTable_BindSlotRef_lock == threadId) {
        if (g_RefHandleTable_BindSlotRef_int_2 == 1) {
            g_RefHandleTable_BindSlotRef_lock = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_RefHandleTable_BindSlotRef_int_2, 0, 1);
        } else {
            _InterlockedDecrement(&g_RefHandleTable_BindSlotRef_int_2);
        }
    }
    return threadId;  // src: GUESS (low)
}
