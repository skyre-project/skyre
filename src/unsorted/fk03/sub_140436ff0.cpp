// name: BSFaceGenMorph::Apply  // src: GUESS (confidence: high) (chooses by morph type between difference and statistical morph and applies it to the shape with a scale)
// sub_140436ff0: dispatches on byte at a1 + 8 to sub_140437050 (0) or sub_140437990 (1)
#include "types/NiObject.h"
#include "types/Struct_140437020.h"
#include "types/BSDynamicTriShape.h"
#include <stdint.h>
struct BSDynamicTriShape;
struct FaceGenMorphEntry;

extern "C" void BSFaceGenMorphData_ApplyMorph(void* a1, void* obj, float scale);  // 140437050
extern "C" void FaceGen_ApplyScaledMorphDeltas(FaceGenMorphEntry* a1, BSDynamicTriShape* target, float scale);  // 140437990

extern "C" void sub_140436ff0(Struct_140437020* object /* src: GUESS (low) */, BSDynamicTriShape* dynamicTriShape, float value /* src: GUESS (low) */) {
    if (object && dynamicTriShape) {
        switch ((uint8_t)object->unk08) {
        case 0:
            BSFaceGenMorphData_ApplyMorph(object, dynamicTriShape, value);
            break;
        case 1:
            FaceGen_ApplyScaledMorphDeltas((FaceGenMorphEntry*)object, dynamicTriShape, value);
            break;
        }
    }
}
