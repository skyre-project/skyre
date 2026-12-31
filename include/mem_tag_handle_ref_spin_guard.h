// mem_tag_handle_ref_spin_guard.h -- helpers shared by the bsa45 reconstructions.
#pragma once
#include "types/MemoryManager.h"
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

extern "C" __declspec(thread) unsigned tls_memContext;  // TLS +0x768

namespace {
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
  __forceinline ~TagScope() { tls_memContext = old; }
};

// variant holding the TLS slot address (retail form `mov r, [tls]; add r, 0x768` kept in a register)
struct TagScopeP {
  unsigned* slot;
  unsigned old;
  __forceinline TagScopeP(unsigned v) : slot(&tls_memContext) { old = *slot; *slot = v; }
  __forceinline ~TagScopeP() { *slot = old; }
};

static __forceinline void* MMAlloc(u64 size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
static __forceinline void MMFree(void* p) {
  MemoryManager::Instance().Deallocate(p, 0);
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
