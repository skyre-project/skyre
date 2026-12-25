// name: BSPlatform_WriteValue  // src: GUESS (confidence: low) (copies the value to a local, passes its address and a true flag to sub_14060cd50 with target)
#include "skd_ints.h"
struct Opaque_14060bcf0_target;

// Opaque_14060bcf0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060bcf0_ctx;
extern "C" long long BSPlatform_CollectManifestFiles(void* target /* src: GUESS (low) */, long long* valuePtr /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */);  // 14060cd50

extern "C" long long sub_14060bcf0(Opaque_14060bcf0_ctx* ctx /* src: GUESS (low) */, Opaque_14060bcf0_target* target /* src: GUESS (low) */, s64 value /* src: GUESS (low) */) {
    s64 valueCopy = value;  // src: GUESS (medium) local copy passed by pointer to the callee
    return BSPlatform_CollectManifestFiles(target, &valueCopy, true);
}
