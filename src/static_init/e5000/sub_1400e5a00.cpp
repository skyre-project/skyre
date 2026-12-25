// name: NiControllerManager_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds the NiRTTI for "NiControllerManager" via NiRTTI::NiRTTI and returns it)
// sub_1400e5a00 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dd58 = { "NiControllerManager", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d780[];
extern "C" char DAT_14331dd58[];

extern "C" void* sub_1400e5a00() {
  return NiRTTI_ctor(NiControllerManager_ms_RTTI, "NiControllerManager", NiTimeController_ms_RTTI);
}
