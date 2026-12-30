// BGSTerrainManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTerrainManager.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSTerrainManager.cpp.
#include "types/BGSTerrainManager.h"
#include "field_vcall_dyn_cast.h"

namespace {
// Struct_140516500_hitCell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140516500_hitCell {
    unsigned char _pad_0[0x40];
    unsigned int nodeState;  // 40  src: GUESS (low) (field of BGSTerrainNode)
};
static_assert(sizeof(Struct_140516500_hitCell) == 0x44, "Struct_140516500_hitCell layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" char vtbl_1417e16e8[];
extern "C" long long BGSTerrainNode_GetNodeForPoint(long long, float*, unsigned, float);  // 140518c90
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20

// sub_140516500  name: BGSTerrainManager::SetNeedsImmediateUpdate  // src: FO4_PDB (order: between 1405164c0 and 140516660; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 332, here 341)
// sub_140516500 -- resolve the grid cell at integer coords (*param_2,*param_3) scaled into world
// space (x<<12 + 2048), look it up in the quadtree root (+0x10) via sub_140518c90. If found, under
// the recursive lock at +0x98, make sure the hit cell is registered in the dynamic array at
// +0x80/+0x88/+0x90 (linear scan, else push via sub_140ce0a20 with a BSTArrayHeapAllocator functor)
// and set its +0x40 flag bit 0x1000. Returns 0 on failure, otherwise the lock-leave result (the
// recursive unlock of +0x9c).
unsigned long BGSTerrainManager::SetNeedsImmediateUpdate(int* cellX /* src: GUESS (medium) */, int* cellY /* src: GUESS (medium) */) {
    SKD_FN(140516500);
    // one {x, y} point (retail rsp+0x30/+0x34): sub_140518c90 reads both floats through the pointer -- as two
    // separate locals the y half was not even kept
    float point[2] = {(float)(*cellX << 0xc) + 2048.0f, (float)(*cellY << 0xc) + 2048.0f};  // src: GUESS (medium)
    if (this->rootNode == nullptr) {
        return *cellX << 0xc;
    }
    Struct_140516500_hitCell* hitCell = (Struct_140516500_hitCell*)BGSTerrainNode_GetNodeForPoint((long long)this->rootNode, point,  // src: GUESS (medium)
                                                                                                  this->maxLevel, point[0]);
    if (hitCell == 0) return 0;

    unsigned long* lockOwner = (unsigned long*)&this->immediateUpdateLock.owningThread;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lockOwner, 0);

    bool alreadyQueued = false;  // src: GUESS (medium)
    if ((int)this->immediateUpdates.size != 0) {
        long long* cursor = (long long*)this->immediateUpdates.data;  // src: GUESS (high)
        unsigned long long remaining = this->immediateUpdates.size;  // src: GUESS (high)
        do {
            if (*cursor == (long long)hitCell) alreadyQueued = true;
            cursor = cursor + 1;
            remaining = remaining - 1;
        } while (remaining != 0);
    }
    if (!alreadyQueued) {
        struct {
            void* vt;
            long long arr;
        } functor = {vtbl_1417e16e8, (long long)this + 0x80};  // src: GUESS (medium)
        unsigned slot = BSTArrayBase_AddUninitialized((void*)&this->immediateUpdates.size, &functor, this->immediateUpdates.capacity, 8);  // src: GUESS (medium)
        if (slot != 0xffffffff) {
            ((long long*)this->immediateUpdates.data)[(unsigned long long)slot] = (long long)hitCell;
        }
        hitCell->nodeState = hitCell->nodeState | 0x1000;
    }

    unsigned long result = GetCurrentThreadId();  // src: GUESS (medium)
    if (*lockOwner == result) {
        if ((int)this->immediateUpdateLock.lockCount == 1) {
            *lockOwner = 0;
            result = _InterlockedCompareExchange((long*)&this->immediateUpdateLock.lockCount, 0, 1);
        } else {
            _InterlockedExchangeAdd((long*)&this->immediateUpdateLock.lockCount, -1);
        }
    }
    return result;
}
