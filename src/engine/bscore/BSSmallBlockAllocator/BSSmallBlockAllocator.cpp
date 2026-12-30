// BSSmallBlockAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSmallBlockAllocator.h
#include "types/BSSmallBlockAllocator.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cea5b0_bucket: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140cea5b0_bucket {
    char* head;                        // 00  src: GUESS (medium)
    char* currentPage;                        // 08  src: GUESS (medium)
    int freeBlockCount;                          // 10  src: GUESS (medium)
    int usedBlockCount;                          // 14  src: GUESS (medium)
    int pageBytes;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x24];        // 1C
};
}

namespace {
// Struct_140cea5b0_this_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cea5b0_this_el {
    unsigned char pool[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140cea5b0_this_el) == 0x48, "Struct_140cea5b0_this_el layout");
}

namespace {
// Struct_140ce9ea0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce9ea0_this {
    unsigned char _pad_0[0x18];
    unsigned int bucketCounters;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce9ea0_this) == 0x1C, "Struct_140ce9ea0_this layout");
}

namespace {
// Struct_140cea5b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cea5b0_unk00 {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_140cea5b0_unk00) == 0x10, "Struct_140cea5b0_unk00 layout");
}

namespace {
// Struct_140cea5b0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cea5b0_slot {
    void* block;                        // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cea5b0_slot) == 0x8, "Struct_140cea5b0_slot layout");
}

// Opaque_140cea5b0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cea5b0_p;

namespace {
// Struct_140cea5b0_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cea5b0_page {
    Struct_140cea5b0_unk00* prev;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned short blockCapacity;               // 18  src: GUESS (medium)
    unsigned short freeBlockCount;               // 1A  src: GUESS (medium)
    unsigned short blockSize;               // 1C  src: GUESS (medium)
    unsigned char _pad_1E[0x2];
};
static_assert(sizeof(Struct_140cea5b0_page) == 0x20, "Struct_140cea5b0_page layout");
}
extern "C" {
void IMemoryStoreBase_dtor_ebd80(void*);
void BSSmallBlockAllocator_Pool_dtor(void*);
void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void (*)(void*));
extern char DAT_141a22910[];
}
namespace {
struct SBABase {
  __forceinline ~SBABase() { IMemoryStoreBase_dtor_ebd80(this); }
};
struct SBA : SBABase {
  __forceinline ~SBA() {
    BSSmallBlockAllocator* obj = (BSSmallBlockAllocator*)this;  // src: GUESS (medium)
    (*(void**)(obj)) = BSSmallBlockAllocator_vftable;
    char* arena = obj->allocBase;  // src: GUESS (medium)
    if (arena) VirtualFree(arena, 0, MEM_RELEASE);
    DeleteCriticalSection((CRITICAL_SECTION*)&obj->lock);
    CRT_EHVectorDestructorIterator(obj->pools, 0x48, 0x40, BSSmallBlockAllocator_Pool_dtor);
  }
};
}
extern "C" const char str_141a22960[];
extern "C" bool BSSmallBlockAllocatorUtil_Pool_DeallocateToPage(void* bucket /* src: GUESS (medium) */, void* page /* src: GUESS (medium) */, void* p /* src: GUESS (medium) */);  // 140ce9510
extern "C" void BSSmallBlockAllocator_FreeBlockPage(BSSmallBlockAllocator* heap /* src: GUESS (medium) */, void* page /* src: GUESS (medium) */, void* chunk /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */);  // 140ceafb0
extern "C" char vtbl_141a22910[];
extern "C" void BSSmallBlockAllocator_Pool_dtor(void*);  // 140ceb0b0
extern "C" void IMemoryStoreBase_dtor_ebd80(void*);  // 140cebd80
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void (*)(void*));  // 1415a7e5c
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct SBABaseGuard {
  void* p;  // src: GUESS (medium)
  __forceinline SBABaseGuard(void* q) : p(q) {}
  __forceinline ~SBABaseGuard() { IMemoryStoreBase_dtor_ebd80(p); }
};
}

