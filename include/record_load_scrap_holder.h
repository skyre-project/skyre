// record_load_scrap_holder.h -- shared helpers for the game5 record-Load reconstructions (anonymous-namespace types; every
// TU gets its own copy). Retail routines are plain extern "C" sub_<va> symbols.
#pragma once
#include <intrin.h>
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned TESFile_GetCurrentSubRecordType(void* file);  // 1401cdc10: current subrecord tag
extern "C" bool TESFile_NextChunk(void* file);  // 1401cdc60: advance to next subrecord
extern "C" void TESFile_ReadData(void* file, void* dst, unsigned n);  // 1401cdd10: read n bytes of the subrecord
extern "C" void* TESFileChunkBuffer_ctor(void* holder, void* file);  // 1401ceac0: whole-subrecord cursor holder ctor
extern "C" void TESFileChunkBuffer_dtor(void* holder);  // 1401cec10: holder dtor
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, int align);  // 140cddf40: scrap alloc
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* scrap);  // 140cddfd0: scrap free

namespace {
struct Holder {
  unsigned char* begin;
  unsigned char* cur;
  unsigned long long cap;
  char owns;
  char flag;
  Holder(void* file) { TESFileChunkBuffer_ctor(this, file); }
  ~Holder() { TESFileChunkBuffer_dtor(this); }
};
struct Scrap {
  void* p;
  Scrap(unsigned long long size) { MemoryManager_AutoScrapBuffer_ctor(this, size, 8); }
  ~Scrap() { MemoryManager_AutoScrapBuffer_dtor(this); }
};
}
