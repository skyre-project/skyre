// name: NiPathController_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds the NiRTTI for "NiPathController" via NiRTTI::NiRTTI with parent, returns )
// sub_1400e64e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ef00 = { "NiPathController", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d780[];
extern "C" char DAT_14331ef00[];

extern "C" void* sub_1400e64e0() {
  return NiRTTI_ctor(NiPathController_ms_RTTI, "NiPathController", NiTimeController_ms_RTTI);
}
