// name: hkbVariableBindingSet::initMemberOffsets  // src: LE_MAP (?initMemberOffsets@hkbVariableBindingSet@@QAEXPAVhkbBindable@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140affaf0: apply sub_140affb60 to each 0x28-byte record of the array at
// +0x10 (count at +0x18, signed compare guards the empty case).
#include "types/hkbBindable.h"
#include "types/hkbVariableBindingSet.h"
extern "C" void hkbVariableBindingSet_initMemberOffsets_ffb60(hkbVariableBindingSet* self, long long rec, void* arg);  // 140affb60

extern "C" void sub_140affaf0(hkbVariableBindingSet* self, hkbBindable* bindable /* name src: FO4_PDB */) {
    if ((int)(unsigned int)self->bindings.size <= 0)
        return;
    unsigned long long size = (unsigned int)self->bindings.size;
    long long offset = 0;
    do {
        hkbVariableBindingSet_initMemberOffsets_ffb60(self, (long long)self->bindings.data + offset, bindable);
        offset += 0x28;
        --size;
    } while (size != 0);
}
