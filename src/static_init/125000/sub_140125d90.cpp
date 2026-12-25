// name: CreateGlobalValueBlock  // src: GUESS (confidence: low) (allocates 0x48 bytes via allocator, fills three qword slots from one global, returns pointer)
// sub_140125d90: allocate 0x48 bytes and fill three qword slots with the value at DAT_14369ae40.
#include "global_names.h"  // global names
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" char DAT_14369ae40[];

extern "C" unsigned long long* sub_140125d90() {
  unsigned long long* r = (unsigned long long*)MemoryManager_AllocAligned_0ec50(0x48);
  r[0] = *(unsigned long long*)g_pMapNode;
  r[1] = *(unsigned long long*)g_pMapNode;
  r[2] = *(unsigned long long*)g_pMapNode;
  return r;
}
