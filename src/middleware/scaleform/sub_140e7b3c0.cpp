// name: scePadInit2  // src: FO4_PDB (scePadInit2, obj ?, callerprop (fixpoint) sim 1.00)
// Prepares the gamepad library with the caller's own functions for memory; a second call does nothing.
#include "sce_pad_init.h"
#include "global_names.h"

namespace {
struct MemoryFunctions {
    ScePadFree free;                    // 00
    ScePadAllocate allocate;            // 08
};
}  // namespace

extern "C" int sub_140e7b3c0(const MemoryFunctions* memory) {
    if (g_bScePadInitialized)
        return 0;
    if (!memory || !memory->allocate || !memory->free)
        return kScePadInvalidArgument;
    return ScePadStart(memory->allocate, memory->free);
}
