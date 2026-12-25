// name: Papyrus_Location_GetRefTypeDeadCount  // src: EXE (Papyrus native registration "Location"."GetRefTypeDeadCount")
// sub_140a17880: if a4 non-null, forward to sub_14029a870; else vcall error msg at vtbl+0x10 and return 0
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSLocationRefType.h"
#include "types/BGSLocation.h"

extern "C" int sub_140a17880(BSScript__Internal__VirtualMachine* apVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, BGSLocation* apSelf /* name src: FO4_PDB */, BGSLocationRefType* refType /* src: GUESS (medium) */) {
    if (refType)
        return apSelf->GetRefTypeFlagValueCount(refType, 0, 1, nullptr, 1, 0);
    // Error path: report through the object's virtual error method (vtbl slot 2)
    apVM->PostErrorToLogger_2("Cannot get a count from a None location ref type", auiStackID, 2);
    return 0;
}
