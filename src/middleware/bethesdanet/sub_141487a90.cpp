#include "global_names.h"
// name: bnet::Presence::ParseState  // src: GUESS (confidence: high) (maps a state string (online/idle/offline) to a 16-bit status word in *a1; returns a1)
// sub_141487a90: maps a state string (online/idle/offline) to a 16-bit status word in *a1; returns a1.
typedef int (*StricmpFn)(const char*, const char*);
extern "C" void bnet_StrICmp();  // 14128eb20
extern "C" char DAT_141b21410[];
extern "C" char DAT_141b213ec[];
extern "C" char DAT_141b21408[];

extern "C" char* sub_141487a90(char* out /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */) {
    if (!((StricmpFn)bnet_StrICmp)(text, str_online)) {
        *(unsigned short*)out = 0x101;
        return out;
    } else if (!((StricmpFn)bnet_StrICmp)(text, str_idle)) {
        *(unsigned short*)out = 0x103;
        return out;
    } else {
        if (!((StricmpFn)bnet_StrICmp)(text, str_offline))
            *(unsigned short*)out = 0x102;
        else
            out[1] = 0;
        return out;
    }
}
