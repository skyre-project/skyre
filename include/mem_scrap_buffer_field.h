// mem_scrap_buffer_field.h -- helpers shared by the game6 reconstructions (all file-local).
#pragma once
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>

extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" void  MemoryManager_AutoScrapBuffer_ctor(char** block, size_t size, size_t alignment);  // 140cddf40
extern "C" void  MemoryManager_AutoScrapBuffer_dtor(char** block);  // 140cddfd0

namespace {
// RAII: save the TLS +0x768 alloc-context word, set a new value, restore on scope exit.
struct TagScope {
  unsigned* p;
  unsigned old;
  explicit TagScope(unsigned v) { p = &tls_memContext; old = *p; *p = v; }
  ~TagScope() { *p = old; }
};
// MemoryManager allocation (lazy singleton guard + Allocate(size, align=0, aligned=0)).
static __forceinline void* MMAlloc(unsigned long long n) {
  return MemoryManager::Instance().Allocate(n, 0, 0);
}
struct MMObj {
  static void* operator new(size_t n) { return MMAlloc(n); }
  static void* operator new(size_t, void* p) { return p; }
  static void operator delete(void*) noexcept {}
};
// Scrap-heap buffer (TLS bump allocation) with RAII release.
struct ScrapBuf {
  void* p;
  ScrapBuf(int size, int align) { MemoryManager_AutoScrapBuffer_ctor((char**)&p, size, align); }
  ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor((char**)&p); }
};
template <class T> static __forceinline T& FLD(void* b, unsigned off) { return *(T*)((char*)b + off); }
}
