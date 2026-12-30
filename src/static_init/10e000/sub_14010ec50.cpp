// name: MemoryManager_AllocAligned  // src: GUESS (confidence: medium) (small sizes go direct to MemoryManager, larger ones over-allocate, align to 0x20, store a back-point)
// sub_14010ec50 -- MemoryManager allocator wrapper: n<0x1000 direct; else over-allocate & align 0x20 with back-pointer
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14010ec50_r: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14010ec50_r {
    unsigned long long rawBlock;           // 00  src: GUESS (medium)
};
}
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned long long MemoryManager_Allocate_size_align_aligned(void* mm, unsigned long long n, int a, int b);  // 140cde250

extern "C" unsigned long long sub_14010ec50(size_t n) {
  if (n < 0x1000) {
    if (n != 0) {
      if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      }
      return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    return 0;
  }
  unsigned long long u = n + 0x27;
  if (u <= n) {
    u = 0xffffffffffffffffULL;
  }
  if (MemoryManager_Instance_uiinitFence != 2) {
    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
  }
  unsigned long long l = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, u, 0, 0);
  if (l != 0) {
    unsigned long long r = (l + 0x27) & 0xffffffffffffffe0ULL;
    ((Struct_14010ec50_r*)r)[-1].rawBlock = l;
    return r;
  }
  _invalid_parameter_noinfo_noreturn();
}
