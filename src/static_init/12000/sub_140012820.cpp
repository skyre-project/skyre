// name: MessageHandler_Init  // src: GUESS (confidence: medium) (constructs DAT_1421a3f98 as MessageHandler with true arg, then registers atexit dtor)
// sub_140012820 -- static-initializer thunk: init(&DAT_1421a3f98, true); atexit(dtor).
// Template family (src/e1b/tricks.md #1, bool-arg variant). VA 0x140012820, size 34.
#include "types/MessageHandler.h"
#include <stdlib.h>

extern "C" void MessageHandler_Destroy_MessageHandler_On(void);  // 141743670
extern "C" MessageHandler DAT_1421a3f98;

extern "C" void sub_140012820(void) {
  DAT_1421a3f98.Construct(true);
  atexit((void (*)(void))MessageHandler_Destroy_MessageHandler_On);
}
