// name: GetAngleGainString  // src: GUESS (confidence: medium) (static "Angle Gain" BSFixedString with atexit dtor)
// The name "Angle Gain", made the first time it is asked for.
#include "static_fixed_name.h"

extern "C" unsigned long long* sub_14122b5e0() throw(...) {
    static StaticFixedName name("Angle Gain");
    return (unsigned long long*)&name;
}
