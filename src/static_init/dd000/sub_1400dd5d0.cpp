// name: BSOffsetAnimationGenerator::InitTypeInfo  // src: GUESS (confidence: medium) (fills type-info globals with name strings, fn ptrs, size 0xB0, returns record)
// Initialises the BSOffsetAnimationGenerator type-info record (names, fn ptrs, result, size 0xB0).
#include "global_names.h"  // global names
struct Opaque_1400dd5d0_r;
extern "C" void* BSOffsetAnimationGenerator_getVtable();  // 140bb03f0
extern "C" void sub_140bafcd0(char* a);
extern "C" void sub_140bafce0(char* a);
extern "C" char DAT_141a01b30[];
extern "C" char str_141a01c38[];
extern "C" void* DAT_143266710;
extern "C" void* DAT_1432666f0;
extern "C" void* DAT_1432666f8;
extern "C" void* DAT_143266700;
extern "C" void* DAT_143266708;
extern "C" long long DAT_143266718;

extern "C" void* sub_1400dd5d0() {
    Opaque_1400dd5d0_r* r = (Opaque_1400dd5d0_r*)(BSOffsetAnimationGenerator_getVtable());
    DAT_143266710 = r;
    BSOffsetAnimationGeneratorTypeInfo = (void*)str_BSOffsetAnimationGenerator;
    DAT_1432666f8 = (void*)str_BSOffsetAnimationGenerator_2;
    DAT_143266700 = (void*)sub_140bafcd0;
    DAT_143266708 = (void*)sub_140bafce0;
    DAT_143266718 = 0xb0;
    return r;
}
