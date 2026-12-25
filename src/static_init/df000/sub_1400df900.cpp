// name: hkaSplineCompressedAnimation::StaticInit  // src: GUESS (confidence: high) (writes type name string, mangled "!" name, ctor/dtor slots, size 0xB0)
// sub_1400df900: static init for hkaSplineCompressedAnimation type-info record (6 slots, size 0xB0)
#include "global_names.h"  // global names
struct Opaque_1400df900_r;
extern "C" void* GetGlobal_fbca0();  // 140bfbca0
extern "C" void hkaSplineCompressedAnimation_dtor_fac90(char* a, char* b);  // 140bfac90
extern "C" void sub_140bfacb0(char* a);
extern "C" void* DAT_14326fe30;
extern "C" void* DAT_14326fe10;
extern "C" void* DAT_14326fe18;
extern "C" void* DAT_14326fe20;
extern "C" void* DAT_14326fe28;
extern "C" long long DAT_14326fe38;
extern "C" void* sub_1400df900() {
    Opaque_1400df900_r* r = (Opaque_1400df900_r*)(GetGlobal_fbca0());
    DAT_14326fe30 = r;
    hkaSplineCompressedAnimationTypeInfo = (void*)"hkaSplineCompressedAnimation";
    DAT_14326fe18 = (void*)"!hkaSplineCompressedAnimation";
    DAT_14326fe20 = (void*)hkaSplineCompressedAnimation_dtor_fac90;
    DAT_14326fe28 = (void*)sub_140bfacb0;
    DAT_14326fe38 = 0xB0;
    return r;
}
