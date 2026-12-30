// name: hkbEvaluateExpressionModifier_AssignResult  // src: GUESS (confidence: medium) (writes the result of an expression to its variable by type, or raises its event by the event mode; update calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_140b08f90_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b08f90_unk20_el {
    unsigned char _pad_0[0x4];
    signed char variableType;                  // 04  src: GUESS (medium)
    unsigned char _pad_5[0x1];          // 05
};
}

namespace {
// Struct_140b08f90_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b08f90_unk58 {
    unsigned char _pad_0[0xC8];
    void* symbolIdMap;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b08f90_unk58) == 0xD0, "Struct_140b08f90_unk58 layout");
}

namespace {
// Struct_140b08f90_unk60_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b08f90_unk60_el {
    signed char unk00;  // 00
    unsigned char _pad_1[0x3];
};
static_assert(sizeof(Struct_140b08f90_unk60_el) == 0x4, "Struct_140b08f90_unk60_el layout");
}

namespace {
// Struct_140b08f90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b08f90_unk00 {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
static_assert(sizeof(Struct_140b08f90_unk00) == 0x60, "Struct_140b08f90_unk00 layout");
}

namespace {
// Struct_140b08f90_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b08f90_v7 {
    unsigned char _pad_0[0x20];
    char* variableInfos;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b08f90_v7) == 0x28, "Struct_140b08f90_v7 layout");
}

namespace {
// Struct_140b08f90_pa: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b08f90_pa {
    Struct_140b08f90_unk00* context;      // 00  src: GUESS (low)
    void* behaviorGraph;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140b08f90_pa) == 0x10, "Struct_140b08f90_pa layout");
}

namespace {
// Struct_140b08f90_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b08f90_v10 {
    unsigned char _pad_0[0x50];
    Struct_140b08f90_unk60_el* minValues;   // 50  src: GUESS (medium)
    int count;                          // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    Struct_140b08f90_unk60_el* maxValues;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b08f90_v10) == 0x68, "Struct_140b08f90_v10 layout");
}

namespace {
// Struct_140b08f90_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b08f90_v5 {
    unsigned char _pad_0[0x88];
    Struct_140b08f90_v7* graphData;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x38];
    void* symbolIdMap;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b08f90_v5) == 0xD0, "Struct_140b08f90_v5 layout");
}

namespace {
// Struct_140b08f90_v9_unkD8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b08f90_v9::unkD8; class not known)
struct Struct_140b08f90_v9_unkD8 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140b08f90_v9_unkD8) == 0x18, "Struct_140b08f90_v9_unkD8 layout");
}

namespace {
// Struct_140b08f90_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b08f90_v9 {
    unsigned char _pad_0[0x88];
    void* graphData;  // 88  src: GUESS (low)
    unsigned char _pad_90[0x48];
    Struct_140b08f90_v9_unkD8* variableValueSet;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b08f90_v9) == 0xE0, "Struct_140b08f90_v9 layout");
}
extern "C" int hkbSymbolIdMap_translateId(void* a, void* b, int c);  // 140af0420

// Per-type clamp/store of a float value into an indexed slot array (switch on type byte).
extern "C" char sub_140b08f90(int varIdx /* src: GUESS (low) */, Struct_140b08f90_pa* pair /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    Struct_140b08f90_pa* pa = pair;
    Struct_140b08f90_v5* unk08 = (Struct_140b08f90_v5*)pa->behaviorGraph;
    float curValue = value;
    Struct_140b08f90_v7* unk88 = unk08->graphData;
    long long translateId = hkbSymbolIdMap_translateId(unk08->symbolIdMap, ((Struct_140b08f90_unk58*)pa->context->unk58)->symbolIdMap, varIdx);
    Struct_140b08f90_v9* unk58 = (Struct_140b08f90_v9*)(pa->context)->unk58;
    Struct_140b08f90_v10* graphData = (Struct_140b08f90_v10*)unk58->graphData;
    int cnt = graphData->count;
    bool g = cnt > 0;
    char ret = g;
    char* unk20 = unk88->variableInfos;
    switch (((Struct_140b08f90_unk20_el*)unk20)[(long long)varIdx].variableType) {
    case 0: {
        int convertedValue = value != 0.0f;
        ret = convertedValue;
        ((int*)unk58->variableValueSet->unk10)[translateId] = convertedValue;
        break;
    }
    case 1: {
        signed char signedByte = (signed char)(int)value;
        if (g) {
            signed char unk00 = graphData->maxValues[translateId].unk00;
            signed char minimumByte = graphData->minValues[translateId].unk00;
            if (signedByte >= minimumByte) {
                minimumByte = (signed char)(int)value;
                if (signedByte > unk00) minimumByte = unk00;
            }
            signedByte = minimumByte;
        }
        int convertedValue = signedByte;
        ((int*)unk58->variableValueSet->unk10)[translateId] = convertedValue;
        break;
    }
    case 2: {
        short signedShort = (short)(int)value;
        int convertedValue;
        if (g) {
            short maximumShort = *(short*)&graphData->maxValues[translateId].unk00;
            short minimumShort = *(short*)&graphData->minValues[translateId].unk00;
            if (signedShort < minimumShort)
                convertedValue = minimumShort;
            else {
                if (signedShort > maximumShort) signedShort = maximumShort;
                convertedValue = signedShort;
            }
        } else {
            convertedValue = signedShort;
        }
        ((int*)unk58->variableValueSet->unk10)[translateId] = convertedValue;
        break;
    }
    case 3: {
        int signedWord = value;
        if (g) {
            int maximumWord = *(int*)&graphData->maxValues[translateId].unk00;
            int minimumWord = *(int*)&graphData->minValues[translateId].unk00;
            if (signedWord < minimumWord)
                signedWord = minimumWord;
            else if (signedWord > maximumWord)
                signedWord = maximumWord;
        }
        ((int*)unk58->variableValueSet->unk10)[translateId] = signedWord;
        break;
    }
    case 4: {
        if (g) {
            float limit = *(float*)&graphData->minValues[translateId].unk00;
            if (value < limit || (limit = *(float*)&graphData->maxValues[translateId].unk00, value > limit))
                curValue = limit;
        }
        ((float*)unk58->variableValueSet->unk10)[translateId] = curValue;
        ret = *(int*)&curValue;
        break;
    }
    }
    return ret;
}
