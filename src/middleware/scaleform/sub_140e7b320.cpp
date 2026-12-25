// name: scePadInit  // src: FO4_PDB (scePadInit, obj ?, exact hash of the masked bytes, unique on both sides)
// Prepares the gamepad library; a second call does nothing.
#include "sce_pad_init.h"

extern "C" ScePadAllocate DAT_1417c8d58;  // malloc of the C library
extern "C" ScePadFree DAT_1417c8d60;  // free

extern "C" int sub_140e7b320() {
    if (DAT_1432768f6)
        return 0;
    if (!DAT_1417c8d58 || !DAT_1417c8d60)
        return kScePadInvalidArgument;
    return ScePadStart(DAT_1417c8d58, DAT_1417c8d60);
}
