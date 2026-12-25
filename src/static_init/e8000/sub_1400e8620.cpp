// name: NiBSBoneLODController_RTTIInit  // src: GUESS (confidence: high) (static initialiser builds NiRTTI with name "NiBSBoneLODController" and parent via NiRTTI::NiRTTI)
// sub_1400e8620 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e2b8 = { "NiBSBoneLODController", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d780[];
extern "C" char DAT_14332e2b8[];

extern "C" void* sub_1400e8620() {
  return NiRTTI_ctor(NiBSBoneLODController_ms_RTTI, "NiBSBoneLODController", NiTimeController_ms_RTTI);
}
