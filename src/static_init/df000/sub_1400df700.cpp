// name: InitHkaSkeletonMapperClassInfo  // src: GUESS (confidence: medium) (fills hkaSkeletonMapper type-info globals with name strings, function pointers, size 0x90)
// Static init thunk: fills hkaSkeletonMapper type-info record (6 slots) and returns the f() result.
#include "global_names.h"  // global names
struct Opaque_1400df700_result;
extern "C" void* hkaSkeletonMapper_getVtable();  // 140bfbc70
extern "C" void hkaSkeletonMapper_dtor_fae80(char* a);  // 140bfae80
extern "C" void sub_140bfaea0(char* a);
extern "C" char DAT_141a0bf40[];
extern "C" char str_141a0bf58[];
extern "C" void* DAT_143270150;
extern "C" void* DAT_143270158;
extern "C" void* DAT_143270160;
extern "C" void* DAT_143270168;
extern "C" void* DAT_143270170;
extern "C" unsigned long long DAT_143270178;

extern "C" void* sub_1400df700() {
    Opaque_1400df700_result* result = (Opaque_1400df700_result*)(hkaSkeletonMapper_getVtable());
    DAT_143270170 = result;
    hkaSkeletonMapperTypeInfo = (void*)str_hkaSkeletonMapper;
    DAT_143270158 = (void*)str_hkaSkeletonMapper_2;
    DAT_143270160 = (void*)hkaSkeletonMapper_dtor_fae80;
    DAT_143270168 = (void*)sub_140bfaea0;
    DAT_143270178 = 0x90;
    return result;
}
