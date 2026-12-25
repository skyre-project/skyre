// name: BSDeferredRefQueue::FlushPendingReleases  // src: GUESS (confidence: medium) (drains two queues under spinlock, decrements refcounts and frees entries at zero via vtable slot 8)
// sub_14066c370: drains and clears the two scatter tables at 0x1420b64f8 and 0x1420b6528 under BSSpinLock 0x143242660
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14066c370_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066c370_vtable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14066c370_vtable) == 0x10, "Struct_14066c370_vtable layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char DAT_1420b64f8[];
extern "C" unsigned int DAT_1420b64fc;
extern "C" unsigned int DAT_1420b6500;
extern "C" unsigned int DAT_1420b6504;
extern "C" void* DAT_1420b6518;
extern "C" unsigned int DAT_1420b652c;
extern "C" unsigned int DAT_1420b6530;
extern "C" unsigned int DAT_1420b6534;
extern "C" void* DAT_1420b6548;

extern "C" volatile unsigned int DAT_143242660;
extern "C" volatile long DAT_143242664;

extern "C" void sub_14066c180();
extern "C" void sub_14066c6a0(void* table, void* visitor);
extern "C" void EmptyFunction_6cc40();  // 14066cc40
extern "C" void BSJobs_JobList_AddJob(char** self, void* a, void* b);  // 140ebb070

namespace {

struct TagScope {
    unsigned int oldTag;
    __forceinline TagScope(unsigned int tag) : oldTag(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = oldTag;
    }
};

struct RefObj {
    Struct_14066c370_vtable* vtable;
    volatile long refCount;
};

struct TableEntry {
    RefObj* item;
    void* next;
};

struct SpinLockGuard {
    volatile unsigned int* lockPtr;

    __forceinline SpinLockGuard(volatile unsigned int* lock) : lockPtr(lock) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (g_TaskQueueInterface_QueueCellTransformChildTask_data_2 == tid) {
            _InterlockedIncrement(&g_TaskQueueInterface_QueueCellTransformChildTask_int);
        } else {
            unsigned int spin = 0;
            if (_InterlockedCompareExchange(&g_TaskQueueInterface_QueueCellTransformChildTask_int, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_TaskQueueInterface_QueueCellTransformChildTask_int, 1, 0) != 0) {
                    for (;;) {
                        ++spin;
                        for (;;) {
                            Sleep(spin >= 0x2710 ? 1u : 0u);
                            if (_InterlockedCompareExchange(&g_TaskQueueInterface_QueueCellTransformChildTask_int, 1, 0) == 0)
                                goto locked;
                            if (spin < 0x2710)
                                break;
                        }
                    }
                }
            locked:
                _mm_lfence();
            }
            g_TaskQueueInterface_QueueCellTransformChildTask_data_2 = tid;
            _mm_sfence();
        }
    }

    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        if (g_TaskQueueInterface_QueueCellTransformChildTask_data_2 == GetCurrentThreadId()) {
            if (g_TaskQueueInterface_QueueCellTransformChildTask_int == 1) {
                g_TaskQueueInterface_QueueCellTransformChildTask_data_2 = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_TaskQueueInterface_QueueCellTransformChildTask_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_TaskQueueInterface_QueueCellTransformChildTask_int);
            }
        }
    }
};

}  // namespace

extern "C" void sub_14066c370(char** owner /* src: GUESS (medium) */) {
    if ((g_StaticInit_TaskQueueMap512_int - g_StaticInit_TaskQueueMap512_int_2) + (g_StaticInit_TaskQueueMap64_int - g_StaticInit_TaskQueueMap64_int_2) == 0)
        return;

    TagScope tagScope(0x6A);
    SpinLockGuard lockGuard(&g_TaskQueueInterface_QueueCellTransformChildTask_data_2);

    char*** visitor = &owner;  // src: GUESS (medium) passed to table visitor
    sub_14066c6a0(g_TaskQueueInterface_QueueCellTransformChildTask_data, &visitor);

    TableEntry* it = nullptr;  // src: GUESS (medium) scan cursor over table 2
    TableEntry* end1 = nullptr;  // src: GUESS (medium) table 2 end bound
    unsigned int cap2 = g_StaticInit_TaskQueueMap64_int;  // src: GUESS (medium) table 2 capacity
    TableEntry* base2 = (TableEntry*)g_StaticInit_TaskQueueMap64_pTableEntry;  // src: GUESS (medium) table 2 base
    TableEntry* end2 = nullptr;  // src: GUESS (medium) table 2 end sentinel

    if (base2) {
        end1 = base2 + cap2;
        bool found = false;  // src: GUESS (medium) found non-empty entry
        it = base2;
        do {
            if (it >= end1)
                break;
            if (it->next != nullptr)
                found = true;
            else
                ++it;
        } while (!found);

        if (base2)
            end2 = base2 + cap2;
    }

    if (it != end2) {
        do {
            RefObj* obj = it->item;  // src: GUESS (medium) entry object
            if (obj) {
                _InterlockedIncrement(&obj->refCount);
                BSJobs_JobList_AddJob(owner, (void*)&sub_14066c180, it->item);
            }
            bool found = false;  // src: GUESS (medium) found non-empty entry
            TableEntry* cur = it;  // src: GUESS (medium) previous scan position
            do {
                it = cur + 1;
                if (it >= end1)
                    break;
                if (it->next != nullptr)
                    found = true;
                cur = it;
            } while (!found);
        } while (it != end2);

        base2 = (TableEntry*)g_StaticInit_TaskQueueMap64_pTableEntry;
        cap2 = g_StaticInit_TaskQueueMap64_int;
    }

    TableEntry* base1 = (TableEntry*)g_StaticInit_TaskQueueMap512_pTableEntry;  // src: GUESS (medium) table 1 base
    unsigned int cap1;  // src: GUESS (medium) table 1 remaining count
    if (base1) {
        cap1 = g_StaticInit_TaskQueueMap512_int;
        if (cap1) {
            do {
                --cap1;
                if (base1->next != nullptr) {
                    ((void (*)(void*, void*))&EmptyFunction_6cc40)(base1, base1);
                    base1->next = nullptr;
                    RefObj* obj = base1->item;  // src: GUESS (medium) entry object
                    if (obj) {
                        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1)
                            ((NiRefObject*)obj)->DeleteThis();
                    }
                }
                ++base1;
            } while (cap1);
            cap1 = g_StaticInit_TaskQueueMap512_int;
            base2 = (TableEntry*)g_StaticInit_TaskQueueMap64_pTableEntry;
            cap2 = g_StaticInit_TaskQueueMap64_int;
        }
    } else {
        cap1 = 0;
        g_StaticInit_TaskQueueMap512_int = 0;
    }
    g_StaticInit_TaskQueueMap512_int_2 = cap1;
    g_StaticInit_TaskQueueMap512_int_3 = cap1;

    if (base2) {
        if (cap2) {
            do {
                --cap2;
                if (base2->next != nullptr) {
                    ((void (*)(void*, void*))&EmptyFunction_6cc40)(base2, base2);
                    base2->next = nullptr;
                    RefObj* obj = base2->item;  // src: GUESS (medium) entry object
                    if (obj) {
                        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1)
                            ((NiRefObject*)obj)->DeleteThis();
                    }
                }
                ++base2;
            } while (cap2);
            cap2 = g_StaticInit_TaskQueueMap64_int;
        }
    } else {
        cap2 = 0;
        g_StaticInit_TaskQueueMap64_int = 0;
    }
    g_StaticInit_TaskQueueMap64_int_2 = cap2;
    g_StaticInit_TaskQueueMap64_int_3 = cap2;
}
