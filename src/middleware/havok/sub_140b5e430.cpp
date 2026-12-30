// name: hkpWorldOperationUtil::addPhantomBP  // src: HAVOK_SDK (called from a matched function 0.704, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::addPhantomBP(hkpWorld *,hkpPhantom *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b5e430 - query shapes into a scrap-heap hkArray, then post-process
#include "types/hkpPhantom.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" char* hkLifoAllocator_allocateFromNewSlab(void*, long long);  // 140aa31a0
extern "C" long long hkLifoAllocator_slowBlockFree(void*, void*, long long);  // 140aa3430
extern "C" void hkpWorldObject_UpdateBroadPhaseAabb(long long*, void*);  // 140b6fdb0
extern "C" void hkpTypedBroadPhaseDispatcher_addPairs(long long, void*, int, long long);  // 140c04200

namespace {
struct Scrap {
    char _0[0x10];
    int cap;
    int _14;
    char* cur;
    char* limit;
    char* last;
};
struct Arr {
    char* data;
    int size;
    int cap;
};
typedef long long (*FreeFn)(void*, void*, unsigned int);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b5e430(hkpWorld* self, hkpPhantom* phantom) {
    int broadPhaseQuerySize = self->broadPhaseQuerySize;
    Arr arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.cap = 0x80000000;
    int savedBroadPhaseQuerySize = broadPhaseQuerySize;
    char* current;
    if (broadPhaseQuerySize) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        current = (char*)Value->stack.cur;
        long long scratchBytes = (0x10 * broadPhaseQuerySize + 0x7F) & 0xFFFFFF80;
        char* newCurrent = current + (int)scratchBytes;
        if ((int)scratchBytes > Value->stack.slabSize || newCurrent > (char*)Value->stack.end)
            current = hkLifoAllocator_allocateFromNewSlab(Value, scratchBytes);
        else
            Value->stack.cur = newCurrent;
    } else {
        current = nullptr;
    }
    arr.data = current;
    char* copy = current;
    long long phantomVtable = *(long long*)phantom;
    arr.cap = broadPhaseQuerySize | 0x80000000;
    __declspec(align(16)) char buffer[48];
    (*(void (**)(long long*, char*))(phantomVtable + 0x38))((long long*)phantom, buffer);
    ((void (*)(long long, long long*, char*, Arr*))(*(hkpBroadPhase_vtbl**)self->broadPhase)->addObject)(
        (long long)self->broadPhase, (long long*)&phantom->collidable.broadPhaseHandle.id, buffer, &arr);
    hkpWorldObject_UpdateBroadPhaseAabb((long long*)phantom, buffer);
    int size = arr.size;
    if (arr.size) {
        long long filterBase = (long long)self->collisionFilter;
        long long filter = filterBase + 0x10;
        if (!filterBase)
            filter = 0;
        hkpTypedBroadPhaseDispatcher_addPairs((long long)self->broadPhaseDispatcher, arr.data, arr.size, filter);
        size = arr.size;
    }
    char* arrBase = copy;
    if (copy == arr.data)
        size = 0;
    arr.size = size;
    int allocatedBytes = (0x10 * savedBroadPhaseQuerySize + 0x7F) & 0xFFFFFF80;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    long long alignedBytes = (allocatedBytes + 0xF) & 0xFFFFFFF0;
    long long ret;
    if (allocatedBytes > result->stack.slabSize || arrBase + (int)alignedBytes != (char*)result->stack.cur || (char*)result->stack.firstNonLifoEnd == arrBase) {
        ret = hkLifoAllocator_slowBlockFree(result, arrBase, alignedBytes);
    } else {
        result->stack.cur = arrBase;
        ret = (long long)result;
    }
    arr.size = 0;
    if (arr.cap >= 0)
        return (*(FreeFn*)(*(long long*)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, arr.data, 0x10 * arr.cap);
    return ret;
}
