// CombatPathingRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingRequest.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatPathingRequest.cpp.
#include "types/CombatPathingRequest.h"
#include <intrin.h>
struct MovementControllerAI;
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1408e4e80  name: CombatPathingRequest::FinishedBuilding  // src: FO4_PDB (order: between 1408e4d90 and 1408e4ee0; position, no other candidate close, 1 direct neighbour paired; FO4 size 124, here 82)
long long CombatPathingRequest::FinishedBuilding() {
    SKD_FN(1408e4e80);
    this->flags |= 1u;
    // Detach the refcounted object at unk110 before dropping our reference.
    volatile long* pendingRef = *(volatile long**)&this->updatingPath;  // src: GUESS (medium)
    if (pendingRef) {
        this->updatingPath = nullptr;
        long prevRefCount = _InterlockedExchangeAdd(pendingRef, -1);  // src: GUESS (medium)
        if (prevRefCount == 1) {
            // Last reference: run the teardown, then free the 0xB0-byte object.
            BSPathingSolution_dtor((MovementControllerAI*)pendingRef);
            return ((long long (*)(char*, unsigned))operator_delete_sized)((char*)pendingRef, 0xb0);
        }
        return (unsigned long)prevRefCount;
    }
    return 0;
}

// sub_1408e4f90  name: CombatPathingRequest::SetUpdatingPath  // src: LE_MAP (?SetUpdatingPath@CombatPathingRequest@@QAEXABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.7, 3.9 above the next one)
long long CombatPathingRequest::SetUpdatingPath(long long* src /* src: GUESS (medium) */) {
    SKD_FN(1408e4f90);
    long long value = *src;  // src: GUESS (medium)
    volatile long* oldObj = (volatile long*)(*(int64_t*)&this->updatingPath);  // src: GUESS (medium)
    if ((volatile long*)*src != oldObj) {
        if (value)
            _InterlockedIncrement((volatile long*)value);
        *(int64_t*)&this->updatingPath = value;
        if (oldObj) {
            long refs = _InterlockedExchangeAdd(oldObj, -1);  // src: GUESS (medium)
            value = (unsigned)refs;
            if (refs == 1) {
                BSPathingSolution_dtor((MovementControllerAI*)oldObj);
                return ((long long (*)(void*, unsigned))operator_delete_sized)((void*)oldObj, 0xb0);
            }
        }
    }
    return value;  // src: GUESS (low)
}
