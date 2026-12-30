// UnitTestMemoryHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UnitTestMemoryHeap.h
#include "types/UnitTestMemoryHeap.h"
#include "types/AbstractHeap.h"
#include "types/MemoryHeap.h"
#include <new>
#include <windows.h>
struct AbstractHeap;

namespace {
// Struct_140ce8af0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce8af0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x2A0];
    unsigned char isDestroyed[0x8];  // 2A8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ce8af0_self) == 0x2B0, "Struct_140ce8af0_self layout");
}
extern "C" char vtbl_141a22590[];
extern "C" unsigned long long AbstractHeap_DeleteHeap(AbstractHeap*);  // 140cec1c0
extern "C" void AbstractHeap_dtor_ebf40(AbstractHeap*);  // 140cebf40
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct BaseGuard {
    void* p;  // src: GUESS (medium)
    ~BaseGuard() { AbstractHeap_dtor_ebf40((AbstractHeap*)p); }
};
}
namespace {
struct BaseGuard_140ce8830 {
    void* p;
    ~BaseGuard_140ce8830() { ((AbstractHeap*)p)->Destruct(); }
};
}
typedef unsigned long long u64;
extern "C" void AbstractHeap_MergeFreeBlocks(AbstractHeap* heap, void* blk, void* nx);
#define MASK 0x1FFFFFFFFFFFFFFFull
extern "C" void AbstractHeap_AddBlockToFreeList(AbstractHeap* heap, void* node);
// 140ced080
namespace {
struct CsGuard {
    CRITICAL_SECTION* cs;
    __forceinline CsGuard(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(c); }
    __forceinline ~CsGuard() {
        if (cs) LeaveCriticalSection(cs);
    }
};
}

// sub_140ce8af0  name: UnitTestMemoryHeap::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMemoryStoreBase; the LE vtable of the class has the same number of slots and this function there; 11 of 11 other sourced functions in this slot have the name)
// sub_140ce8af0 -- MemoryHeap scalar deleting destructor (0x2b0-byte object): vtable reset, heap
// teardown sub_140cec1c0, mark +0x2a8 = 1, base teardown sub_140cebf40, free if flags&1.
UnitTestMemoryHeap* UnitTestMemoryHeap::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140ce8af0);
    Struct_140ce8af0_self* self = (Struct_140ce8af0_self*)this;
    self->vtbl = vtbl_141a22590;
    {
        BaseGuard g{(void*)self};  // src: GUESS (low) (scope guard for base teardown)
        AbstractHeap_DeleteHeap((AbstractHeap*)self);
        *(char*)&self->isDestroyed = 1;
    }
    if (flags & 1) operator_delete_sized(self, 0x2b0);
    return (UnitTestMemoryHeap*)self;
}

// sub_140ce8830  name: UnitTestMemoryHeap::~UnitTestMemoryHeap  // src: FO4_PDB (UnitTestMemoryHeap::~UnitTestMemoryHeap, Diaphora partial match (Local affinity, ratio 0.722), agrees with candidate rank 1)
void UnitTestMemoryHeap::Destruct() {
    SKD_FN(140ce8830);
    MemoryHeap* self = (MemoryHeap*)this;
    (*(void**)(self)) = vtbl_141a22590;
    BaseGuard_140ce8830 g{self};
    self->DeleteHeap();
    self->deletingHeap = true;
}

// sub_140ce8870  name: UnitTestMemoryHeap::TestMergeFreeBlocks  // src: FO4_PDB (?TestMergeFreeBlocks@UnitTestMemoryHeap@@QEAA_NPEAX0@Z, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 6.5)
// sub_140ce8870 -- MemoryHeap: given two block payload pointers (either order), report whether
// they are adjacent blocks (lower block's end == higher header, higher.prev == lower) and, when
// both are free (bit62 set), coalesce them via sub_140cecc40 and check that the merged size is
// exactly the combined size and the heap's block count dropped by one.
bool UnitTestMemoryHeap::TestMergeFreeBlocks(u64 payloadA /* src: GUESS (medium) */, u64 payloadB /* src: GUESS (medium) */) {
    SKD_FN(140ce8870);
    AbstractHeap* self = (AbstractHeap*)this;
    int blockCount = self->numBlocks;  // src: GUESS (medium) block count checked after coalesce
    u64 hiPayload = payloadB;  // src: GUESS (medium) higher of the two payloads
    u64 loPayload = payloadA;  // src: GUESS (medium) lower of the two payloads
    if (payloadA >= payloadB) hiPayload = payloadA;
    u64* hiBlk = (u64*)(hiPayload - 0x20);  // src: GUESS (medium) higher block header
    if (payloadA >= payloadB) loPayload = payloadB;
    u64* loBlk = (u64*)(loPayload - 0x20);  // src: GUESS (medium) lower block header
    u64 loHeader = *loBlk;  // src: GUESS (medium) lower block header word
    u64 loSize = loHeader & MASK;  // src: GUESS (medium) lower block payload size
    if ((u64*)((char*)loBlk + loSize + 0x20) != hiBlk || (u64*)hiBlk[1] != loBlk) return false;
    u64 mergedSize = loSize + (((*hiBlk & MASK) + 0xF) & ~0xFull) + 0x20;  // src: GUESS (medium) expected merged size
    if (((unsigned char)(loHeader >> 0x3e) & 1) && ((unsigned char)(*hiBlk >> 0x3e) & 1)) {
        AbstractHeap_MergeFreeBlocks(self, loBlk, hiBlk);
        loHeader = *loBlk;
    }
    return (loHeader & MASK) == mergedSize && blockCount == self->numBlocks + 1;
}

// sub_140ce8960  name: UnitTestMemoryHeap::DeallocateWithoutDefragment  // src: FO4_PDB (UnitTestMemoryHeap::DeallocateWithoutDefragment, Diaphora partial match (Local affinity, ratio 0.747), agrees with candidate rank 1)
// sub_140ce8960 -- MemoryHeap: release bookkeeping for a block payload pointer `p`.
// With p non-null, under the heap critical section (+8): the block header sits 0x20 bytes before
// p; the heap's byte counter at +0x78 is adjusted by -(0x20 + header size rounded up to 16), then
// the block is put on the free lists (sub_140ced080).
void UnitTestMemoryHeap::DeallocateWithoutDefragment(char* apPointer /* name src: FO4_PDB */) {
    SKD_FN(140ce8960);
    MemoryHeap* heap /* src: GUESS (high) */ = (MemoryHeap*)this;
    if (apPointer) {
        // criticalSection is typed BSCriticalSection in the header; the code locks it as a CRITICAL_SECTION.
        CsGuard g((CRITICAL_SECTION*)&heap->criticalSection);  // src: GUESS (medium) RAII lock holder
        char* node = apPointer - 0x20;  // src: GUESS (medium) block header preceding the payload
        u64 sz = ((*(u64*)node & 0x1FFFFFFFFFFFFFFFull) + 0xF) & ~0xFull;  // src: GUESS (medium) header size rounded to 16
        heap->blockMemAllocated += (u64)-0x20 - sz;
        AbstractHeap_AddBlockToFreeList(heap, node);
    }
}
