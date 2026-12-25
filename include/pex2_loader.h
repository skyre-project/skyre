// pex2_loader.h -- BSScript::CompiledScriptLoader (0x38) model shared by sub_1414a40b0 / 4130 / 4270 / 42c0 (own header, pex2 only).
#pragma once
#include <intrin.h>
#include <stddef.h>
#include <new>
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141b25d38[];
extern "C" void MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" void operator_delete_sized(void*, unsigned int);  // 1415a743c
extern "C" void sub_1414aa4e0(void*);
extern "C" void sub_1409ed270(void*);
extern "C" void ReleaseRefObject_ecd00(void*);  // 1409ecd00

namespace {
struct LBase {
  void* vp;
  __forceinline LBase() { vp = vtbl_141b25d38; }
  __forceinline ~LBase() { sub_1409ed270(this); }
};
struct LSP {
  void* p;
  __forceinline LSP() { p = 0; }
  __forceinline ~LSP() { ReleaseRefObject_ecd00(this); }
};
struct Loader : LBase {
  void* log;
  LSP store;
  char strtab[0x18];
  unsigned short ver;
  unsigned char flags;
  char pad[5];
  static void* operator new(size_t n) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, n, 0, 0);
  }
  static void* operator new(size_t, void* p) { return p; }
  static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
  static void operator delete(void*, void*) {}
  __forceinline Loader(void* lg, bool dbg, bool docs) {
    log = lg;
    sub_1414aa4e0(strtab);
    ver = 0;
    flags = 0;
    unsigned char v = 0;
    if (dbg) {
      flags = 1;
      v = 1;
    }
    if (docs) flags = v | 2;
  }
};
}
