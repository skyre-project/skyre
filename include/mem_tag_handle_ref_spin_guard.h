// mem_tag_handle_ref_spin_guard.h -- helpers shared by the bsa45 reconstructions.
#pragma once
#include "slots.h"
#include <stddef.h>
#include <intrin.h>

typedef unsigned long long u64;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

// raw field access at a byte offset (retail layouts are reconstructed from the disassembly)
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
// virtual call through slot (byte offset) of the object's vtable: VF(obj, 0x10, void(char*))(obj)
template <class Fn> using fp_ = Fn*;
#define VF(obj, off, ...) (*(fp_<__VA_ARGS__>*)(*(char**)(obj) + (off)))

// MemoryManager singleton + lazy once-init guard.
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MM singleton lazy init
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, u64, int, int);  // 140cde250: MM::Allocate(size, align, aligned)
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0: MM::Free(p, aligned)

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // TLS +0x768 (canonical shared name)

namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

// variant holding the TLS slot address (retail form `mov r, [tls]; add r, 0x768` kept in a register)
struct TagScopeP {
  unsigned* slot;
  unsigned old;
  __forceinline TagScopeP(unsigned v) : slot(&core1_tlsAllocTag) { old = *slot; *slot = v; }
  __forceinline ~TagScopeP() { *slot = old; }
};

static __forceinline void* MMAlloc(u64 size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
static __forceinline void MMFree(void* p) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0);
}
}

namespace {
// NiPointer<TESObjectREFR>-style intrusive pointer: handle refcount at +0x28 (low 10 bits = refs),
// NiRefObject-like release base at +0x20 (vtbl slot 1 = DeleteThis).
static __forceinline void HRefInc(char* o) { _InterlockedIncrement((volatile long*)(o + 0x28)); }
static __forceinline void HRefDec(char* o) {
  char* b = o + 0x20;
  if (((_InterlockedExchangeAdd((volatile long*)(b + 8), -1) - 1) & 0x3ff) == 0) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)b)->DeleteThis)(b);
}
struct HRef {
  char* p;
  __forceinline HRef() : p(0) {}
  __forceinline ~HRef() { if (p) HRefDec(p); }
};
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0: BSSpinLockGuard ctor (lock)
namespace {
// BSSpinLockGuard: lock in ctor (sub_140199fa0), inline reentrant unlock in dtor.
struct SpinGuard {
  long* lock;  // {owner thread id, count}
  __forceinline SpinGuard(void* l) { BSAutoLock_BSSpinLock_ctor(this, l); }
  __forceinline ~SpinGuard() {
    long* l = lock;
    if (l) {
      _mm_lfence();
      if ((unsigned long)l[0] == GetCurrentThreadId()) {
        if (l[1] == 1) {
          l[0] = 0;
          _mm_mfence();
          _InterlockedCompareExchange(&l[1], 0, 1);
        } else {
          _InterlockedDecrement(&l[1]);
        }
      }
    }
  }
};
}
