// name: InitStaticPointerHandle  // src: GUESS (confidence: low) (static initializer copies a global int, passes it and a global dst to sub_1402676c0, registers an at)
// Static-initializer thunk: copy a global int into a stack local and hand its address, with the
// destination global, to sub_1402676c0; atexit(dtor).  try/catch(...){throw;} for the retail -2 EH frame.
// VA 0x1400a6360, 57 bytes.  Build: -EHs.
#include "static_init_scope.h"
#include "global_names.h"  // global names
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(int* src, void* dst);  // 1402676c0
extern "C" void dtor_14179c9a0();
extern "C" int DAT_14219e55c;
extern "C" char DAT_143244c88[];

extern "C" void sub_1400a6360() {
  {
    int v = BSUntypedPointerHandle_16_10_hNull;
    try { BSPointerHandleManagerInterface_GetSmartPointer_676c0(&v, spContainerOwner); } catch (...) { throw; }
  }
  atexit(dtor_14179c9a0);
}
