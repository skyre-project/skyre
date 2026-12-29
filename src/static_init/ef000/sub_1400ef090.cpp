#include "global_names.h"
// name: RegisterhkbTestStateChooserClass  // src: GUESS (confidence: medium) (static initializer passes the "hkbTestStateChooser" string and a class-info block to a generic regis)
// sub_1400ef090: returns sub_140ab1660(&DAT_143338f40, "hkbTestStateChooser", &DAT_14325ff00, 0x20, 0, 0, 0, 0, &DAT_141a941b0, 3, 0, 0, 0, 0).
extern "C" long long hkClass_ctor(void* a, const char* b, void* c, unsigned int d, void* e, void* f, void* g, int h, void* i, int j, void* k, void* l, int m, int n);  // 140ab1660
extern "C" char DAT_143338f40[];
extern "C" char DAT_14325ff00[];
extern "C" char DAT_141a95858[];
extern "C" char DAT_141a941b0[];

extern "C" long long sub_1400ef090() {
    return hkClass_ctor(DAT_143338f40, (const char*)str_hkbTestStateChooser, DAT_14325ff00, 0x20, 0, 0, 0, 0, DAT_141a941b0, 3, 0, 0, 0, 0);
}
