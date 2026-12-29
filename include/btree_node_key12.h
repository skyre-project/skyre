// btree_node_key12.h -- shared bits of the B+tree node reconstructions (12-byte keys, 8-byte children, 50-slot nodes)
#pragma once
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void crt_memmove_s_0c1d0(void*, unsigned, void*, unsigned long long);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, void*, unsigned long long);  // 14010c240
extern "C" void BSResource_BPlusTree_CopyEntries(void*, unsigned, void*, unsigned, unsigned);  // 140ecc140
extern "C" void BSResource_BPlusTree_ShiftEntriesUp(void*, unsigned long long, unsigned);  // 140ecca80
extern "C" void sub_140ecc0b0(void*, unsigned, unsigned, unsigned);
namespace {
struct Key12 { unsigned long long low; unsigned high; };   // 00, 08; src: SHAPE
static __forceinline void cp12(char* d, char* s) {
  if (d == 0) {
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
  } else {
    if (s == 0) {
      *(unsigned long long*)d = 0;
      ((Key12*)d)->high = 0;
      *_errno() = 0x16;
      _invalid_parameter_noinfo();
    } else {
      *(unsigned long long*)d = *(unsigned long long*)s;
      ((Key12*)d)->high = ((Key12*)s)->high;
    }
  }
}
}
