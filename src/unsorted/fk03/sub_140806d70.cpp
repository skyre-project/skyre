// name: VATS::GetFirstQueuedCommand  // src: GUESS (confidence: medium) (gives the first command of the VATS command list, null if it is empty; the attack code reads its weapon and action)
// sub_140806d70: returns first element of BSTArray-like container if size > 0, else 0
#include "types/Struct_14032f6c0.h"
#include "types/Struct_14067d590.h"
#include <stdint.h>

extern "C" Struct_14032f6c0* sub_140806d70(Struct_14067d590* list /* src: GUESS (low) */) {
    if (list->commandCount == 0)
        return nullptr;
    return (Struct_14032f6c0*)(*(void**)list->commands);
}
