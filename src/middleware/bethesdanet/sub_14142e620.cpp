#include "global_names.h"
// name: bnet::ParseAgeGroup  // src: GUESS (confidence: high) (ADULT 1, TEEN 2, CHILD 3; other texts another number)
extern "C" void bnet_StrICmp();  // 14128eb20
extern "C" char DAT_141b089d8[];
extern "C" char DAT_141b089e0[];
extern "C" char DAT_141b089e8[];

extern "C" long long sub_14142e620(char* p) {
    typedef int (*cmp_t)(char*, char*);
    cmp_t f = (cmp_t)bnet_StrICmp;
    if (f(p, str_ADULT) == 0)
        return 1;
    if (f(p, str_TEEN) == 0)
        return 2;
    return f(p, str_CHILD) == 0 ? 3 : 0;
}
