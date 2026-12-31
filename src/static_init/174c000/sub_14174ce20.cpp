// name: StaticInit_ReleaseGlobalBuffer  // src: GUESS (confidence: low) (frees global pointer via MemoryManager::Deallocate after once-init, then nulls it)
// sub_14174ce20: if g_0x1431e0a10 is set, run once-init if needed, release it via MM, and clear the global.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_14174ce20_v0;
extern "C" void* DAT_1431e0a10;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14174ce20(void) {
    try {
        Opaque_14174ce20_v0* cellBuf = (Opaque_14174ce20_v0*)(DAT_1431e0a10);
        if (cellBuf) {
            MemoryManager::Instance().Deallocate(cellBuf, false);
            DAT_1431e0a10 = 0;
        }
    } catch (...) {
        throw;
    }
}
