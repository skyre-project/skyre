// name: bnet::ParseEnvironmentName  // src: GUESS (confidence: high) (Looks up an environment name (dev/test/cert/prod/live/...) case-insensitively in a 13-entry table; returns its level or 0)
// Looks up an environment name (dev/test/cert/prod/live/...) case-insensitively in a 13-entry table; returns its level or 0.
#include <stdint.h>

extern "C" void bnet_StrICmp();  // 14128eb20
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

namespace {
struct EnvEntry {
    const char* name;
    unsigned int val;
};
}

extern "C" unsigned int sub_14128f370(char* String1) {
    EnvEntry t[13] = {
        {"dev", 1}, {"development", 1}, {"test", 2}, {"testing", 2}, {"int", 3}, {"integration", 3}, {"cert", 4}, {"prod", 5}, {"production", 5}, {"live", 5}, {"testext", 6}, {"intext", 7}, {"integrationext", 7}};
    typedef int (*StriFn)(const char*, const char*);
    StriFn stricmp_0 = (StriFn)bnet_StrICmp;
    EnvEntry* p = t;
    while (stricmp_0(String1, p->name)) {
        p++;
        if (p == t + 13)
            return 0;
    }
    return p->val;
}
