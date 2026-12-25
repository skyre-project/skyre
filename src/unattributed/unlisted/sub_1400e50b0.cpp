// name: InitBSTriShapeRTTI  // src: GUESS (confidence: medium) (static initializer passes "BSTriShape" and a parent RTTI to NiRTTI::NiRTTI)
// sub_1400e50b0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331c6a8 = { "BSTriShape", parent DAT_14331d7c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c6a8[];
extern "C" char DAT_14331d7c8[];

extern "C" void* sub_1400e50b0() {
    return NiRTTI_ctor(BSTriShape_ms_RTTI, "BSTriShape", BSGeometry_ms_RTTI);
}
