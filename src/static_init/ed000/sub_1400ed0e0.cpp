// name: bhkTriSampledHeightFieldBvTreeShape_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with the class name string and parent RTTI, via NiRTTI::NiRTTI)
// sub_1400ed0e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337ab8 = { "bhkTriSampledHeightFieldBvTreeShape", parent DAT_143337998 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337998[];
extern "C" char DAT_143337ab8[];

extern "C" void* sub_1400ed0e0() {
  return NiRTTI_ctor(DAT_143337ab8, "bhkTriSampledHeightFieldBvTreeShape", bhkBvTreeShape_ms_RTTI);
}
