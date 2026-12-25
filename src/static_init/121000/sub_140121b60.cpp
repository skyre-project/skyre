// name: vector_void_ptr_EmplaceReallocate  // src: GUESS (confidence: medium) (MSVC-style grow-and-insert on a global begin/end/cap pointer vector, with the usual 1.5x growth and )
// sub_140121b60 -- emplace-reallocate for the global vector<void*> (begin/end/cap at DAT_14369adc8/add0/add8).
#include "global_names.h"  // global names

namespace {
// Struct_140121b60_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140121b60_res {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140121b60_res) == 0x10, "Struct_140121b60_res layout");
}
extern "C" __declspec(noreturn) void std_vector_Xlength_21d30(void);
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long);  // 14010ec50
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* memmove(void*, const void*, unsigned long long);
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" char* DAT_14369adc8;
extern "C" char* DAT_14369add0;
extern "C" char* DAT_14369add8;
extern "C" char* sub_140121b60(void*, char* where, unsigned long long* val) {
  long long idx = (where - g_StaticInit_FreeGlobalPtrVector_vector) >> 3;
  long long size = (g_EraseElementShiftTail8_vector - g_StaticInit_FreeGlobalPtrVector_vector) >> 3;
  if (size == 0x1fffffffffffffffLL) std_vector_Xlength_21d30();
  unsigned long long newsize = (unsigned long long)size + 1;
  unsigned long long cap = (unsigned long long)((g_vector_void_ptr_EmplaceReallocate_ptr - g_StaticInit_FreeGlobalPtrVector_vector) >> 3);
  unsigned long long newcap = newsize;
  if (cap <= 0x1fffffffffffffffULL - (cap >> 1)) {
    newcap = (cap >> 1) + cap;
    if (newcap < newsize) newcap = newsize;
  }
  unsigned long long bytes = newcap * 8;
  if (newcap > 0x1fffffffffffffffULL) bytes = (unsigned long long)-1;
  char* nb = (char*)MemoryManager_AllocAligned_0ec50(bytes);
  *(unsigned long long*)(nb + idx * 8) = *val;
  Struct_140121b60_res* res = (Struct_140121b60_res*)(nb + idx * 8);
  char* dst;
  unsigned long long n;
  if (where == g_EraseElementShiftTail8_vector) {
    n = g_EraseElementShiftTail8_vector - g_StaticInit_FreeGlobalPtrVector_vector;
    dst = nb;
    where = g_StaticInit_FreeGlobalPtrVector_vector;
  } else {
    memmove(nb, g_StaticInit_FreeGlobalPtrVector_vector, where - g_StaticInit_FreeGlobalPtrVector_vector);
    dst = (char*)&res->unk08;
    n = g_EraseElementShiftTail8_vector - where;
  }
  memmove(dst, where, n);
  if (g_StaticInit_FreeGlobalPtrVector_vector != 0) {
    unsigned long long sz = (unsigned long long)(g_vector_void_ptr_EmplaceReallocate_ptr - g_StaticInit_FreeGlobalPtrVector_vector) & 0xfffffffffffffff8ULL;
    char* p = g_StaticInit_FreeGlobalPtrVector_vector;
    if (sz >= 0x1000) {
      p = *(char**)(g_StaticInit_FreeGlobalPtrVector_vector - 8);
      sz += 0x27;
      if ((unsigned long long)((g_StaticInit_FreeGlobalPtrVector_vector - p) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(p, sz);
  }
  g_StaticInit_FreeGlobalPtrVector_vector = nb;
  g_EraseElementShiftTail8_vector = nb + newsize * 8;
  g_vector_void_ptr_EmplaceReallocate_ptr = nb + newcap * 8;
  return (char*)res;
}
