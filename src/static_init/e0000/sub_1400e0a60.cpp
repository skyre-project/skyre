// name: hkpTwistLimitConstraintAtom_RegisterClassDescriptor  // src: GUESS (confidence: medium) (static initializer passing a class-name string and sizes to sub_140ab1660, a descriptor registration)
// sub_1400e0a60: registers a hkpTwistLimitConstraintAtom descriptor via sub_140ab1660 (14 args, 10 on stack)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_143271240[];
extern "C" char DAT_143270c50[];
extern "C" char str_141a0f918[];
extern "C" char DAT_141a0e5e0[];
extern "C" char DAT_141a0e6d0[];

extern "C" __int64 hkClass_ctor(void* rcx, const char* rdx, void* r8, int r9,
                                 __int64 s5, int s6, __int64 s7, int s8,
                                 void* s9, int s10, void* s11, __int64 s12,
                                 int s13, int s14);

extern "C" __int64 sub_1400e0a60(void) {
    return hkClass_ctor((void*)DAT_143271240, (const char*)str_hkpTwistLimitConstraintAtom,
                         (void*)DAT_143270c50, 0x14,
                         0, 0, 0, 0,
                         (void*)DAT_141a0e5e0, 6,
                         (void*)DAT_141a0e6d0, 0, 0, 0);
}
