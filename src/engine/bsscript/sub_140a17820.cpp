// name: Papyrus_Location_GetRefTypeAliveCount  // src: EXE (Papyrus native registration "Location"."GetRefTypeAliveCount")
// sub_140a17820: if a4 != null forward to sub_14029a870(a3,a4,0,0,null,1,0); else vcall(+0x10) error message, return 0
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSLocationRefType.h"
#include "types/BGSLocation.h"
#include "global_names.h"  // global names
extern "C" char DAT_14199adc0[];

extern "C" int sub_140a17820(BSScript__Internal__VirtualMachine* apVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, BGSLocation* apSelf /* name src: FO4_PDB */, BGSLocationRefType* key /* src: GUESS (medium) */) {
    if (key)
        return apSelf->GetRefTypeFlagValueCount(key, 0, 0, nullptr, 1, 0);
    // Missing key: report through the owner's vtable log slot (+0x10).
    apVM->PostErrorToLogger_2(str_CannotGetACountFromANoneLocationRefType, auiStackID, 2);
    return 0;
}
