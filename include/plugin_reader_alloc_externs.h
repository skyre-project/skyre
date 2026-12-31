// plugin_reader_alloc_externs.h -- shared externs/helpers for the TESFile plugin-reader reconstructions (esm1 header).
#pragma once
#include "types/MemoryManager.h"
#include <intrin.h>
extern "C" {
extern char DAT_142077fe8;      // bLoadEsmInMemory
extern unsigned DAT_142078250;  // 'GRUP' sig table slot
extern unsigned DAT_142078a30;  // 'TOFT' sig table slot
extern unsigned DAT_142078238;  // 'TES4' sig table slot
extern int DAT_141a41400;       // BSFile seek whence for "from start"
unsigned TESForm_GetFormTypeFromFormString(unsigned sig);                 // sig -> record type index
bool TESFile_ReadFormHeader(void* self);                       // ReadHeader
bool TESFile_ReadChunkHeader_cf2e0(void* self);                       // ReadSubrecordHeader
void TESFile_SeekRaw(void* self, unsigned off, int whence);  // raw seek
unsigned TESFile_ReadRaw(void* self, void* dst, unsigned n); // raw read
}
extern "C" __declspec(thread) unsigned tls_memContext;  // module TLS +0x768
namespace {
static __forceinline void* esm1_alloc(unsigned long long n) {
  return MemoryManager::Instance().Allocate(n, 0, 0);
}
static __forceinline void esm1_free(void* p) {
  MemoryManager::Instance().Deallocate(p, 0);
}
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
  __forceinline ~TagScope() { tls_memContext = old; }
};
}
