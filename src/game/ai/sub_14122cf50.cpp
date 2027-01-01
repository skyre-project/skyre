// name: GetLargeDeltaIdleString  // src: GUESS (confidence: medium) (static-local init with "Large Delta Idle" literal)
// The name "Large Delta Idle", made the first time it is asked for.
#include "static_fixed_name.h"

extern "C" unsigned long long* sub_14122cf50() throw(...) {
    static StaticFixedName name("Large Delta Idle");
    return (unsigned long long*)&name;
}
