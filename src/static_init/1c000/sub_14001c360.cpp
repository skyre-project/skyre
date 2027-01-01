// name: StaticInit_AtExit_BGSCollisionLayer_BGSCollisionLayer_ReleaseEntries_14207bf08  // src: GUESS (confidence: high) (only registers sub_141749b20 for exit, which calls BGSCollisionLayer::ReleaseEntries; the global at 14207bf08; used by BGSCollisionLayer::InitItemImpl sub_14031a830)
#include "static_object.h"

extern "C" void sub_141749b20();

extern "C" void sub_14001c360() {
    crt_atexit(sub_141749b20);
}
