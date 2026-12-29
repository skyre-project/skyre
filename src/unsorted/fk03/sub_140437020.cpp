// name: BSFaceGenMorph::ApplyToBase  // src: LE_MAP (confidence: medium) (forwards by the morph type 0 or 1)
// sub_140437020: dispatches sub_140437520 or sub_140437b80 based on byte at +0x8
#include "types/NiObjectNET.h"
#include "types/Struct_140437020.h"
#include "types/BSDynamicTriShape.h"
#include <stdint.h>
struct BSDynamicTriShape;
struct FaceGenMorphEntry;

extern "C" void ApplyFaceGenMorphToVertices(FaceGenMorphEntry* a1, void* target, float weight);  // 140437b80
extern "C" void ApplyMorphDelta(void* morph, BSDynamicTriShape* target, float scale);  // 140437520

extern "C" void sub_140437020(Struct_140437020* entry /* src: GUESS (medium) */, BSDynamicTriShape* dynamicTriShape, float value /* src: GUESS (low) */) {
    if (!entry)
        return;

    unsigned char t = entry->unk08;
    if (t == 0) {
        ApplyMorphDelta(entry, dynamicTriShape, value);
    } else if (t == 1) {
        ApplyFaceGenMorphToVertices((FaceGenMorphEntry*)entry, dynamicTriShape, value);
    }
}
