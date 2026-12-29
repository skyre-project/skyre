#include "global_names.h"
// name: bnet::Presence::ParseState  // src: GUESS (confidence: high) (maps a state string (online/idle/offline) to a 16-bit status word in *a1; returns a1)
// sub_141487a90: maps a state string (online/idle/offline) to a 16-bit status word in *a1; returns a1.
typedef int (*StricmpFn)(const char*, const char*);
extern "C" void bnet_StrICmp();  // 14128eb20
extern "C" char DAT_141b21410[];
extern "C" char DAT_141b213ec[];
extern "C" char DAT_141b21408[];

extern "C" char* sub_141487a90(char* a1, const char* a2) {
    if (!((StricmpFn)bnet_StrICmp)(a2, str_online)) {
        *(unsigned short*)a1 = 0x101;
        return a1;
    } else if (!((StricmpFn)bnet_StrICmp)(a2, str_idle)) {
        *(unsigned short*)a1 = 0x103;
        return a1;
    } else {
        if (!((StricmpFn)bnet_StrICmp)(a2, str_offline))
            *(unsigned short*)a1 = 0x102;
        else
            a1[1] = 0;
        return a1;
    }
}
