// name: GFxValue_StaticDestructor  // src: GUESS (confidence: low) (Releases a global GFx object via ObjectRelease if flag bit 6 is set, then nulls it; looks like an ex)
// sub_141791900: if (flags>>6 & 1) { sub_140cf6890(obj, &obj, ptr); obj = 0; }
#include "static_movie_value.h"
#include "global_names.h"

extern "C" StaticMovieValue DAT_1432111c8;

extern "C" void sub_141791900() throw(...) { g_ModManagerMenu_Call_pGFxVal_2.~StaticMovieValue(); }
