// name: `anonymous namespace'::GetLipAnim_Util  // src: LE_MAP (?GetLipAnim_Util@?A0xd0b24259@@YAPBVLipSynchAnim@@AAUHighProcessData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14071e1f0: returns *(p->field_3B8 + 0x28) when field_3B8's state bits at +0xC are 3 or 4, else null
#include "types/Struct_1402474c0.h"
#include "types/Struct_1406f5f90.h"
#include "types/HighProcessData.h"
#include <intrin.h>
#include <stdint.h>

extern "C" Struct_1402474c0* sub_14071e1f0(HighProcessData* highProcessData) {
    Struct_1406f5f90* unk3B8 = highProcessData->lipSynchAnimHandle;
    if (unk3B8 && (((unk3B8->stateAndRefCount & 0x70000000u) - 0x30000000u) & 0xEFFFFFFFu) == 0) {
        _ReadWriteBarrier();
        Struct_1406f5f90* stateObject = highProcessData->lipSynchAnimHandle;
        if (stateObject)
            return stateObject->lipAnim;
    }
    return nullptr;
}
