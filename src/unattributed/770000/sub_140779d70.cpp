// name: AIProcess::LookupProcedureIndex  // src: GUESS (confidence: low) (bounds-checked 0x32-entry signed-byte table lookup; callers are AIProcess procedure-index functions)
// sub_140779d70: signed-byte lookup table (0x32 entries); out of range -> -1.
#include "global_names.h"  // global names
extern "C" signed char DAT_1420b7970[];
extern "C" int sub_140779d70(unsigned index /* src: GUESS (medium) */) {
    if (index > 0x31) return -1;
    return g_AIProcess_LookupProcedureIndex_data[index];
}
