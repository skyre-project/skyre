// field_vcall_array_lock_bit_helpers.h -- helpers shared by the bsa26 reconstructions.
#pragma once
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <stddef.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <new>
#define SQRTF(x) _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)))

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
#define VT_(o, off) ((*(void***)(o))[(off) / 8])

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0: recursive thread-id lock acquire: (out lock ptr, lock addr)
extern "C" void BSRecursiveLock_Lock(void*, int);  // 1401b4d80: recursive thread-id lock acquire (lock addr, flag)
extern "C" char vtbl_1417e16e8[];              // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" char vtbl_1417e1408[];              // BSTArrayBase::IAllocatorFunctor::vftable
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned n, int sz);  // 140ce0a20

struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MM singleton lazy init
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250: MM::Allocate(size, align, aligned)
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0: MM::Free(p, aligned)
extern "C" void  BSReadWriteLock_LockForWrite(void*);  // 140ce32d0: lock
extern "C" void  BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520: unlock

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // TLS +0x768 (canonical shared name)

#define GUARD(x) try { x; } catch (...) { throw; }

extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

namespace {
// bit test through a forced-inline helper: gives retail's "mov r,[m]; shr r,n; test r8,1" shape
static __forceinline bool Bit_(unsigned v, int n) { return ((v >> n) & 1) != 0; }
static __forceinline void RelRef(void* obj);
static __forceinline void RelNi(void* obj);
static __forceinline void* MMAlloc(unsigned long long size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
static __forceinline void MMFree(void* p) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0);
}
struct TagScope {
  unsigned old;
  explicit TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
static __forceinline void SpinRelease(unsigned* l) {
  if (l) {
    _mm_lfence();
    if (l[0] == GetCurrentThreadId()) {
      if (l[1] == 1) {
        l[0] = 0;
        _mm_mfence();
        _InterlockedCompareExchange((long*)&l[1], 0, 1);
      } else {
        _InterlockedDecrement((long*)&l[1]);
      }
    }
  }
}
// recursive spin-lock guard acquired through sub_140199fa0(&g.l, lockaddr)
struct SpinG {
  unsigned* l;
  SpinG() : l(0) {}
  ~SpinG() { SpinRelease(l); }
};
// recursive spin-lock guard acquired through sub_1401b4d80(lockaddr, 0)
struct SpinB {
  unsigned* l;
  explicit SpinB(void* p) : l((unsigned*)p) { BSRecursiveLock_Lock(p, 0); }
  ~SpinB() { SpinRelease(l); }
};
struct LockN {
  void* l;
  explicit LockN(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
  ~LockN() { if (l) BSReadWriteLock_UnlockForWrite(l); }
};
struct RefP {
  void* p;
  RefP() : p(0) {}
  explicit RefP(void* q) : p(q) { if (p) _InterlockedIncrement(&((HandleObject*)p)->handle.refCount); }
  ~RefP() { RelRef(p); }
};
struct NiP {
  void* p;
  NiP() : p(0) {}
  ~NiP() { RelNi(p); }
};
struct LockG {
  void* l;
  explicit LockG(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
  ~LockG() { BSReadWriteLock_UnlockForWrite(l); }
};
// intrusive release of a secondary-base refcounted object: rc at obj+0x28 (masked 0x3ff), last ref ->
// (*(obj+0x20))->vfunc[1](obj+0x20)
static __forceinline void RelRef(void* obj) {
  if (obj) {
    char* b = (char*)&((HandleObject*)obj)->handle;
    long old = _InterlockedExchangeAdd(&((CountedObject*)b)->refCount, -1);
    if (((old - 1) & 0x3ff) == 0) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)b)->DeleteThis)(b);
  }
}
// NiPointer-style release: rc at obj+8, last ref -> vfunc[0](obj, 1)
static __forceinline void RelNi(void* obj) {
  if (obj) {
    long old = _InterlockedExchangeAdd(&((CountedObject*)obj)->refCount, -1);
    if (old == 1) ((void (*)(void*, int))(*(const RefCountedSlots_vtbl**)obj)->DeletingDtor)(obj, 1);
  }
}
// BSTArray<T, BSTArrayHeapAllocator> as two dtor-bearing sub-objects (header sub_140ce0cb0/f30, allocator state
// sub_140ce0970/ca0) plus the clear (sub_140ce0ed0) in the array's own dtor: reproduces retail's per-call EH nops.
struct BSTHdr {
  char raw[0x10];
  BSTHdr() { BSTArrayHeapAllocator_ctor(this); }
  ~BSTHdr() { BSTArrayHeapAllocator_dtor(this); }
};
struct BSTAlloc {
  char raw[8];
  BSTAlloc() { BSTArrayBase_ctor(this); }
  ~BSTAlloc() { BSTArrayBase_dtor_e0ca0(this); }
};
struct BSTArr {
  BSTHdr h;
  BSTAlloc s;
  ~BSTArr() {
    if (*(long long*)this != 0) {
      BSTArrayHeapAllocator_Deallocate(this);
      *(int*)&s = 0;
    }
  }
};
struct ArrFunctor {
  void* vt;
  void* arr;
  explicit ArrFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
  ~ArrFunctor() { vt = vtbl_1417e1408; }
};
}
