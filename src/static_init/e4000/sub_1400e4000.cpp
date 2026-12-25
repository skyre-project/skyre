// name: StaticInit_e4000  // src: GUESS (confidence: low) (constructs global DAT_1432755f0 via sub_140ce8350 with null desc, registers atexit dtor)
// sub_1400e4000 -- e20b static-init thunk (family Z). second arg 0 (xor edx).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void sub_140ce8350(void* obj, const void* desc);
extern "C" void dtor_1417b1040(void);
extern "C" char DAT_1432755f0[];

extern "C" void sub_1400e4000(void) {
  sub_140ce8350(g_appTimer, nullptr);
  atexit((void (*)(void))dtor_1417b1040);
}
