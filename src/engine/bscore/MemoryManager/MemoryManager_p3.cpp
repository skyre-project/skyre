// MemoryManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MemoryManager.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MemoryManager.cpp.
#include <intrin.h>
#include "types/MemoryManager.h"
#include "types/IMemoryHeap.h"
#include "types/BSSmallBlockAllocator.h"
#include "types/CompactingStore__Store.h"
#include "skd_ints.h"

// Opaque_1401a7e90_oldTable: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
struct CompactingStore__Store;
struct MemoryManager;

namespace {
// Struct_1415de3f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415de3f0_this {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_1415de3f0_this) == 0x34, "Struct_1415de3f0_this layout");
}
struct Opaque_1401a7e90_oldTable;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_142079eb0;
extern "C" int DAT_142077768;
extern "C" long long LoadJpegImage_a01a0(void* a1, void* out_x, void* out_y, void* comp, unsigned int req_comp);  // 1405a01a0
extern "C" void stbi_idct_block_9be40();  // 14059be40
extern "C" void stbi_YCbCr_to_RGB_row_9c8d0();  // 14059c8d0
extern "C" unsigned char* stbi_resample_row_hv_2(unsigned char* output, const unsigned char* nearRow, const unsigned char* farRow, int width);  // 14059c7b0
extern "C" BSSmallBlockAllocator DAT_143273bc0;
extern "C" char DAT_143274e30[];
extern "C" CompactingStore__Store* CompactingStore_Store_ctor(CompactingStore__Store* self, unsigned long long initialSize, unsigned long long maxSize);  // 140ce4a40
extern "C" void MemoryManager_SpecifyPools(MemoryManager* a);  // 14063b490
extern "C" void BSScript_BoundScript_SimpleValue_DestructValue(void* p);  // 141497c50

// sub_1405a42f0  name: MemoryManager_ForwardWithStackFunctionTable  // src: GUESS (confidence: low) (builds a stack pointer table with ctx and fn ptrs, then forwards to sub_1405a01a0)
// sub_1405a42f0: builds a 2289-slot pointer table on the stack (slot 0 = a1, slots 0x8ED..0x8EF = fn ptrs), then forwards to sub_1405a01a0.
long long MemoryManager::sub_1405a42f0(void* first /* src: GUESS (low) */, void* second /* src: GUESS (low) */, void* third /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1405a42f0);
    void* slots[2289];  // stack function table handed to sub_1405a01a0 // src: GUESS (medium)
    slots[0] = this;
    slots[0x8ED] = (void*)stbi_idct_block_9be40;
    slots[0x8EE] = (void*)stbi_YCbCr_to_RGB_row_9c8d0;
    slots[0x8EF] = (void*)stbi_resample_row_hv_2;
    // Forwards to LoadJpegImage (sub_1405a01a0), which receives the table as its first argument.
    return LoadJpegImage_a01a0(slots, first, second, third, flags);
}

// sub_140cddd10  name: MemoryManager::GetHeapForPointer  // src: FO4_PDB (MemoryManager::GetHeapForPointer, exact hash of the masked bytes, unique on both sides)
// sub_140cddd10: return the first child (of a u16-counted array at +8) whose
// predicate vtbl[0x50] accepts `arg`; stops scanning once a match is found.
long long* MemoryManager::GetHeapForPointer(void* apMem /* name src: FO4_PDB */) {
    SKD_FN(140cddd10);
    long long* match = 0;  // src: GUESS (medium)
    unsigned short heapCount = this->numHeaps;  // src: GUESS (medium)
    if (heapCount == 0)
        return match;  // src: GUESS (low)

    unsigned short index = 0;  // src: GUESS (medium)
    do {
        // Stop as soon as a predicate has accepted an entry.
        if (match != 0)
            return match;  // src: GUESS (low)
        // heaps array lives at +8; element is read as a raw 64-bit pointer.
        long long* heap = ((long long**)this->heaps)[(unsigned long long)index];  // src: GUESS (medium)
        if (((IMemoryHeap*)heap)->PointerInHeap(apMem) != 0)
            match = heap;
        ++index;
    } while (index < heapCount);
    return match;  // src: GUESS (low)
}

