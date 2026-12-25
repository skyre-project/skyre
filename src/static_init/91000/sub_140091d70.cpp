// name: StaticInit_BSTArray_143211008  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141791850 for exit; used by MarketplaceDataProducer::Shutdown sub_14059b760)
// sub_140091d70 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143211008 and 0x143211018, then
// atexit()s the combined destructor stub at 0x141791850.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143211008
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143211018
extern char DAT_143211008[];
extern char DAT_143211018[];
void dtor_141791850();
int atexit(void (*)());
}

extern "C" void sub_140091d70()
{
    try { BSTArrayHeapAllocator_ctor(g_DownloadQueue_Update_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2); } catch (...) { throw; }
    atexit(dtor_141791850);
}
