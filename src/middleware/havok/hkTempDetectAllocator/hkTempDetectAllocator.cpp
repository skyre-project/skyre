// hkTempDetectAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkTempDetectAllocator.h
#include "types/hkTempDetectAllocator.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141a194f8[];
extern "C" char DAT_1432731e0[];
extern "C" char DAT_1432737e0[];
extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80
extern "C" void hkMap_InPlace_Construct_77b00(void* p, void* src, unsigned int n);  // 140c77b00
extern "C" void hkMapBase_int_int_hkMapOperations_int_ctor(void* p, void* src, unsigned int n);  // 140c77a90
namespace {
struct Key {
    int a;
    int b;
    long long c;
    int n;
    int pad;
};
struct Rec {
    long long hdr;
    Key k;
};
}
extern "C" void hkMapBase_get_781a0(void* self, long long a2, void* key);  // 140c781a0
extern "C" unsigned int hkStackTracer_CallTree_insertCallStack_b2850(void* self, long long v);  // 140ab2850
extern "C" int HashTable_LookupWithDefault(void* self, unsigned int key, unsigned int m);  // 140c782e0
extern "C" void hkMapBase_int_int_insert_WithAllocator(void* self, long long base, unsigned int v7, unsigned int payload);  // 140c784b0
extern "C" void hkMapBase_insert_78550(void* self, long long base, unsigned int hashKey, void* key);  // 140c78550
extern "C" long long hkThread_getMyThreadId(void);  // 140ab37b0
extern "C" int hkMapBase_findKey_77f50(void* self, unsigned int key);  // 140c77f50
extern "C" void hkMapBase_remove_ByKey_78810(void* self, unsigned int key);  // 140c78810
extern "C" long long hkMapBase_remove_ByKey_78ab0(void* self, long long key);  // 140c78ab0

// sub_140c76fc0  name: hkTempDetectAllocator::hkTempDetectAllocator  // src: EXE (RTTI hkTempDetectAllocator; stores its vtable into this last (constructor), in no vtable slot)
// sub_140c76fc0: hkTempDetectAllocator constructor (vtable, critical section, embedded buffers, field init)
void* hkTempDetectAllocator::ctor() {
    SKD_FN(140c76fc0);
    *(void**)this = hkTempDetectAllocator_vftable;
    hkCriticalSection_ctor(&this->lock, 0);
    this->child = 0;
    this->callTree.nodes.data = 0;
    this->callTree.nodes.size = 0;
    this->callTree.nodes.capacityAndFlags = 0x80000000u;
    this->callTree.allocator = 0;
    *(unsigned long long*)&this->callTree.rootNode = 0xFFFFFFFFFFFFFFFFull;
    this->tracer = 0;
    hkMap_InPlace_Construct_77b00(&this->allocs, DAT_1432731e0, 0x600u);
    hkMapBase_int_int_hkMapOperations_int_ctor(&this->freeFromAlloc, DAT_1432737e0, 0x100u);
    this->sizeFromAlloc.elem = 0;
    this->sizeFromAlloc.numElems = 0;
    this->sizeFromAlloc.hashMod = 0xFFFFFFFFu;
    this->outputFunc = 0;
    this->outputFuncArg = 0;
    return this;
}

// sub_140c77890  name: hkTempDetectAllocator::internalFree  // src: LE_MAP (?internalFree@hkTempDetectAllocator@@IAEXPAXH@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140c77890: keyed interval-record update (range merge into a record table), tail-calls sub_140c78ab0.
// locals: src: GUESS (confidence: medium) (named from their use)
long long hkTempDetectAllocator::internalFree(long long address /* src: GUESS (low) */, int freedSize /* src: GUESS (low) */) {
    SKD_FN(140c77890);
    long long copy = freedSize;
    Key key;
    *(long long*)&key = -1;
    *(int*)&key.c = -1;
    hkMapBase_get_781a0(&this->allocs, address, &key);
    unsigned int stackId = hkStackTracer_CallTree_insertCallStack_b2850(&this->callTree, (long long)this->tracer);
    unsigned int blockSize = key.c;
    int foundSize = HashTable_LookupWithDefault(&this->freeFromAlloc, blockSize, 0xFFFFFFFFu);
    if (foundSize) {
        if (foundSize == -1) {
            hkMapBase_int_int_insert_WithAllocator(&this->freeFromAlloc, (long long)this->child, blockSize, stackId);
            key.a = copy;
            key.b = copy;
            key.c = copy;
            key.n = 1;
            Key k2 = key;
            hkMapBase_insert_78550(&this->sizeFromAlloc, (long long)this->child, blockSize, &k2);
        } else if ((unsigned int)foundSize == stackId && *(long long*)&key == hkThread_getMyThreadId()) {
            int idx = hkMapBase_findKey_77f50(&this->sizeFromAlloc, blockSize);
            Rec* r = &((Rec*)this->sizeFromAlloc.elem)[(long long)idx];
            key = r->k;
            int largestSmallKey = copy;
            if (key.b > copy) largestSmallKey = key.b;
            key.b = largestSmallKey;
            int largestLargeKey = copy;
            if (key.a > copy) largestLargeKey = key.a;
            key.a = largestLargeKey;
            key.c += copy;
            key.n += 1;
            r->k = key;
        } else {
            hkMapBase_int_int_insert_WithAllocator(&this->freeFromAlloc, (long long)this->child, blockSize, 0);
            hkMapBase_remove_ByKey_78810(&this->sizeFromAlloc, blockSize);
        }
    }
    return hkMapBase_remove_ByKey_78ab0(&this->allocs, address);
}
