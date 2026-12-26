// AbstractHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AbstractHeap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AbstractHeap.cpp.
#include "types/AbstractHeap.h"
struct IMemoryStore;
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" IMemoryStore* IMemoryStore_ctor(void*);  // 140cebd60
extern "C" char vtbl_141a22bb0[];
extern "C" __declspec(dllimport) void __cdecl exit(int);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])

// sub_140cebe70  name: AbstractHeap::AbstractHeap  // src: FO4_PDB (AbstractHeap::AbstractHeap, name bridge: our GUESS name, sim 0.93, call graph consistent)
// sub_140cebe70 -- AbstractHeap constructor: base ctor, vptr, critical section at +8, size/limit/flags fields zeroed
AbstractHeap* AbstractHeap::Construct(long long memHeapSize /* src: GUESS (medium) */, long long initialSize /* src: GUESS (medium) */, long long name /* src: GUESS (medium) */, unsigned pageSize /* src: GUESS (high) */, unsigned char supportsSwapping /* src: GUESS (medium) */, unsigned char allowDecommits /* src: GUESS (medium) */) {
    SKD_FN(140cebe70);
    // base ctor runs first, then the vptr is replaced with the AbstractHeap vtable
    IMemoryStore_ctor(this);
    *(void**)this = vtbl_141a22bb0;
    InitializeCriticalSection(&this->criticalSection);
    this->pageSize = pageSize;
    *(unsigned char*)&this->allowDecommits = allowDecommits;
    *(unsigned char*)&this->supportsSwapping = supportsSwapping;
    *(long long*)&this->name = name;
    this->memHeapSize = memHeapSize;
    this->initialSize = initialSize;
    this->currentSize = initialSize;
    this->wastedMemory = 0;
    this->memAllocated = 0;
    this->memAllocatedHigh = 0;
    this->blockMemAllocated = 0;
    this->memHeap = nullptr;
    this->numBlocks = 0;
    this->blockHead = nullptr;
    this->blockTail = nullptr;
    this->numFreeBlocks = 0;
    this->pageSizeFlag = 0;
    this->minFreeBlockSize = 0x30;
    return this;
}

// sub_140cec170  name: AbstractHeap::InitHeap  // src: FO4_PDB (AbstractHeap::InitHeap, tufill sim 0.86)
// sub_140cec170 -- obtain backing block via vfunc[0x78](this, a, b); exit(0) on failure; memset the 0x200-byte table at +0xa8
void AbstractHeap::InitHeap() {
    SKD_FN(140cec170);
    long long backing = ((long long (*)(void*, long long, long long))(*(const AbstractHeap_vtbl**)this)->DoHeapAllocation)(this, this->memHeapSize, this->currentSize);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    *(long long*)&this->memHeap = backing;
    if (backing == 0) exit(0);  // no backing block: abort
    crt_memset(this->smallFreeLists, 0, 0x200);  // clear the 0x200-byte table at +0xa8
}
