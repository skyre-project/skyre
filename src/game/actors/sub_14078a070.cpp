// name: UpdateTempEffectArray  // src: GUESS (confidence: medium) (updates each BSTempEffect with the frame time, detaches and removes finished ones; UpdateInterfaceTempEffects passes interfaceEffects)
// Sweeps a BSTArray of refcounted objects: notifies/removes entries via vfuncs, releases refs, and grows storage if needed.
#include "types/GarbageCollector.h"
#include "types/BSTempEffect.h"
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14078a070_arr_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14078a070_arr_el {
    void* tempEffect;  // 00  src: GUESS (medium)
};
}
struct GarbageCollector;
struct ProcessLists;

extern "C" void sub_14078a780(void* self, void* p2);
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

extern "C" char DAT_1417e16e8[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" GarbageCollector* DAT_14219e5d0;

extern "C" unsigned long long sub_14078a070(clib::BSTArray<void>* arr /* src: GUESS (medium) */, float* threshold /* src: GUESS (medium) */) {
    unsigned count;  // src: GUESS (medium)
    long long* it;  // src: GUESS (medium)
    char* end;  // src: GUESS (medium)
    BSTempEffect* obj;  // src: GUESS (medium)
    unsigned char keep;  // src: GUESS (medium)
    bool notKeep;  // src: GUESS (medium)
    unsigned long long index;  // src: GUESS (medium)
    int n;  // src: GUESS (medium)
    NiRefObject* refCtrl;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (medium)
    u64 result;  // src: GUESS (medium)
    void* allocArgs[8];  // src: GUESS (medium)
    BSTempEffect* held;  // src: GUESS (medium)
    BSTempEffect* tmpRef;  // src: GUESS (medium)
    unsigned remaining;  // src: GUESS (medium)

    count = arr->size;
    if (count)
        it = (long long*)arr->data;
    else
        it = 0;
    for (;;) {
        end = count ? (char*)&((Struct_14078a070_arr_el*)(*(char**)arr))[(unsigned long long)count] : 0;
        if ((char*)it == end)
            break;
        obj = (BSTempEffect*)*it;
        held = obj;
        if (!obj)
            goto L15;
        // vfunc +0x140: keep test against the float threshold
        keep = obj->Update(*threshold);
        notKeep = keep == 0;
        if (!keep) {
            // vfunc +0x138: notify the entry being dropped
            obj->Detach();
            tmpRef = obj;
            sub_14078a780(ProcessLists_pInstance, &tmpRef);
        }
        if (notKeep) {
            if (held)
                g_pGarbageCollector->QueueDeferredRelease((long long*)&held);
        L15:
            // Release the refcount of the removed entry, then compact the array.
            index = ((unsigned long long)((char*)it - (char*)arr->data)) >> 3;
            n = 1;
            remaining = arr->size - (unsigned)index - 1;
            n = remaining < 1 ? (int)remaining : 1;
            refCtrl = (NiRefObject*)*(volatile signed __int32**)&((Struct_14078a070_arr_el*)(*(char**)arr))[(unsigned long long)(unsigned)index].tempEffect;
            if (refCtrl && _InterlockedExchangeAdd((volatile long*)&refCtrl->_refCount, -1) == 1)
                refCtrl->DeleteThis();
            BSTArrayBase_MoveItems(&arr->size, arr->data, index,
                                   arr->size - (unsigned)n, n, 8);
            count = arr->size - 1;
            arr->size = count;
            if (count)
                it = (long long*)&((Struct_14078a070_arr_el*)(*(char**)arr))[(unsigned long long)(unsigned)index];
            else
                it = 0;
        } else {
            ++it;
            count = arr->size;
        }
    }
    // Shrink-to-fit check: grow storage if capacity is below twice the live count.
    cap = arr->capacity;
    result = 2u * count;
    if (cap >= (unsigned)result) {
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = arr;
        return BSTArrayBase_SetAllocSize(&arr->size, allocArgs, cap, count, 8);
    }
    return result;
}
