// plugin_reader_alloc_externs.h -- shared externs/helpers for the TESFile plugin-reader reconstructions (esm1 header).
#pragma once
#include <intrin.h>
extern "C" {
extern char DAT_142077fe8;      // bLoadEsmInMemory
extern unsigned DAT_142078250;  // 'GRUP' sig table slot
extern unsigned DAT_142078a30;  // 'TOFT' sig table slot
extern unsigned DAT_142078238;  // 'TES4' sig table slot
extern int DAT_141a41400;       // BSFile seek whence for "from start"
extern int DAT_14369ac98;       // MemoryManager once-init state
struct MemoryManager; extern MemoryManager DAT_14369a810;    // MemoryManager singleton
void MemoryManager_OneTimeInit(void*, void*);
void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);
void MemoryManager_Deallocate_de6a0(void*, void*, int);
unsigned TESForm_GetFormTypeFromFormString(unsigned sig);                 // sig -> record type index
bool TESFile_ReadFormHeader(void* self);                       // ReadHeader
bool TESFile_ReadChunkHeader_cf2e0(void* self);                       // ReadSubrecordHeader
void TESFile_SeekRaw(void* self, unsigned off, int whence);  // raw seek
unsigned TESFile_ReadRaw(void* self, void* dst, unsigned n); // raw read
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
namespace {
static __forceinline void* esm1_alloc(unsigned long long n) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, n, 0, 0);
}
static __forceinline void esm1_free(void* p) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0);
}
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
