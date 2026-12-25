// mem_ref_hold_crc_array_swap.h -- helpers shared by the bsa69 reconstructions (own dir).
#pragma once
#include "slots.h"
#include <stddef.h>
#include <intrin.h>
#include <new>

struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, void* key);  // 140ce25f0

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module-TLS +0x768 (canonical shared name)

namespace {
struct TagScope {
  unsigned old;
  explicit TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
// refcounted intrusive object: rc at +8, vtbl[1] = deleting dtor
struct RefHold {
  char* p;
  RefHold() : p(0) {}
  ~RefHold() {
    if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) ((void (*)(void*))(*(const RefCountedSlots_vtbl**)p)->DeleteThis)(p);
  }
};
// (The invented C++ allocator functors that lived here were removed: retail builds a plain {vtable, array} pair
// -- BSTArrayHeapAllocator 0x1417e16e8, scrap 0x1417efb40, small 0x141835d38. Write that pair locally.)
}
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" void BSTArrayBase_SetAllocSize(void* arr, void* functor, unsigned cap, unsigned newcap, unsigned elem);  // 140ce0c10
extern "C" void MemSwapViaTemp(void* a, void* b, void* scratch, unsigned elem);  // 140ce0f40
