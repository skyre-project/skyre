// name: BSMeshLODTriShape::InitRTTI  // src: GUESS (confidence: medium) (static initialiser that builds the NiRTTI for "BSMeshLODTriShape" with a parent via NiRTTI::NiRTTI)
// sub_1401092e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698b88 = { "BSMeshLODTriShape", parent DAT_14331c6a8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c6a8[];
extern "C" char DAT_143698b88[];

extern "C" void* sub_1401092e0() {
  return NiRTTI_ctor(BSMeshLODTriShape_ms_RTTI, "BSMeshLODTriShape", BSTriShape_ms_RTTI);
}
