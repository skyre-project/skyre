// name: Static_InitFloatSetting  // src: GUESS (confidence: low) (passes a global name string and a float default to a registration call, then copies a float global; )
// sub_1400dfe40: stores float const via stack out-param to sub_140aa4190, then copies a float global to DAT_1420c6818
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" long long QuantizeFloatToByte(void*, void*);  // 140aa4190
extern "C" char DAT_1420c6815[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141867468;
extern "C" float DAT_1420c6818;

extern "C" long long sub_1400dfe40() {
    float v = kFloat_1_copy10;
    s64 result = QuantizeFloatToByte(DAT_1420c6815, &v);
    DAT_1420c6818 = kFloat_3p40282e38;
    return result;
}
