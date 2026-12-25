// bsr35 shared helpers (file-private via anonymous namespace): MemoryManager allocate, small-array
// allocator functor, per-call EH wrapper.
#pragma once
#include <stddef.h>

extern "C" {
struct MemoryManager; extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
void MemoryManager_OneTimeInit(void*, void*);
void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);
void crt_NiFree(void*);                                   // free
void operator_delete_sized(void*, unsigned int);               // sized delete
void operator_delete_array_sized(void*, unsigned long long);               // array-block delete
void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void*);  // eh vector dtor iterator
}

#define TC(x) do { try { x; } catch (...) { throw; } } while (0)

namespace {

__forceinline void* MMAlloc(unsigned long long n) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, n, 0, 0);
}

// BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<32>> stack object: {vptr, array*}
struct Functor {
  void* volatile vtbl;
  void* arr;
};

struct Stream;
typedef unsigned (*IOFn)(Stream*, void*, unsigned long long, unsigned*, unsigned);
struct Stream {
  void** vt;
  unsigned pos;
  unsigned pad;
  IOFn read;
};

}  // namespace