// sub_140ce9e20  name: BSSmallBlockAllocator::~BSSmallBlockAllocator  // src: FO4_PDB (order: between 140ce9610 and 140ce9ea0; position, no other candidate close, 1 direct neighbour paired; FO4 size 120, here 108)
// sub_140ce9e20 -- BSSmallBlockAllocator destructor: install the allocator vtable, release the
// reserved page arena (VirtualFree MEM_RELEASE of +0x1238), delete the critical section at
// +0x1208, destroy the 64 size-class buckets at +8 (0x48 bytes each) and chain to the base dtor.
BSSmallBlockAllocator* BSSmallBlockAllocator::Destruct() {
    SKD_FN(140ce9e20);
  ((SBA*)this)->SBA::~SBA();
  return this;
}

// sub_140ce9ea0  name: BSSmallBlockAllocator::GetMemoryStats  // src: COMMONLIB (vtable slot 0x2: void GetMemoryStats(MemoryStats* a_stats) override)
// sub_140ce9ea0 -- small-object allocator statistics report into a 6-qword record:
//   [0] heap name string ("Small Object Allocator")   [1] total of (blockSize * dword@+4) over
//   the 64 size-class buckets   [2] arena bytes in use (end - base at +0x1248 / +0x1238)
//   [3] dword at +0x1230   [4] 0x1268 + 0x20 * (pages in arena)   [5] total of
//   (blockSize * dword@+0) over the buckets.
// Bucket i (block size 8*(i+1)) keeps two dword counters at heap+0x18+0x48*i and +0x1c.
void BSSmallBlockAllocator::GetMemoryStats(MemoryStats* stats__p /* src: GUESS (high) */) {
    SKD_FN(140ce9ea0);
    unsigned long long* stats = (unsigned long long*)stats__p;
  stats[0] = 0;
  stats[1] = 0;
  stats[2] = 0;
  stats[3] = 0;
  stats[4] = 0;
  stats[5] = 0;
  _ReadWriteBarrier();
  unsigned long long arenaBytes = (unsigned long long)this->blockPageCommit - (unsigned long long)this->allocBase;  // src: GUESS (high)
  u64 bucketTotalAt0 = stats[5];  // src: GUESS (low)
  u64 bucketTotalAt4 = stats[1];  // src: GUESS (low)
  stats[0] = (unsigned long long)str_SmallObjectAllocator;
  stats[2] = arenaBytes;
  stats[3] = this->addressSpaceSize;
  stats[4] = 0x20 * (arenaBytes >> 13) + 0x1268;
  const unsigned int* bucketCounters = &((Struct_140ce9ea0_this*)this)->bucketCounters;  // src: GUESS (medium)
  unsigned int sizeCursor = 0x18;  // src: GUESS (low)
#define STEP(k)                                                    bucketTotalAt0 += (unsigned int)((sizeCursor - 0x10 + 8 * (k)) * bucketCounters[18 * (k)]);     stats[5] = bucketTotalAt0;                                                      bucketTotalAt4 += (unsigned int)((sizeCursor - 0x10 + 8 * (k)) * bucketCounters[18 * (k) + 1]);   stats[1] = bucketTotalAt4;
  for (int n = 2; n; --n) {
    STEP(0) STEP(1) STEP(2) STEP(3) STEP(4) STEP(5) STEP(6) STEP(7)
    STEP(8) STEP(9) STEP(10) STEP(11) STEP(12) STEP(13) STEP(14) STEP(15)
    STEP(16) STEP(17) STEP(18) STEP(19) STEP(20) STEP(21) STEP(22) STEP(23)
    STEP(24) STEP(25) STEP(26) STEP(27) STEP(28) STEP(29) STEP(30) STEP(31)
    bucketCounters += 18 * 32;
    sizeCursor += 0x100;
  }
#undef STEP
}

