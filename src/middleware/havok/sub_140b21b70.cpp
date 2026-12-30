// name: hkbCompiledExpressionSet::getVariableAsFloat  // src: GUESS (confidence: medium) (maps the variable id and converts its bool, integer or real value to a float)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b21b70: switch on record tag byte, load/convert value at a2->+0x10[v7] to float.
#include "types/hkbVariableValueSet.h"
#include <string.h>

namespace {
// Struct_140b21b70_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b21b70_a1_el {
    unsigned char _pad_0[0x4];
    signed char variableType;                  // 04  src: GUESS (medium)
    unsigned char _pad_5[0x1];          // 05
};
}

namespace {
// Struct_140b21b70_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b21b70_data_el {
    int wordValue;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b21b70_data_el) == 0x4, "Struct_140b21b70_data_el layout");
}

extern "C" int hkbSymbolIdMap_translateId(long long, long long, int);  // 140af0420

extern "C" float sub_140b21b70(char** varTable /* src: GUESS (high) */, hkbVariableValueSet* variableValueSet, long long from /* src: GUESS (medium) */, long long toIdMap /* src: GUESS (medium) */, int varIdx /* src: GUESS (high) */) {
    int translateId = hkbSymbolIdMap_translateId(from, toIdMap, varIdx);
    switch (((Struct_140b21b70_a1_el*)(*varTable))[varIdx].variableType) {
    case 0:
        return ((Struct_140b21b70_data_el*)variableValueSet->wordVariableValues.data)[translateId].wordValue != 0;
    case 1:
        return *(signed char*)&((Struct_140b21b70_data_el*)variableValueSet->wordVariableValues.data)[translateId].wordValue;
    case 2:
        return *(short*)&((Struct_140b21b70_data_el*)variableValueSet->wordVariableValues.data)[translateId].wordValue;
    case 3:
        return ((Struct_140b21b70_data_el*)variableValueSet->wordVariableValues.data)[translateId].wordValue;
    case 4: {
        unsigned int u = ((Struct_140b21b70_data_el*)variableValueSet->wordVariableValues.data)[translateId].wordValue;
        float f;
        memcpy(&f, &u, sizeof(f));
        return f;
    }
    case 5:
        if (!((long long*)variableValueSet->variantVariableValues.data)[((Struct_140b21b70_data_el*)variableValueSet->wordVariableValues.data)[translateId].wordValue])
            return 0.0f;
        return 1.0f;
    default:
        return 0.0f;
    }
}
