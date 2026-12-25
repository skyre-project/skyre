// name: InitStaticObjects_91000  // src: GUESS (confidence: medium) (runs two file-scope object constructors, then atexit-registers their combined destructor stub)
// sub_140091d30 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143210ff0 and 0x143211000, then
// atexit()s the combined destructor stub at 0x1417917d0.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143210ff0
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143211000
extern char DAT_143210ff0[];
extern char DAT_143211000[];
void dtor_1417917d0();
int atexit(void (*)());
}

extern "C" void sub_140091d30()
{
    try { BSTArrayHeapAllocator_ctor(g_pSourceEntry); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_MarketplaceDataProducer_Shutdown_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_1417917d0);
}
