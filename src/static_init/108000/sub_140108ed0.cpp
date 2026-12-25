// name: StaticInit_ImageSpaceShaderParam  // src: GUESS (confidence: medium) (constructs global at DAT_143698ab0 via ImageSpaceShaderParam ctor, then registers atexit dtor)
// sub_140108ed0 -- static-initializer thunk (e23b tricks.md #1).
// init(&global) then atexit(dtor), tail-jumped to atexit. No -2 EH frame.
#include "types/ImageSpaceShaderParam.h"
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void dtor_1417c67d0(void);
extern "C" ImageSpaceShaderParam DAT_143698ab0;

extern "C" void sub_140108ed0(void) {
  g_ImageSpaceShaderParam.Construct();
  atexit(dtor_1417c67d0);
}