// sub_140cddda0  name: MemoryManager::GetHeapForPhysicalPointer  // src: FO4_PDB (MemoryManager::GetHeapForPhysicalPointer, exact hash of the masked bytes, unique on both sides)
// sub_140cddda0: linear search over a1->array(+0x418, count word at +4) returning first element whose vfunc+0x50(elem,a2) is true, else null.
IMemoryHeap* MemoryManager::GetHeapForPhysicalPointer(void* apMem /* name src: FO4_PDB */) {
    SKD_FN(140cddda0);
    IMemoryHeap* found = 0;  // src: GUESS (high)
    unsigned short i = 0;  // src: GUESS (high)
    if (!this->numPhysicalHeaps)
        return nullptr;
    do {
        if (found)
            break;
        unsigned long long offset = (unsigned long long)i * 8;  // src: GUESS (high)
        IMemoryHeap* e = *(IMemoryHeap**)((char*)this->physicalHeaps + offset);  // src: GUESS (medium)
        if (e->PointerInHeap(apMem))
            found = *(IMemoryHeap**)((char*)this->physicalHeaps + offset);
        ++i;
    } while (i < this->numPhysicalHeaps);
    return found;  // src: GUESS (low)
}

// sub_140cde040  name: MemoryManager::CreatePoolStore  // src: FO4_PDB (MemoryManager::CreatePoolStore, exact hash of the masked bytes, unique on both sides)
// sub_140cde040 - cache the result of sub_140ce9970(&DAT_143273bc0, a2, a3) at this+0x430 (retail forwards
// edx/r8d untouched).
BSSmallBlockAllocator* MemoryManager::GetSmallBlockAllocator(unsigned edxArg /* src: GUESS (low) */, unsigned r8dArg /* src: GUESS (low) */) {
    SKD_FN(140cde040);
    BSSmallBlockAllocator* cached = g_BSSmallBlockAllocator.Construct(edxArg, r8dArg);  // src: GUESS (medium)
    this->smallBlockAllocator = cached;
    return cached;  // src: GUESS (low)
}

// sub_140cde070  name: MemoryManager::CreateCompactingStore  // src: FO4_PDB (MemoryManager::CreateCompactingStore, callerprop (fixpoint) sim 0.86)
CompactingStore__Store* MemoryManager::CreateCompactingStore(size_t count /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140cde070);
    CompactingStore__Store* store = CompactingStore_Store_ctor((CompactingStore__Store*)g_CompactingStore_Store, count, flags);  // src: GUESS (medium)
    this->compactingStore = store;  // CompactingStore::Store slot, MemoryManager+0x438
    return store;  // src: GUESS (low)
}

// sub_140cde1f0  name: MemoryManager::Initialize  // src: FO4_PDB (MemoryManager::Initialize, name bridge: our GUESS name, sim 0.64, call graph consistent)
// sub_140cde1f0: call sub_14063b950(self), set byte [self]=1, tail-jump sub_14063b490(self).
void MemoryManager::Initialize() {
    SKD_FN(140cde1f0);
    this->SpecifyMemoryLayout();
    this->initialized = true;  // byte store at offset 0, same as the original a1[0] = 1
    MemoryManager_SpecifyPools(this);
}

// sub_1415de3f0  name: MemoryManager::IsAllocationLimitReached  // src: GUESS (confidence: medium) (compares counters at +0xb8 and +0xc0 as a budget check, gated by a callback and flag)
// sub_1415de3f0: gated predicate on a1 (callback at +0x20, flag at +0x30, counters at +0xb8/+0xc0)
int MemoryManager::IsAllocationLimitReached() {
    SKD_FN(1415de3f0);
    if (this->allowOtherContextAllocs == nullptr)
        return ((unsigned long long)this->heapsByContext[20]) >= ((unsigned long long)this->heapsByContext[21]);
    int callbackResult = (*(int (**)(void*))(&this->heapsByContext[1]))(this->heapsByContext[2]);  // src: GUESS (medium)
    if (callbackResult == 0)
        return callbackResult;  // src: GUESS (low)
    if (((Struct_1415de3f0_this*)this)->unk30 == 0)
        return 1;
    return ((unsigned long long)this->heapsByContext[20]) >= ((unsigned long long)this->heapsByContext[21]);
}
