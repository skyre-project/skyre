// name: hkbBoolVariableSequencedData::hkbBoolVariableSequencedData  // src: FO4_PDB (hkbBoolVariableSequencedData::hkbBoolVariableSequencedData, vtref sim 0.77)
// Copies the samples and the variable they set.
#include "types/hkbBoolVariableSequencedData.h"
#include "types/hkbBoolVariableSequencedDataSample.h"
#include "havok_array_copy.h"
#include "global_names.h"

extern "C" char DAT_1419e2610[];  // the vtable of hkbBoolVariableSequencedData

extern "C" hkbBoolVariableSequencedData* sub_140b1b190(hkbBoolVariableSequencedData* self, const hkbBoolVariableSequencedData* source) {
    havok::InitObject(self, hkbBoolVariableSequencedData_vftable);
    havok::InitArray(self->samples);
    self->variableIndex = source->variableIndex;
    havok::AssignAndConstruct(self->samples, source->samples);
    return self;
}
