// name: GFxValue_ReleaseStaticObject  // src: GUESS (confidence: low) (conditionally calls ObjectRelease on a global, then nulls the global; looks like a static destructor)
// sub_1417919a0: if (DAT_1432111e8 & 0x40) { sub_140cf6890(DAT_1432111e0, &DAT_1432111e0, DAT_1432111f0); DAT_1432111e0 = 0; }
#include "global_names.h"  // global names
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void* DAT_1432111e0;
extern "C" void* DAT_1432111f0;
extern "C" unsigned DAT_1432111e8;

extern "C" void sub_1417919a0() throw(...) {
  try {
    if ((unsigned char)(DAT_1432111e8 >> 6) & 1) {
      GFxValue_ObjectInterface_ObjectRelease(g_ModManagerMenu_Close_data, (char*)&g_ModManagerMenu_Close_data, (int*)g_ModManagerMenu_StartLibrary_ptr);
      g_ModManagerMenu_Close_data = 0;
    }
  } catch (...) {
    throw;
  }
}
