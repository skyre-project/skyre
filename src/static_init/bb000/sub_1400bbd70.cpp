// name: MessageBoxMenu_Init  // src: GUESS (confidence: medium) (both globals are used only by MessageBoxMenu methods; runs two constructors then atexit dtor)
// Static-initializer thunk (ctor-pair form): constructs two adjacent globals in place from their
// constructors (sub_140ce0cb0 then sub_140ce0970), then queues one dtor via atexit.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOPs.
// VA 0x1400bbd70, 55 bytes.
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_ctor(void* obj);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_1417a8920();
extern "C" char DAT_143258408[];
extern "C" char DAT_143258418[];

extern "C" void sub_1400bbd70() {
  try { BSTArrayHeapAllocator_ctor(g_MessageBoxMenu_BSTArrayHeapAllocator); } catch (...) { throw; }
  try { BSTArrayBase_ctor(g_MessageBoxMenu_BSTArrayBase); } catch (...) { throw; }
  crt_atexit(dtor_1417a8920);
}
