// name: _StaticInit_ZeroNoneValue  // src: GUESS (confidence: low) (zeroes a 12-byte global "none" Value at DAT_1433d3978, then registers an atexit thunk)
// sub_1400fe2a0 -- static initialiser (no function head in the image): zero the 12-byte "none" Value at 0x1433D3978
// (u32 tag + 8-byte payload at +4; two overlapping qword stores) and register its atexit thunk.
#include <stdlib.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400fe2a0_DAT_1433d3978: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400fe2a0_DAT_1433d3978 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1400fe2a0_DAT_1433d3978) == 0x8, "Struct_1400fe2a0_DAT_1433d3978 layout");
}

extern "C" char DAT_1433d3978[];
extern "C" void BSFixedString_Release_On_c0700(void);  // 1417c0700

extern "C" void sub_1400fe2a0(void) {
    *(unsigned long long*)BSScript_ByteCode_Argument_NoneArgument = 0;
    *(unsigned long long*)((Struct_1400fe2a0_DAT_1433d3978*)BSScript_ByteCode_Argument_NoneArgument)->unk04 = 0;
    atexit(BSFixedString_Release_On_c0700);
}
