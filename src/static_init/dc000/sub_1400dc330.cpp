// name: RegisterStaticTypeInfo_dc330  // src: GUESS (confidence: low) (static initializer forwarding a name string and 0x58 size to a registration callee)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_143265bf0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_1419fa380[];
extern "C" char DAT_1419f7e90[];
extern "C" char DAT_1419f8060[];

extern "C" long long hkClass_ctor(void* a, const char* name, void* b, int size, void* c, int d, void* e, int f, void* g, int h, long long i, long long j, int k, int l);  // 140ab1660

extern "C" long long sub_1400dc330() {
    return hkClass_ctor(DAT_143265bf0, str_hkpTriggerVolume, hkReferencedObjectClass, 0x58, 0, 3, DAT_1419f7e90, 2, DAT_1419f8060, 4, 0, 0, 0, 0);
}
