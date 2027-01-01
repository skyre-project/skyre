// havok_scrap_local_array.h -- scrap-memory local array helper shared by the Havok-world reconstructions.
#pragma once
#include "slots.h"
extern "C" unsigned long DAT_14325a844;
extern "C" char* DAT_1420bce08;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void*, int);  // 140aa31a0: scrap heap slow path (tls, bytes): retail passes the size in edx
extern "C" void hkLifoAllocator_slowBlockFree(void*, void*, int);  // 140aa3430
namespace {
// hkLocalArray-like: backing store bump-allocated from the per-thread scrap arena (TLS slot
// DAT_14325a844: +0x10 size, +0x18 cursor, +0x20 limit, +0x28 last block), 16-byte elements.
struct LocalArr16 {
  void* data;
  int size;
  unsigned capflags;
  void* mem;
  unsigned n;
  __forceinline LocalArr16(unsigned cnt) {
    data = 0;
    size = 0;
    capflags = 0x80000000;
    n = cnt;
    void* m;
    if (cnt != 0) {
      char* t = (char*)TlsGetValue(DAT_14325a844);
      m = *(void**)(t + 0x18);
      unsigned sz = (cnt * 0x10 + 0x7f) & 0xffffff80;
      unsigned long long end = (long long)(int)sz + (unsigned long long)m;
      if (*(int*)(t + 0x10) < (int)sz || *(unsigned long long*)(t + 0x20) < end)
        m = hkLifoAllocator_allocateFromNewSlab(t, (int)sz);  // was (t): size left to whatever edx held -> random-size block, heap corruption on coc 11-10
      else
        *(unsigned long long*)(t + 0x18) = end;
    } else {
      m = 0;
    }
    capflags = cnt | 0x80000000;
    data = m;
    mem = m;
  }
  __forceinline ~LocalArr16() {
    if (data == mem) size = 0;
    unsigned sz = (n * 0x10 + 0x7f) & 0xffffff80;
    char* t = (char*)TlsGetValue(DAT_14325a844);
    int al = (int)((sz + 0xf) & 0xfffffff0);
    if ((int)sz > *(int*)(t + 0x10) || (long long)al + (long long)mem != *(long long*)(t + 0x18) ||
        *(void**)(t + 0x28) == mem)
      hkLifoAllocator_slowBlockFree(t, mem, al);
    else
      *(void**)(t + 0x18) = mem;
    size = 0;
    if ((int)capflags >= 0)
      ((void (*)(void*, void*, unsigned))((const AllocatorSlots_vtbl*)DAT_1420bce08)->BufFree)(&DAT_1420bce08, data, (capflags & 0x3fffffff) << 4);
    data = 0;
    capflags = 0x80000000;
  }
};
}
