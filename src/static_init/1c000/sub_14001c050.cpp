// name: StaticInit_InitAndRegisterAtexit  // src: GUESS (confidence: medium) (calls one global's init routine, then registers a dtor via atexit; static-initializer template)
// sub_14001c050 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include "types/BGSReverbParameters.h"
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void dtor_141749960(void);
extern "C" BGSReverbParameters DAT_1431df518;

extern "C" void sub_14001c050(void) {
    g_BGSReverbParameters.Construct();
    atexit((void (*)(void))dtor_141749960);
}
