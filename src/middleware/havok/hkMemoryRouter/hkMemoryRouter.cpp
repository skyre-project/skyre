// hkMemoryRouter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkMemoryRouter.h
#include "types/hkMemoryRouter.h"
// Calls vtable slot 0x50 on subobjects at +0x60, +0x58, +0x68; tail-calls slot 0x50 on +0x50.

// sub_140aa3930  name: hkMemoryRouter::resetPeakMemoryStatistics  // src: FO4_PDB (hkMemoryRouter::resetPeakMemoryStatistics, exact hash of the masked bytes, unique on both sides)
// Calls vtable slot 0x50 on subobjects at +0x60, +0x58, +0x68; tail-calls slot 0x50 on +0x50.
long long hkMemoryRouter::resetPeakMemoryStatistics() {
    SKD_FN(140aa3930);
    hkMemoryRouter* self = this;
    hkMemoryRouter* base = self;  // src: GUESS (medium)
    void* subobj;  // src: GUESS (medium)
    subobj = base->debug;
    (*(void (**)(void*))(*(char**)subobj + 0x50))(subobj);
    subobj = base->heap;
    (*(void (**)(void*))(*(char**)subobj + 0x50))(subobj);
    subobj = base->solver;
    (*(void (**)(void*))(*(char**)subobj + 0x50))(subobj);
    subobj = base->temp;
    return (*(long long (**)(void*))(*(char**)subobj + 0x50))(subobj);
}
