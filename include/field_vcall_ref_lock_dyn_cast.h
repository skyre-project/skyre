// field_vcall_ref_lock_dyn_cast.h -- helpers shared by the bsa33 reconstructions.
#pragma once
#include <stddef.h>
#include <intrin.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
// virtual call: fetch object's vtable slot at byte offset 'off', cast to fn-ptr type T
#define VF_(T, obj, off) ((T)(*(void**)(*(char**)(obj) + (off))))

// canonical shared TLS alloc tag (+0x768). selectany so the whole-tree relink keeps one copy.
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

// dynamic_cast CRT routine (retail); never redeclare sub_1415a97da.
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da

// Intrusive ref released via the interface sub-object at +0x20 (count at +0x28, low 10 bits are flags):
// lock xadd -1; when the low 10 bits of the new count hit zero call the sub-object's vtbl[1].
#define BSA33_DEFINE_REFG20()                                                         \
  namespace {                                                                          \
  struct RefG20 {                                                                      \
    char* p;                                                                           \
    ~RefG20() {                                                                        \
      if (p) {                                                                         \
        char* c = p + 0x20;                                                            \
        if ((((unsigned)_InterlockedExchangeAdd((long*)(c + 8), -1) - 1) & 0x3ff) == 0) \
          VF_(void (*)(void*), c, 8)(c);                                               \
      }                                                                                \
    }                                                                                  \
  };                                                                                   \
  }

#define BSA33_DEFINE_LOCKG(NAME, LOCKFN, UNLOCKFN) \
  extern "C" void LOCKFN(void*);                    \
  extern "C" void UNLOCKFN(void*);                  \
  namespace {                                       \
  struct NAME {                                     \
    void* p;                                        \
    NAME(void* x) : p(x) { LOCKFN(x); }             \
    ~NAME() { if (p) UNLOCKFN(p); }                 \
  };                                                \
  }

// BSTArray<void*>-style "reserve slot, return index" helper used by two array-append thunks:
//   idx = sub_140ce0a20(allocField, &functor{vtbl, owner}, count, 8)
