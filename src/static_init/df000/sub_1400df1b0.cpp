// name: hkaInterleavedUncompressedAnimation_InitClassInfo  // src: GUESS (confidence: medium) (fills six class-info slots with name strings, vtable-like function pointers, and size 0x58, returns )
// sub_1400df1b0: type-info record init (hkaInterleavedUncompressedAnimation), stores 6 slots + size 0x58
#include "global_names.h"  // global names
struct Opaque_1400df1b0_r;
extern "C" void* GetGlobal_fbc00();  // 140bfbc00
extern "C" void hkaInterleavedUncompressedAnimation_dtor_fab70(char* a);  // 140bfab70
extern "C" void sub_140bfab90(char* a);
extern "C" char DAT_141a0ba18[];
extern "C" char str_141a0ba40[];
extern "C" void* DAT_14326fc20;
extern "C" void* DAT_14326fc28;
extern "C" void* DAT_14326fc30;
extern "C" void* DAT_14326fc38;
extern "C" void* DAT_14326fc40;
extern "C" long long DAT_14326fc48;

extern "C" void* sub_1400df1b0() {
    Opaque_1400df1b0_r* r = (Opaque_1400df1b0_r*)(GetGlobal_fbc00());
    DAT_14326fc40 = r;
    hkaInterleavedUncompressedAnimationTypeInfo = (void*)str_hkaInterleavedUncompressedAnimation;
    DAT_14326fc28 = (void*)str_hkaInterleavedUncompressedAnimation_2;
    DAT_14326fc30 = (void*)hkaInterleavedUncompressedAnimation_dtor_fab70;
    DAT_14326fc38 = (void*)sub_140bfab90;
    DAT_14326fc48 = 0x58;
    return r;
}
