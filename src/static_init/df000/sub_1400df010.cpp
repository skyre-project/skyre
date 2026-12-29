// name: RegisterHkaFootstepAnalysisInfoContainerType  // src: GUESS (confidence: medium) (static-init thunk passing the "hkaFootstepAnalysisInfoContainer" string to sub_140ab1660 as a type r)
// Static-init thunk: registers "hkaFootstepAnalysisInfoContainer" via sub_140ab1660 (14 args, 10 on stack).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1432703c0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a0af70[];
extern "C" char str_141a0c140[];

extern "C" void* hkClass_ctor(void* a, const char* b, void* c, int d,
                               void* e, int f, void* g, int h,
                               void* i, int j, void* k, void* l,
                               int m, int n);

extern "C" long long sub_1400df010(void) {
    return (long long)hkClass_ctor(
        (void*)DAT_1432703c0,
        (const char*)str_hkaFootstepAnalysisInfoContainer,
        (void*)hkReferencedObjectClass,
        0x20,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a0af70,
        1,
        (void*)0,
        (void*)0,
        0,
        1);
}
