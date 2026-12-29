// name: BGSGamebryoSequenceGenerator_InitTypeInfo  // src: GUESS (confidence: medium) (fills a static type-info record with name, !name, two function pointers, result and size 0x70)
// sub_1400dc570: registers BGSGamebryoSequenceGenerator type-info record (name, !name, 2 fn ptrs, result, size 0x70)
#include "global_names.h"  // global names
struct Opaque_1400dc570_r;
extern "C" void* getVtableBGSGamebryoSequenceGenerator();  // 140bb01a0
extern "C" void BGSGamebryoSequenceGenerator_BGSGamebryoSequenceGenerator_IfNotNull(char* a);  // 140bafd30
extern "C" void sub_140bafd40(char* a);

extern "C" void* DAT_1432667f0;
extern "C" void* DAT_1432667f8;
extern "C" void* DAT_143266800;
extern "C" void* DAT_143266808;
extern "C" void* DAT_143266810;
extern "C" long long DAT_143266818;
extern "C" char DAT_141a00e18[];
extern "C" char DAT_141a00eb8[];

extern "C" void* sub_1400dc570() {
    Opaque_1400dc570_r* r = (Opaque_1400dc570_r*)(getVtableBGSGamebryoSequenceGenerator());
    DAT_143266810 = r;
    BGSGamebryoSequenceGeneratorTypeInfo = (void*)str_BGSGamebryoSequenceGenerator;
    DAT_1432667f8 = (void*)str_BGSGamebryoSequenceGenerator_2;
    DAT_143266800 = (void*)BGSGamebryoSequenceGenerator_BGSGamebryoSequenceGenerator_IfNotNull;
    DAT_143266808 = (void*)sub_140bafd40;
    DAT_143266818 = 0x70;
    return r;
}
