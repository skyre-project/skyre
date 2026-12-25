// name: FlagFromPointedByte  // src: GUESS (confidence: low) (no name in the packet; the function stores a flag derived from a byte it reads through a pointer chain)
// sub_1415e1d90: loads the pointer stored at *slot, stores whether the byte it points to is non-zero into a global flag, and returns that pointer.
#include "global_names.h"  // global names

extern "C" unsigned char DAT_1420da572;  // the flag written by this function

extern "C" char* sub_1415e1d90(void* unused /* src: GUESS (high) (retail never reads it) */,
                               char** slot /* src: GUESS (high) (pointer to a pointer to the byte) */) {
    char* target = *slot;
    g_MemoryManager_InitFunctorNodes_flag_2 = (*target != 0) ? 1 : 0;
    return target;
}
