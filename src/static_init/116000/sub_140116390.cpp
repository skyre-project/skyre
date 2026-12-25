// name: AllocSentinelLinkedNode  // src: GUESS (confidence: low) (allocates 0x48 bytes via sub_14010ec50, sets three link slots to shared sentinel DAT_14369ad38)
// sub_140116390 -- allocate a 0x48-byte node and initialise its first three links to a shared sentinel.
#include "global_names.h"  // global names
extern "C" void** MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void* DAT_14369ad38;

extern "C" void** sub_140116390() {
  void** p = MemoryManager_AllocAligned_0ec50(0x48);
  p[0] = g_pNode_3;
  p[1] = g_pNode_3;
  p[2] = g_pNode_3;
  return p;
}
