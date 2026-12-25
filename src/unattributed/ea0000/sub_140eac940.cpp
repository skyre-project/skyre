#include <stddef.h>
#include "global_names.h"  // global names
// name: _NiAlignedRealloc  // src: FO4_PDB (order: between 140eac790 and 140eaca90; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 223, here 226)
// Dispatches via the object at *DAT_143281328 (vtbl +0x10 / +0x18 / +0x08) based on null-ness of a1/a2.
extern "C" void* DAT_143281328;

extern "C" long long sub_140eac940(long long handle /* src: GUESS (low) */, ptrdiff_t count /* src: GUESS (low) */, long long flags /* src: GUESS (low) */) {
    void* dispatcher;  // src: GUESS (medium) (object loaded from DAT_143281328)
    long long secondArg;  // src: GUESS (low) (copy of flags)
    long long firstArg;  // src: GUESS (low) (count, or 1 when zero)
    if (count) {
        if (handle) {
            secondArg = flags;
            dispatcher = *(void**)NiMemManager_ms_pkMemManager;
            firstArg = count;
            return (*(long long (**)(void*, long long, long long*, long long*, int, bool, long long, long long, int, long long))(*(char**)dispatcher + 0x18))(
                dispatcher, handle, &firstArg, &secondArg, 8, false, -1LL, 0, -1, 0);
        }
    } else if (handle) {
        dispatcher = *(void**)NiMemManager_ms_pkMemManager;
        (*(void (**)(void*, long long, int))(*(char**)dispatcher + 0x10))(dispatcher, handle, 0xA);
        return 0;
    }
    secondArg = flags;
    firstArg = count ? count : 1;
    dispatcher = *(void**)NiMemManager_ms_pkMemManager;
    return (*(long long (**)(void*, long long*, long long*, int, bool, long long, int, long long))(*(char**)dispatcher + 0x8))(
        dispatcher, &firstArg, &secondArg, 7, false, 0LL, -1, 0LL);
}
