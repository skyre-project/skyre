// name: ReleaseStaticGFxHandle  // src: GUESS (confidence: low) (flag bit gates a call to ObjectRelease on a global handle, then clears it; static teardown)
// sub_141791950: if (flags>>6)&1, release handle via sub_140cf6890 and clear it.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned int DAT_1432111b8;
extern "C" void* DAT_1432111b0;
extern "C" int* DAT_1432111c0;

extern "C" void sub_141791950() {
  try {
    if ((g_ModManagerMenu_Call_int_2 >> 6) & 1) {
      GFxValue_ObjectInterface_ObjectRelease(g_ModManagerMenu_Call_pGFxVal, (char*)&g_ModManagerMenu_Call_pGFxVal, g_ModManagerMenu_Call_ptr);
      g_ModManagerMenu_Call_pGFxVal = 0;
    }
  } catch (...) {
    throw;
  }
}
