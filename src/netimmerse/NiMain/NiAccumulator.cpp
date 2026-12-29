// NiAccumulator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAccumulator.h
#include "types/NiObject.h"
#include "types/NiBackToFrontAccumulator.h"
#include "types/NiAccumulator.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiObject;
extern "C" NiObject* NiObject_ctor(NiObject*);  // 140edcbc0
extern "C" char vtbl_141a50310[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" long long NiCloningProcess_AddCloneMapping(void*, void*, void*);  // 140edc750

// sub_140f1eda0  name: NiAccumulator::NiAccumulator  // src: LE_MAP (??0NiAccumulator@@QAE@XZ, matched by the vtables it references: NiAccumulator)
// sub_140f1eda0 -- constructor of NiAccumulator: NiObject base ctor (sub_140edcbc0), install vtable, clear the camera pointer at +0x10.
NiAccumulator* NiAccumulator::Construct() {
    SKD_FN(140f1eda0);
    NiBackToFrontAccumulator* self = (NiBackToFrontAccumulator*)this;
    NiObject_ctor(self);
    self->camera = nullptr;
    *(void**)self = vtbl_141a50310;
    return self;
}

// sub_140f1ee00  name: NiAccumulator::~NiAccumulator  // src: COMMONLIB (vtable slot 0x0: ~NiAccumulator() override = default)
NiAccumulator* NiAccumulator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f1ee00);
    *(char**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140f1ed40  name: NiAccumulator::CopyMembers  // src: FO4_PDB (NiAccumulator::CopyMembers; confidence: medium; stands at the same place in 1 paired function; size 1.0)
long long NiAccumulator::CopyMembers(void* b, void* c) {
    SKD_FN(140f1ed40);
    void* a = (void*)this;
    return NiCloningProcess_AddCloneMapping(a, b, c);
}
