// name: InitGlobalSingleton_1791000  // src: GUESS (confidence: low) (static-init shape: fills global via sub_14058fef0, then allocates 0x48 bytes into it via sub_1415a74)
// sub_141791580: forwards global ptr through sub_14058fef0, then tail-calls sub_1415a743c(global, 0x48)
#include "global_names.h"  // global names
extern "C" void* DAT_143210e88;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void std_Tree_erase_8fef0(void*, long long*, void*, void*);  // 14058fef0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_141791580() {
  long long eraseOut;
  std_Tree_erase_8fef0((void*)&g_pNode, &eraseOut, *(void**)g_pNode, g_pNode);
  return ((long long (*)(void*, int))operator_delete_sized)(g_pNode, 0x48);
}
