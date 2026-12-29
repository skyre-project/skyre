// name: SetFlagFromPointedByte  // src: GUESS (confidence: low) (a 14-byte leaf that reads a byte through a double pointer and stores whether it is nonzero into a global flag)
// sub_1415e1db0: reads the pointer stored at *textSlot, stores (byte at that pointer != 0) into DAT_1420da571, and returns the pointer.
#include "global_names.h"  // global names

extern "C" unsigned char DAT_1420da571;  // src: GUESS (confidence: medium) (a flag byte written with the result of the test)

extern "C" char* sub_1415e1db0(void* a1 /* src: GUESS (high) (unused by the body) */, char** textSlot /* src: GUESS (high) */) {
    char* result = *textSlot;
    g_MemoryManager_InitFunctorNodes_flag = *result != 0 ? 1 : 0;
    return result;
}
