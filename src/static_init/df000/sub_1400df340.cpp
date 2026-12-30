#include "global_names.h"
// name: RegisterhkaQuantizedAnimationClass  // src: GUESS (confidence: medium) (thunk calls sub_140ab1660 with fixed class-info data pointers, size 0x58, in a static-init folder)
// Thunk: registers a hkaQuantizedAnimation record via sub_140ab1660 (14-arg call, no EH frame).
extern "C" long long hkClass_ctor(void* self, void* a2, void* a3, int size, long long a5, long long numInterfaces, long long enums, int a8, void* members, int a10, void* a11, long long a12, int a13, int version);  // 140ab1660
extern "C" char DAT_14326fca0[];
extern "C" char DAT_14326fec0[];
extern "C" char DAT_141a0bb50[];
extern "C" char DAT_141a0ac20[];
extern "C" char DAT_141a0a070[];

extern "C" long long sub_1400df340() {
    return hkClass_ctor(DAT_14326fca0, str_hkaQuantizedAnimation, DAT_14326fec0, 0x58,
                         0, 0, 0, 0, DAT_141a0ac20, 3, DAT_141a0a070, 0, 0, 0);
}
