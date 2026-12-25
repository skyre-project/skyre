// field_vcall_fixed_strings_ref.h -- helpers shared by the bsa7 reconstructions.
#pragma once
#include "slots.h"
#include "engine_views.h"  // CountedObject, HandleObject, SpinLockWords
#include <stddef.h>
#include <intrin.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
// virtual call: object's vtable slot at byte offset 'off', typed as function-pointer type T
#define VF_(obj, off, ...) ((__VA_ARGS__)(*(void**)(*(char**)(obj) + (off))))

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768 (canonical shared name)

struct MemoryManager; extern "C" MemoryManager DAT_14369a810;   // MemoryManager singleton
extern "C" int  DAT_14369ac98;     // MM once guard
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
struct FixedStrings;
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0: FixedStrings::GetSingleton

// intrusive refcount (count dword at obj+8, dtor-thunk vfunc[0](obj,1) on last release)
static __forceinline void RcInc(void* o) { if (o) _InterlockedIncrement(&((CountedObject*)o)->refCount); }
static __forceinline void RcDec(void* o) {
  if (o) { if (_InterlockedExchangeAdd(&((CountedObject*)o)->refCount, -1) == 1) ((void (*)(void*, int))(*(const RefCountedSlots_vtbl**)o)->DeletingDtor)(o, 1); }
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
// secondary-base refcount (count at obj+0x28 masked 0x3ff; last ref -> (*(obj+0x20))->vfunc[1](obj+0x20))
static __forceinline void RelRef(void* obj) {
  if (obj) {
    char* b = (char*)&((HandleObject*)obj)->handle;
    long old = _InterlockedExchangeAdd(&((CountedObject*)b)->refCount, -1);
    if (((old - 1) & 0x3ff) == 0) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)b)->DeleteThis)(b);
  }
}
// recursive spin lock {owner tid @+0, count @+4}: leave
static __forceinline unsigned LockLeaveRaw(unsigned* l) {
  _mm_lfence();
  unsigned tid = GetCurrentThreadId();
  if (l[0] == tid) {
    if (l[1] == 1) {
      l[0] = 0;
      _mm_mfence();
      return _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
    }
    _InterlockedDecrement((volatile long*)&l[1]);
  }
  return tid;
}