// sub_140cea5b0  name: BSSmallBlockAllocator::DeallocateAlignImpl  // src: COMMONLIB (vtable slot 0x5: void DeallocateAlignImpl(void*& a_freeBlock) override)
// sub_140cea5b0 -- small-block heap: free the block held in *slot, then clear *slot.
// Heap layout (partial): +0x1238 = arena base; the arena is carved in 2MB chunks whose last
// 0x2000 bytes hold 0x20-byte page descriptors (8KB pages).  Size-class buckets are 0x48 bytes,
// each with its own CRITICAL_SECTION at (bucket - 0x20); page free-list state lives in the
// bucket (+0 head of circular list, +8 current page, +0x10/+0x14/+0x18 counters).  When
// sub_140ce9510 reports the page became fully free it is unlinked from the bucket and handed
// back to the heap proper (cs at +0x1208) via sub_140ceafb0 / sub_140ceabd0.
void BSSmallBlockAllocator::DeallocateAlignImpl(void* slot__p /* src: GUESS (high) */) {
    SKD_FN(140cea5b0);
    Struct_140cea5b0_slot* slot = (Struct_140cea5b0_slot*)slot__p;
  Opaque_140cea5b0_p* p = (Opaque_140cea5b0_p*)slot->block;  // src: GUESS (high) block being freed
  unsigned long long base = (unsigned long long)this->allocBase;  // src: GUESS (medium) arena base
  unsigned long long chunk = base + (((unsigned long long)p - base) & 0xFFFFFFFFFFE00000ull);  // src: GUESS (medium) 2MB chunk containing p
  Struct_140cea5b0_page* page = &((Struct_140cea5b0_page*)chunk)[(((long long)((long long)p - (long long)chunk) >> 13) + 0xFF00)];  // src: GUESS (medium) page descriptor
  char* bucket = (char*)((Struct_140cea5b0_this_el*)this)[((unsigned long long)page->blockSize >> 3)].pool;  // src: GUESS (medium) size-class bucket
  LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)(bucket - 0x20);  // src: GUESS (medium) bucket lock
  EnterCriticalSection(cs);
  bool freed = BSSmallBlockAllocatorUtil_Pool_DeallocateToPage(bucket - 0x40, page, p);  // src: GUESS (medium) true when page became fully free
  if (freed) {
    char* next = (char*)page->next;  // src: GUESS (medium) next page in circular list
    if (next == (char*)page) {
      ((Struct_140cea5b0_bucket*)bucket)[-1].head = 0;
    } else {
      if ((char*)page == ((Struct_140cea5b0_bucket*)bucket)[-1].head) *(char**)(bucket - 0x40) = next;
      *(char**)next = (char*)page->prev;
      page->prev->unk08 = next;
    }
    if ((char*)page == ((Struct_140cea5b0_bucket*)bucket)[-1].currentPage) *(char**)(bucket - 0x38) = 0;
    int n = page->freeBlockCount;  // src: GUESS (low) block count of page
    ((Struct_140cea5b0_bucket*)bucket)[-1].freeBlockCount -= n;
    ((Struct_140cea5b0_bucket*)bucket)[-1].usedBlockCount += n - page->blockCapacity;
    ((Struct_140cea5b0_bucket*)bucket)[-1].pageBytes -= 0x2000;
    page->next = 0;
    page->prev = 0;
  }
  if (cs) LeaveCriticalSection(cs);
  if (freed) {
    LPCRITICAL_SECTION hcs = (LPCRITICAL_SECTION)(&this->lock);  // src: GUESS (medium) heap-level lock
    EnterCriticalSection(hcs);
    BSSmallBlockAllocator_FreeBlockPage(this, page, (void*)chunk, *(unsigned char*)&this->allowDecommits);
    this->PopUnusedBlockPages();
    if (hcs) LeaveCriticalSection(hcs);
  }
  slot->block = 0;
}

// sub_140ceb0c0  name: BSSmallBlockAllocator::~BSSmallBlockAllocator  // src: COMMONLIB (vtable slot 0x0: ~BSSmallBlockAllocator() override)
// sub_140ceb0c0 -- BSSmallBlockAllocator scalar deleting destructor: release the page arena
// (+0x1238), delete the critical section (+0x1208), destroy the 64 buckets (0x48 each at +8),
// run the base destructor, free the 0x1268-byte object when flags&1.
BSSmallBlockAllocator* BSSmallBlockAllocator::DeletingDtor(unsigned int flags) {
    SKD_FN(140ceb0c0);
  (*(void**)this) = vtbl_141a22910;
  {
    SBABaseGuard g(this);  // src: GUESS (low)
    char* arena = this->allocBase;  // src: GUESS (medium)
    if (arena) VirtualFree(arena, 0, MEM_RELEASE);
    DeleteCriticalSection((CRITICAL_SECTION*)&this->lock);
    CRT_EHVectorDestructorIterator(this->pools, 0x48, 0x40, BSSmallBlockAllocator_Pool_dtor);
  }
  if (flags & 1) operator_delete_sized(this, 0x1268);
  return this;
}
