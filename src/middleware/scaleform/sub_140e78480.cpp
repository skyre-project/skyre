// name: GFxMorphCharacterDef::Edge::AddForTessellation  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900; declared void GFxMorphCharacterDef::Edge::AddForTessellation(GCompoundShape *)const)
// sub_140e78480: loads four floats from a1 and tail-forwards them with a2 to sub_140e62780.
#include "types/GCompoundShape.h"
extern "C" long long GCompoundShape_AddCurve(void* self, float a, float b, float c, float d);  // 140e62780

extern "C" long long sub_140e78480(float* coords /* src: GUESS (medium) */, GCompoundShape* shape /* src: GUESS (medium) */) {
    return GCompoundShape_AddCurve(shape, coords[0], coords[1], coords[2], coords[3]);
}
