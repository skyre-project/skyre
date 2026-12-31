// name: AppResourceCaching::RegisterOneName  // src: GUESS (confidence: medium) (Manager::RegisterName calls it for each name of its list but the last, for which it has the same code itself)
#include "app_resource_caching.h"

extern "C" void sub_14063cba0(const void* /*registrar*/, const char* path /* src: GUESS (high) */) {
    app_resource_caching::RegisterName(path);
}
