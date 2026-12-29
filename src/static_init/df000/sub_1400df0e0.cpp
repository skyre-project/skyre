// name: InitHkaFootstepAnalysisInfoTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record name strings, two fn ptrs, size 0xd0 with a comment naming hkaFootstepAnaly)
// Type-info record init for hkaFootstepAnalysisInfo (name, "!"-name, 2 fn ptrs, result, size 0xd0).
#include "global_names.h"  // global names
struct Opaque_1400df0e0_result;
extern "C" void* hkaFootstepAnalysisInfo_getVtable();  // 140bfbbd0
extern "C" void hkaFootstepAnalysisInfo_hkaFootstepAnalysisInfo_IfNotNull(char* a);  // 140bfaf50
extern "C" void sub_140bfaf60(char* a);
extern "C" char str_141a0c108[];
extern "C" char str_141a0c120[];
extern "C" void* DAT_1432703b0;
extern "C" void* DAT_143270390;
extern "C" void* DAT_143270398;
extern "C" void* DAT_1432703a0;
extern "C" void* DAT_1432703a8;
extern "C" long long DAT_1432703b8;

extern "C" void* sub_1400df0e0(void) {
    Opaque_1400df0e0_result* result;
    result = (Opaque_1400df0e0_result*)(hkaFootstepAnalysisInfo_getVtable());
    DAT_1432703b0 = result;
    hkaFootstepAnalysisInfoTypeInfo = (void*)str_hkaFootstepAnalysisInfo;
    DAT_143270398 = (void*)str_hkaFootstepAnalysisInfo_2;
    DAT_1432703a0 = (void*)hkaFootstepAnalysisInfo_hkaFootstepAnalysisInfo_IfNotNull;
    DAT_1432703a8 = (void*)sub_140bfaf60;
    DAT_1432703b8 = 0xD0;
    return result;
}
