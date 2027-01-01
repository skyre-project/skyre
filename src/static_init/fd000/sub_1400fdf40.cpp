// name: InitStaticBSFixedString_fd000  // src: GUESS (confidence: low) (constructs a BSFixedString global from a string literal, then registers an atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d37e8[];
extern "C" char DAT_141b58020[];
extern "C" void BSFixedString_Release_On_c0560();

extern "C" void sub_1400fdf40() {
    static_object::StringNoexcept(DAT_1433d37e8, str_Empty_19, BSFixedString_Release_On_c0560);
}
