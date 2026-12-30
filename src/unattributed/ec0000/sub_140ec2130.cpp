// name: <lambda_d32747a9264d38d32cf26688b887e354>::<helper_func_cdecl>  // src: FO4_PDB (<lambda_d32747a9264d38d32cf26688b887e354>::<helper_func_cdecl>, exact hash of the masked bytes, unique on both sides)
// sub_140ec2130: if *a1 is non-null, ResetEvent() each handle in the array (count at +8, handles at [v1]).
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140ec2130_eventGroup: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec2130_eventGroup {
    long long handles;                    // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ec2130_eventGroup) == 0x10, "Struct_140ec2130_eventGroup layout");
}

extern "C" BOOL sub_140ec2130(s64* eventGroupRef /* src: GUESS (low) */) {
    Struct_140ec2130_eventGroup* eventGroup = (Struct_140ec2130_eventGroup*)(*eventGroupRef);  // src: GUESS (medium) pointer to group struct
    BOOL lastResult;  // src: GUESS (medium) result of last ResetEvent; uninitialised if count is 0
    if (eventGroup) {
        for (unsigned index = 0; index < eventGroup->count; index++) {  // src: GUESS (high) loop over count
            lastResult = ResetEvent(*(HANDLE*)(eventGroup->handles + 8 * (__int64)index));
        }
    }
    return lastResult;  // src: GUESS (low)
}
