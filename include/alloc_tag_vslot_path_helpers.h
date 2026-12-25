// alloc_tag_vslot_path_helpers.h -- helpers shared by the bsa38 reconstructions.
#pragma once
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MM singleton lazy init
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, bool);  // 140cde250: MM::Allocate(size, align, aligned)
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, bool);  // 140cde6a0: MM::Free(p, aligned)
extern "C" void** DAT_143275ae0;                                               // global allocator (vtable at +0)

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768 (canonical shared name)

namespace {
struct TagScope {
  unsigned old;
  TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
static __forceinline void MMFree(void* p) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, false);
}
}
// load function-pointer slot `off` (type T) from the global allocator's vtable
#define VSLOT_(T, off) (*(T*)((char*)*DAT_143275ae0 + (off)))
// CRT/file imports used by the path-resolution helpers (IAT calls)
extern "C" __declspec(dllimport) int _access(const char*, int);
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, unsigned long long);
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);
