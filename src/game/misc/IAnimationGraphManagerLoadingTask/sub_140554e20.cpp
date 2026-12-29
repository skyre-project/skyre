// name: IAnimationGraphManagerLoadingTask::Execute  // src: GUESS (confidence: low) (method on self; queries held ref via vtable, releases refcounted temp, scraps BSScrapArray)
#include "types/BSAnimationGraphManager.h"
#include <intrin.h>
#include "types/IAnimationGraphManagerLoadingTask.h"
struct BSAnimationGraphManager;
// sub_140554e20: query held ref via vtable, optionally act, then release temp ref and scrap arrays.
struct ScrapArray;
struct Blob {
    long long lo;
    long long hi;
    int n;
};
extern "C" char* BSTArrayBase_ctor(void* a /* src: GUESS (low) */);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (medium) */);  // 140ce11f0
extern "C" unsigned char BSAnimationGraphManager_SetTargets(BSAnimationGraphManager* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 140bc0560

extern "C" void sub_140554e20(IAnimationGraphManagerLoadingTask* self /* src: GUESS (high) */) {
    char* heldRef = ((char* (*)(char*))(*(IAnimationGraphManagerLoadingTask_vtbl**)(self))->GetGraphManagerToLoad)((char*)self);  // src: GUESS (medium)
    // retail: ONE BSScrapArray at rsp+0x28 {allocator / data +0, +8, capacity +0x10, size block +0x18 (Hex-Rays v6)}:
    // the virtual filler (slot +0x20) and sub_140bc0560 use the size through the array pointer
    struct {
        Blob size;
        unsigned data[6];
    } scrapArr;  // src: GUESS (medium)
    static_assert(sizeof(Blob) == 0x18, "size block at +0x18");
    Blob& sizeBlk = scrapArr.size;  // src: GUESS (medium)
    unsigned* dataPtr = scrapArr.data;  // src: GUESS (medium)
    sizeBlk.lo = 0;
    sizeBlk.hi = 0;
    sizeBlk.n = 0;
    BSTArrayBase_ctor(dataPtr);
    if ((*(bool (**)(char*, Blob*))(*(char**)heldRef + 0x20))(heldRef, &sizeBlk)) {
        BSAnimationGraphManager* tempRef = 0;  // src: GUESS (medium) [retyped tempRef -> BSAnimationGraphManager: GUESS (confidence: low), read off the code]
        if ((*(bool (**)(char*, BSAnimationGraphManager**))(*(char**)heldRef + 0x10))(heldRef, &tempRef) && BSAnimationGraphManager_SetTargets(tempRef, &sizeBlk))
            (*(void (**)(char*))(*(char**)heldRef + 0x60))(heldRef);
        BSAnimationGraphManager* tempObj = tempRef;  // src: GUESS (medium)
        if (tempObj && _InterlockedExchangeAdd((volatile long*)&tempObj->_refCount, -1) == 1)
            ((void (*)(char*, int))(*(const BSAnimationGraphManager_vtbl**)tempObj)->__vecDelDtor)((char*)tempObj, 1);
    }
    if (sizeBlk.hi) {
        BSScrapArrayAllocator_Deallocate(&sizeBlk);
        dataPtr[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}
