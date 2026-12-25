// name: Papyrus_Cell_GetFactionOwner  // src: EXE (Papyrus native registration "Cell"."GetFactionOwner")
// sub_140a3ed60: returns sub_1402be530(a3) if non-null with byte[+0x1a]==0xB, else null
#include "types/TESForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>

extern "C" void* sub_140a3ed60(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, TESObjectCELL* ref /* src: GUESS (medium) */) {
    TESForm* result = 0;  // src: GUESS (high)
    _ReadWriteBarrier();
    TESForm* candidate = (TESForm*)ref->GetOwner();  // src: GUESS (medium) [retyped candidate -> TESForm: GUESS (confidence: medium), read off the code]
    // Only accept the candidate when its type byte at +0x1a is 0xB.
    if (candidate && candidate->formType == 0xB)
        result = candidate;
    return result;
}
