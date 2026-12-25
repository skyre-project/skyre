// name: Pathing_CallWithValueRef  // src: GUESS (confidence: low) (copies value to a stack temp and forwards its address to sub_1404dd150)
// sub_1404dab00: stores a3 in a stack temp and forwards (a2, &temp) to sub_1404dd150, returning its result.
#include "types/Struct_1404dd150.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" bool sub_1404dd150(Struct_1404dd150* target /* src: GUESS (medium) */, void* valuePtr /* src: GUESS (medium) */);

extern "C" bool sub_1404dab00(s64 ctx /* src: GUESS (low) */, Struct_1404dd150* target /* src: GUESS (medium) */, s64 value /* src: GUESS (medium) */) {
    // Copy onto the stack so the callee receives a pointer to it.
    s64 stored = value;  // src: GUESS (medium)
    return sub_1404dd150(target, &stored);
}
