// name: BSSegmentedTriShape_RTTI_Init  // src: GUESS (confidence: medium) (static initialiser; calls NiRTTI::NiRTTI on DAT_14331dc18 with the name "BSSegmentedTriShape" and pa)
// sub_1400e58c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dc18 = { "BSSegmentedTriShape", parent DAT_14331db98 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331db98[];
extern "C" char DAT_14331dc18[];

extern "C" void* sub_1400e58c0() {
  return NiRTTI_ctor(DAT_14331dc18, "BSSegmentedTriShape", NiTriShape_ms_RTTI);
}
