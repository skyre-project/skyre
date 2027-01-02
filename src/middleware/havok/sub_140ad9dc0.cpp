// name: hkbWorld::beginStepMultithreaded  // src: LE_MAP (?beginStepMultithreaded@hkbWorld@@QAEXM@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140ad9dc0: call sub_140ada580(this,f); then flag at +0x158 selects +0x159 = 1 or (sub_140adade0(this,f); +0x159 = 2).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/Struct_140ad9980.h"
extern "C" void hkbWorld_allocateWorkingData(Struct_140ad9980* self, float f);  // 140ada580
extern "C" void hkbWorld_updateAllCharacters(Struct_140ad9980* self, float f);  // 140adade0

extern "C" void sub_140ad9dc0(Struct_140ad9980* self, float f) {
    hkbWorld_allocateWorkingData(self, f);
    if (self->unk158) {
        self->unk159 = 1;
    } else {
        hkbWorld_updateAllCharacters(self, f);
        self->unk159 = 2;
    }
}
