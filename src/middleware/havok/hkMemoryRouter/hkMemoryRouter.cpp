// hkMemoryRouter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkMemoryRouter.h
#include "types/hkMemoryRouter.h"
// Calls vtable slot 0x50 on subobjects at +0x60, +0x58, +0x68; tail-calls slot 0x50 on +0x50.
namespace {
// Struct_140aa3930_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa3930_base {
    unsigned char _pad_0[0x50];
    void* unk50;                        // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
};
static_assert(sizeof(Struct_140aa3930_base) == 0x70, "Struct_140aa3930_base layout");
}

// sub_140aa3930  name: hkMemoryRouter::resetPeakMemoryStatistics  // src: FO4_PDB (hkMemoryRouter::resetPeakMemoryStatistics, exact hash of the masked bytes, unique on both sides)
// Calls vtable slot 0x50 on subobjects at +0x60, +0x58, +0x68; tail-calls slot 0x50 on +0x50.
long long hkMemoryRouter::resetPeakMemoryStatistics() {
    SKD_FN(140aa3930);
    Struct_140aa3930_base* self = (Struct_140aa3930_base*)this;
    Struct_140aa3930_base* base = self;  // src: GUESS (medium)
    void* subobj;  // src: GUESS (medium)
    subobj = base->unk60;
    (*(void (**)(void*))(*(char**)subobj + 0x50))(subobj);
    subobj = base->unk58;
    (*(void (**)(void*))(*(char**)subobj + 0x50))(subobj);
    subobj = base->unk68;
    (*(void (**)(void*))(*(char**)subobj + 0x50))(subobj);
    subobj = base->unk50;
    return (*(long long (**)(void*))(*(char**)subobj + 0x50))(subobj);
}
