// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal, then registers its destructor via atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143220830[];
extern "C" char DAT_141b58020[];
extern "C" void BSFixedString_Release_On_93040();

extern "C" void sub_140097390() {
    static_object::StringNoexcept(DAT_143220830, str_Empty_19, BSFixedString_Release_On_93040);
}
