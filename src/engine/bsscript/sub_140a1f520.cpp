// name: Papyrus_Debug_MessageBox  // src: EXE (Papyrus native registration "Debug"."MessageBox")
// sub_140a1f520: forwards *a4 with constant args (0, 0, 4, 0xA, &DAT_141b5a298, 0) to sub_1409625f0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0
extern "C" char DAT_141b5a298[];

// body: MUDCRAB (unmapped/support/Obja1f520.cpp)
// returns the callee's al as it is; the original does not widen the value
extern "C" unsigned char sub_140a1f520(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 unusedArg2 /* src: GUESS (low) */, s64 unusedArg3 /* src: GUESS (low) */, u64* argsPtr /* src: GUESS (medium) */) {
    return MessageBoxMenu_Create_625f0(*argsPtr, 0, 0, 4, 0xA, (long long)str_OK, 0LL);
}
