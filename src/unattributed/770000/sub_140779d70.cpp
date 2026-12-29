// name: TESPackage::GetProcedureCountForType  // src: GUESS (confidence: medium) (Table lookup by procedureType, minus one outside; callers use it as the limit of the procedure index)
// sub_140779d70: signed-byte lookup table (0x32 entries); out of range -> -1.
#include "global_names.h"  // global names
extern "C" signed char DAT_1420b7970[];
extern "C" int sub_140779d70(unsigned index /* src: GUESS (medium) */) {
    if (index > 0x31) return -1;
    return g_AIProcess_LookupProcedureIndex_data[index];
}
