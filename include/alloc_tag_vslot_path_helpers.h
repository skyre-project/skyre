// alloc_tag_vslot_path_helpers.h -- helpers shared by the bsa38 reconstructions.
#pragma once
#include "types/MemoryManager.h"
extern "C" void** DAT_143275ae0;                                               // global allocator (vtable at +0)

extern "C" __declspec(thread) unsigned tls_memContext;  // +0x768

namespace {
struct TagScope {
  unsigned old;
  TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
  ~TagScope() { tls_memContext = old; }
};
static __forceinline void MMFree(void* p) {
  MemoryManager::Instance().Deallocate(p, false);
}
}
// load function-pointer slot `off` (type T) from the global allocator's vtable
#define VSLOT_(T, off) (*(T*)((char*)*DAT_143275ae0 + (off)))
// CRT/file imports used by the path-resolution helpers (IAT calls)
extern "C" __declspec(dllimport) int _access(const char*, int);
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, unsigned long long);
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);
