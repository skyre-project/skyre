// name: StaticInit_MarketplaceItemMap_14369ae40  // src: GUESS (confidence: medium) (allocates the head node of the global std::map used by MarketplaceItems::GetOrCreate, registers its destructor)
// sub_140007ae0 -- static-initializer thunk: DAT_14369ae40 = sub_140124e50(); atexit(dtor).
// Template family (src/e1b/tricks.md #1, 1-arg store variant). VA 0x140007ae0, size 32.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void* AllocateTreeHeadNode(void);  // 140124e50
extern "C" void sub_14173bf60(void);
extern "C" void* DAT_14369ae40;

extern "C" void sub_140007ae0(void) {
  g_pMapNode = AllocateTreeHeadNode();
  atexit((void (*)(void))sub_14173bf60);
}
