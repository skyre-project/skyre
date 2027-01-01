// name: InitStaticBSFixedString_c7850  // src: GUESS (confidence: low) (static-init thunk calling BSFixedString ctor on a global, then atexit dtor registration)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259f68[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417af070();

extern "C" void sub_1400c7850() {
    static_object::StringNoexcept(DAT_143259f68, str_Empty_19, sub_1417af070);
}
