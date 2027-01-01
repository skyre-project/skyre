// name: InitStaticFixedString_c6000  // src: GUESS (confidence: low) (static-init thunk; calls BSFixedString ctor on a global, then atexit-registers its destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259d90[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417aeba0();

extern "C" void sub_1400c69f0() {
    static_object::StringNoexcept(DAT_143259d90, str_Empty_19, sub_1417aeba0);
}
