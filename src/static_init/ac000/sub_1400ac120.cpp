// name: StaticInitializer_ac000  // src: GUESS (confidence: medium) (default-constructs two globals, then atexit-registers their destructor; compiler-generated init thun)
// sub_1400ac120 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Default-constructs two adjacent globals (0x143250810, 0x143250820) via their ctors, then atexit()s the
// combined destructor stub at 0x14179fcf0.  Each ctor call is its own EH scope (per-call try/catch + -EHs
// reproduces the -2 EH-state frame with no hot-path cost).
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* obj);       // ctor of global #1
void BSTArrayBase_ctor(void* obj);       // ctor of global #2
extern char DAT_143250810[];         // global #1
extern char DAT_143250820[];         // global #2
void dtor_14179fcf0();               // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400ac120()
{
    try { BSTArrayHeapAllocator_ctor(g_pNiRefObject); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_ActorKnowledge_UpdateQueuedDetectionListeners_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14179fcf0);
}
