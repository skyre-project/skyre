// name: hkbIntVariableSequencedData::hkbIntVariableSequencedData  // src: FO4_PDB (hkbIntVariableSequencedData::hkbIntVariableSequencedData, vtref sim 0.77)
// Copies the samples and the variable they set.
#include "types/hkbIntVariableSequencedData.h"
#include "types/hkbIntVariableSequencedDataSample.h"
#include "havok_array_copy.h"
#include "global_names.h"

extern "C" char DAT_1419e2638[];  // the vtable of hkbIntVariableSequencedData

extern "C" hkbIntVariableSequencedData* sub_140b1b3d0(hkbIntVariableSequencedData* self, const hkbIntVariableSequencedData* source) {
    havok::InitObject(self, hkbIntVariableSequencedData_vftable);
    havok::InitArray(self->samples);
    self->variableIndex = source->variableIndex;
    havok::AssignAndConstruct(self->samples, source->samples);
    return self;
}
