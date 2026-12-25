// name: Papyrus_Debug_MessageBox  // src: EXE (Papyrus native registration "Debug"."MessageBox")
// sub_140a1f520: forwards *a4 with constant args (0, 0, 4, 0xA, &DAT_141b5a298, 0) to sub_1409625f0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned char MessageBoxMenu_Create_625f0(long long param_1, long long param_2, unsigned char param_3, unsigned param_4, unsigned param_5, long long param_6, ...);  // 1409625f0
extern "C" char DAT_141b5a298[];

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140a1f520(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 unusedArg2 /* src: GUESS (low) */, s64 unusedArg3 /* src: GUESS (low) */, u64* argsPtr /* src: GUESS (medium) */) {
    return (unsigned int)(unsigned char)(MessageBoxMenu_Create_625f0(*argsPtr, 0, 0, 4, 0xA, (long long)str_OK, 0LL));
}
