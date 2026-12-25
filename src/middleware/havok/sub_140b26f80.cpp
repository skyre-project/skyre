// name: hkbAttributeModifier_applyAssignments  // src: GUESS (confidence: medium) (reached only from the tiny lift sub_140b05ef0 with the modifier, the output and two symbol id maps of the context; the pairs it writes into track 10 are (attribute index, value))
// sub_140b26f80: writes the modifier's attribute assignments into the attributes track of a generator output. Each
// attribute index is taken from the behaviour's numbering to the character's through two symbol id maps first.
#include "havok_generator_output.h"

namespace {
struct Struct_140b26f80_assignment {  // hkbAttributeModifier::Assignment  // src: HAVOK_SDK (names only)
    int attributeIndex;                 // 00
    float attributeValue;               // 04
};
static_assert(sizeof(Struct_140b26f80_assignment) == 0x8, "Struct_140b26f80_assignment layout");

struct Struct_140b26f80_modifier {
    unsigned char _pad_0[0x50];
    Struct_140b26f80_assignment* assignments;  // 50
    int numAssignments;                        // 58
};
static_assert(sizeof(Struct_140b26f80_modifier) == 0x60, "Struct_140b26f80_modifier layout");

struct Struct_140b26f80_symbolIdMap {  // hkbSymbolIdMap  // src: HAVOK_SDK (names only)
    unsigned char _pad_0[0x10];
    int* internalToExternal;  // 10
    unsigned char _pad_18[0x8];
    unsigned char externalToInternal[0x10];  // 20  a pointer map, looked up by id + 1
};
static_assert(sizeof(Struct_140b26f80_symbolIdMap) == 0x30, "Struct_140b26f80_symbolIdMap layout");

const havok::TrackIndex kAttributesTrack = (havok::TrackIndex)10;  // src: GUESS (medium)
const int kNoAttribute = -1;
}

extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* map, long long key, long long defaultValue);  // 140aa6960: hkMap getWithDefault

extern "C" void sub_140b26f80(Struct_140b26f80_modifier* self /* src: GUESS (high) */, havok::GeneratorOutput* output /* src: GUESS (high) */,
                              Struct_140b26f80_symbolIdMap* fromMap /* src: GUESS (medium) */, Struct_140b26f80_symbolIdMap* toMap /* src: GUESS (medium) */) {
    havok::Tracks* tracks = output->tracks;
    if (!tracks->Has(kAttributesTrack))
        return;
    float* attributes = tracks->Data<float>(kAttributesTrack);
    for (int i = 0; i < self->numAssignments; ++i) {
        const Struct_140b26f80_assignment& assignment = self->assignments[i];
        int index = assignment.attributeIndex;
        if (index == kNoAttribute)
            continue;
        if (fromMap != toMap) {
            if (fromMap && index >= 0)
                index = fromMap->internalToExternal[index];
            if (index != kNoAttribute && toMap) {
                if (index < 0)
                    continue;
                index = (int)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(toMap->externalToInternal, index + 1, -1);
            }
        }
        if (index >= 0 && index < tracks->Header(kAttributesTrack).numData)
            attributes[index] = assignment.attributeValue;
    }
}
