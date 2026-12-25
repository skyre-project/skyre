// bhkThreadMemoryRouter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkThreadMemoryRouter.h
#include "types/bhkThreadMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" int DAT_1433387c8;

// sub_1410a1290  name: bhkThreadMemoryRouter::WaitMainInit  // src: FO4_PDB (bhkThreadMemoryRouter::WaitMainInit, exact hash of the masked bytes, unique on both sides)
// Spin-wait until DAT_1433387c8 becomes nonzero, sleeping 1ms per iteration.
// static
void bhkThreadMemoryRouter::WaitMainInit() {
    SKD_FN(1410a1290);
    while (!uibhkSystemMainThreadInitCalled)
        Sleep(1u);
}
