// name: bhkBlendController_InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI with name "bhkBlendController" and parent via NiRTTI::NiRTTI)
// sub_1400ed760 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338ad8 = { "bhkBlendController", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d780[];
extern "C" char DAT_143338ad8[];

extern "C" void* sub_1400ed760() {
  return NiRTTI_ctor(DAT_143338ad8, "bhkBlendController", NiTimeController_ms_RTTI);
}
