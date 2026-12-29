// name: hkbSetNodePropertyCommand::RegisterType  // src: GUESS (confidence: medium) (static init with fixed type-name string and 14-arg registration call to sub_140ab1660)
// sub_1400eed20: registers hkbSetNodePropertyCommand type via sub_140ab1660 (14-arg call)
#include "global_names.h"  // global names
extern "C" char DAT_143339340[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a94f50[];
extern "C" char DAT_141a95c70[];
extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660

extern "C" long long sub_1400eed20() {
    return hkClass_ctor(
        (void*)DAT_143339340,
        (const char*)str_hkbSetNodePropertyCommand,
        (void*)hkReferencedObjectClass,
        0x30,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a94f50,
        5,
        (void*)0,
        (void*)0,
        0,
        1);
}
