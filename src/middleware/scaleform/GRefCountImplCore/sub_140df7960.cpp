// name: GFxLoadProcess::~GFxLoadProcess  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.790, 2 matched callees agree; declared GFxLoadProcess::~GFxLoadProcess(void))
// The end of loading a movie: the file is closed, what was read stays with its owners, and everybody who waits for the movie is told.
#include "gfx_load_process.h"

extern "C" void sub_140df7960(GFxLoadProcess* self) { gfx::DestructLoadProcess(self); }
