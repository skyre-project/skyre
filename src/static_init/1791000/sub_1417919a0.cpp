// name: GFxValue_ReleaseStaticObject  // src: GUESS (confidence: low) (conditionally calls ObjectRelease on a global, then nulls the global; looks like a static destructor)
// sub_1417919a0: if (DAT_1432111e8 & 0x40) { sub_140cf6890(DAT_1432111e0, &DAT_1432111e0, DAT_1432111f0); DAT_1432111e0 = 0; }
#include "static_movie_value.h"
#include "global_names.h"

extern "C" StaticMovieValue DAT_1432111e0;

extern "C" void sub_1417919a0() throw(...) { g_ModManagerMenu_Close_data.~StaticMovieValue(); }
