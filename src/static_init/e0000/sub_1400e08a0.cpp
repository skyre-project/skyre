#include "global_names.h"
// name: hkpSimpleContactConstraintAtom_RegisterTypeInfo  // src: GUESS (confidence: medium) (single forwarding call to sub_140ab1660 with static type-name data; comment says it registers the at)
// Registers hkpSimpleContactConstraintAtom type info via sub_140ab1660 (14-arg call, returns result).
extern "C" char DAT_1432711f0[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0f580[];
extern "C" char DAT_141a0dbf0[];
extern "C" long long hkClass_ctor(char*, const char*, char*, unsigned, long long, long long, long long, unsigned, char*, unsigned, long long, long long, int, int);  // 140ab1660

extern "C" long long sub_1400e08a0() {
    return hkClass_ctor(DAT_1432711f0, (const char*)str_hkpSimpleContactConstraintAtom, DAT_143270c50, 0x30,
                         0, 0, 0, 0, DAT_141a0dbf0, 8, 0, 0, 0, 0);
}
