// name: BSGraphics_ProcessGlobalObjectTable  // src: GUESS (confidence: low) (loops 64 slots of a global table, calling vtable+0x10 on each non-null entry)
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
// Calls vfunc+0x10 on each non-null entry of the 64-slot global table DAT_14332ff80; returns last result.
extern "C" char DAT_14332ff80[];
extern "C" __int64 sub_141012f40() {
    void** slot = (void**)g_BSGraphics_Renderer_Init_07b70_data;  // src: GUESS (high) walks the table entries
    ptrdiff_t remaining = 0x40;  // src: GUESS (high) loop counter for 64 slots
    __int64 result;  // src: GUESS (medium) last vfunc return value
    do {
        if (*slot)
            result = (*(__int64 (**)(void*))(*(char**)*slot + 0x10))(*slot);
        ++slot;
        --remaining;
    } while (remaining);
    return result;
}
