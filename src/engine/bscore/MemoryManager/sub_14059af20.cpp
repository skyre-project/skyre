// name: MemoryManager::Shutdown  // src: GUESS (confidence: low) (releases member at this+0x18, then tail-calls same release helper on this)
// sub_14059af20: calls sub_14010d6a0 on this+0x18, then tail-calls it on this.
#include "types/MemoryManager.h"

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" void sub_14059af20(MemoryManager* self /* src: GUESS (medium) */) {
    FreeBlockAndNull(self->heapsByContext);  // +0x18 is heapsByContext[0]
    FreeBlockAndNull(self);
}
