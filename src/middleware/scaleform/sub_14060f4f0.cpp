// name: BNetLogin_StartWithoutCallback_14060f4f0  // src: GUESS (confidence: medium) (sub_14060f560 with an empty callback)
// Zero-initialises a local out-struct and forwards to sub_14060f560(buf, 0).
#include "skd_ints.h"
extern "C" void BNetLogin_Start(void* callback, void* a2);  // 14060f560

extern "C" void sub_14060f4f0() {
    struct Local {
        char d[0x38];
        s64 v;
    } l;
    l.v = 0;
    BNetLogin_Start(l.d, 0);
}
