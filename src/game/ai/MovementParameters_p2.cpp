// MovementParameters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementParameters.h
#include "types/MovementParameters.h"
#include "global_names.h"  // global names
extern "C" int DAT_1431ec808;
extern "C" char str_1418cc570[];
extern "C" void BSCRC32_GenerateCRC_e2240(void*, const char*, int);  // 140ce2240

// sub_140472940  name: MovementParameters::GetClassType  // src: FO4_PDB (MovementParameters::GetClassType, Diaphora partial match (Same KOKA hash and constants, ratio 0.741), agrees with candidate rank 1)
// sub_140472940 -- lazily register the "MovementParameters" type id and return it
// static
int MovementParameters::GetClassType() {
    SKD_FN(140472940);
    if (MovementParameters_GetClassType_icrc == 0) BSCRC32_GenerateCRC_e2240(&MovementParameters_GetClassType_icrc, str_MovementParameters, 0);
    return MovementParameters_GetClassType_icrc;
}
