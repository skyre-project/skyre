// name: hkbIntVariableSequencedData::update  // src: LE_MAP (?update@hkbIntVariableSequencedData@@UAEXPAVhkbSequence@@ABVhkbContext@@MAAVhkbEventQueue@@PAVhkbSymbolIdMap@@AAH@Z, matched by vtable slot 0x3 of hkbIntVariableSequencedData)
// sub_140b1b4e0: hkbVariableSequencedData::sampleIntOrBoolVariable
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b1b4e0_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1b4e0_p0 {
    unsigned char _pad_0[0x58];
    unsigned char behaviorGraph[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1b4e0_p0) == 0x60, "Struct_140b1b4e0_p0 layout");
}

namespace {
// Struct_140b1b4e0_p0_2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1b4e0_p0_2 {
    unsigned char _pad_0[0x58];
    unsigned char behaviorGraph[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1b4e0_p0_2) == 0x60, "Struct_140b1b4e0_p0_2 layout");
}

namespace {
// Struct_140b1b4e0_p58: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1b4e0_p58 {
    unsigned char _pad_0[0xC8];
    unsigned char variableIdMap[0x8];  // C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1b4e0_p58) == 0xD0, "Struct_140b1b4e0_p58 layout");
}

namespace {
// Struct_140b1b4e0_p58_2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1b4e0_p58_2 {
    unsigned char _pad_0[0xD8];
    unsigned char variableValueSet[0x8];  // D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1b4e0_p58_2) == 0xE0, "Struct_140b1b4e0_p58_2 layout");
}

namespace {
// Struct_140b1b4e0_pd8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1b4e0_pd8 {
    unsigned char _pad_0[0x10];
    unsigned char wordVariableValues[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1b4e0_pd8) == 0x18, "Struct_140b1b4e0_pd8 layout");
}

extern "C" int hkbSymbolIdMap_translateId(void* from, void* to, int id);  // 140af0420
extern "C" float DAT_141b5be14;

namespace {
struct IntSample {
    float time;
    int32_t value;
};

struct hkbIntVariableSequencedData {
    void* vftable;
    uint64_t memSizeAndFlags;
    IntSample* samples;
    int32_t numSamples;
    int32_t capacityAndFlags;
    int32_t variableIndex;
};
}

struct Opaque_140b1b4e0_a6;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b1b4e0(
    hkbIntVariableSequencedData* self,
    void* a2,
    void*** targetRef /* src: GUESS (medium) */,
    float time,
    int a5,
    Opaque_140b1b4e0_a6* from /* src: GUESS (medium) */,
    int32_t* nextSampleIndex) {
    int32_t count = self->numSamples;
    if (!count) {
        return;
    }

    if (*nextSampleIndex < count) {
        do {
            int32_t idx = *nextSampleIndex;
            if (time < self->samples[idx].time) {
                break;
            }
            *nextSampleIndex = idx + 1;
        } while (*nextSampleIndex < count);
    }

    int32_t idx = *nextSampleIndex;
    int32_t val;
    if (idx == 0) {
        val = self->samples[0].value;
    } else if (idx == count) {
        val = self->samples[count - 1].value;
    } else {
        IntSample* s = self->samples;
        int32_t prev = idx - 1;
        float t = (time - s[prev].time) / (s[idx].time - s[prev].time);
        if (t < kFloat_0p5_copy3) {
            val = s[prev].value;
        } else {
            val = s[idx].value;
        }
    }

    Struct_140b1b4e0_p0* targetRoot = (Struct_140b1b4e0_p0*)(*targetRef);
    Struct_140b1b4e0_p58* targetCtx = (Struct_140b1b4e0_p58*)*(char**)&targetRoot->behaviorGraph;
    void* map = *(void**)&targetCtx->variableIdMap;
    int32_t wordIdx = hkbSymbolIdMap_translateId(from, map, self->variableIndex);
    if (wordIdx != -1) {
        Struct_140b1b4e0_p0_2* p0_2 = (Struct_140b1b4e0_p0_2*)(*targetRef);
        Struct_140b1b4e0_p58_2* p58_2 = (Struct_140b1b4e0_p58_2*)*(char**)&p0_2->behaviorGraph;
        Struct_140b1b4e0_pd8* pd8 = (Struct_140b1b4e0_pd8*)*(char**)&p58_2->variableValueSet;
        int32_t* values = *(int32_t**)&pd8->wordVariableValues;
        values[wordIdx] = val;
    }
}
