// name: StaticGFxValue_Destroy  // src: GUESS (confidence: low) (Gated on a flag bit, calls ObjectRelease on a global handle, then zeroes it; looks like a static tea)
// sub_1417a82c0: if (DAT_143258278 & 0x40) { sub_140cf6890(handle, &handle, ctx); handle = 0; }
#include "static_movie_value.h"
#include "global_names.h"

extern "C" StaticMovieValue DAT_143258270;

extern "C" void sub_1417a82c0() throw(...) { g_MainMenu_dtor_57fd0_data_2.~StaticMovieValue(); }
