// name: hkaFootstepAnalysisInfoContainer::InitTypeInfo  // src: GUESS (confidence: medium) (fills a static type-info record name strings, function slots, size 0x20 for the hkaFootstepAnalysisI)
// sub_1400df080: static init thunk filling the hkaFootstepAnalysisInfoContainer type-info record (size 0x20).
#include "global_names.h"  // global names
struct Opaque_1400df080_result;
extern "C" void* GetGlobal_fbbf0();  // 140bfbbf0
extern "C" void hkaFootstepAnalysisInfoContainer_dtor_faf70(char* a);  // 140bfaf70
extern "C" void sub_140bfaf90(char* a);
extern "C" char str_141a0c140[];
extern "C" char str_141a0c168[];
extern "C" void* DAT_143270430;
extern "C" void* DAT_143270410;
extern "C" void* DAT_143270418;
extern "C" void* DAT_143270420;
extern "C" void* DAT_143270428;
extern "C" long long DAT_143270438;

extern "C" void* sub_1400df080() {
    Opaque_1400df080_result* result = (Opaque_1400df080_result*)(GetGlobal_fbbf0());
    DAT_143270430 = result;
    hkaFootstepAnalysisInfoContainerTypeInfo = (void*)str_hkaFootstepAnalysisInfoContainer;
    DAT_143270418 = (void*)str_hkaFootstepAnalysisInfoContainer_2;
    DAT_143270420 = (void*)hkaFootstepAnalysisInfoContainer_dtor_faf70;
    DAT_143270428 = (void*)sub_140bfaf90;
    DAT_143270438 = 0x20;
    return result;
}
