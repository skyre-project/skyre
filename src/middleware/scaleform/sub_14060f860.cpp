// name: BNetLogin_StartIfNotDone  // src: GUESS (confidence: medium) (sub_14060f560 with an empty callback, unless the login was done)
// sub_14060f860: if (!DAT_143220b1c) { local buf[56]; tmp = 0; sub_14060f560(buf, NULL); }
#include "skd_ints.h"
#include "global_names.h"
extern "C" char DAT_143220b1c;
extern "C" void BNetLogin_Start(void* p, void* q);  // 14060f560

extern "C" void sub_14060f860() {
    if (!g_BNetLogin_bDone) {
        union {
            char buf[0x38];
            char buf_room[0x40];
        };  // stackobj: retail rsp0-0x48 next 0x48 room 0x48; sub_14060f560 touches 0x40 through it
        volatile s64 v = 0;
        BNetLogin_Start(buf, nullptr);
    }
}
