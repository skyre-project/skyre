// name: scePadInit  // src: FO4_PDB (scePadInit, obj ?, exact hash of the masked bytes, unique on both sides)
// Prepares the gamepad library; a second call does nothing.
#include "sce_pad_init.h"
#include "global_names.h"

extern "C" ScePadAllocate DAT_1417c8d58;  // free of the C library
extern "C" ScePadFree DAT_1417c8d60;  // malloc of the C library

extern "C" int sub_140e7b320() {
    if (g_bScePadInitialized)
        return 0;
    if (!import_free || !import_malloc)
        return kScePadInvalidArgument;
    return ScePadStart(import_free, import_malloc);
}
