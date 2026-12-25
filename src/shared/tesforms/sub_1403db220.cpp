// name: TESTopic_ResetInfos_Visitor  // src: GUESS (confidence: medium) (calls ResetTopicInfos on a topic and returns 1 to go on)
// sub_1403db220: forwards a2 to sub_1403ee370 and returns 1.
#include "types/TESTopic.h"

// Opaque_1403db220_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403db220_a3;

// Opaque_1403db220_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403db220_a4;

// Opaque_1403db220_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403db220_ctx;

extern "C" int sub_1403db220(Opaque_1403db220_ctx* ctx /* src: GUESS (low) */, TESTopic* value /* src: GUESS (low) */, Opaque_1403db220_a3* a3, Opaque_1403db220_a4* a4) {
    value->ClearSaidOnceInfos();
    return 1;
}
