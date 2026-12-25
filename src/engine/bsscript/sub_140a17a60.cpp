// name: Papyrus_Location_IsChild  // src: EXE (Papyrus native registration "Location"."IsChild")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSLocation.h"
#include "global_names.h"  // global names
extern "C" char DAT_14199adf8[];
extern "C" __int64 sub_140a17a60(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int messageId /* src: GUESS (low) */, BGSLocation* target /* src: GUESS (medium) */, BGSLocation* node /* src: GUESS (medium) */) {
    unsigned char found = 0;  // src: GUESS (medium)
    if (node) {
        // Walk the +0x48 chain from node, flagging when target is reached.
        while (1) {
            node = node->parentLoc;
            if (node == (void*)target)
                found = 1;
            if (!node)
                break;
            if (found)
                return found;  // src: GUESS (low)
        }
    } else {
        // No starting node: report via the object's vtable slot 2.
        self->PostErrorToLogger_2(str_CannotCheckLocationAgainstANoneLocation, messageId, 2);
    }
    return found;  // src: GUESS (low)
}
