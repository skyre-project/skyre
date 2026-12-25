// name: InitRTTI_BSDoorHavokController  // src: GUESS (confidence: high) (static initialiser passes "BSDoorHavokController" and parent RTTI to NiRTTI::NiRTTI as a tail call)
// sub_1400a4650 -- .CRT$XCU static initialiser: NiRTTI object DAT_143244348 = { "BSDoorHavokController", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143244348[];
extern "C" char DAT_14331d780[];

extern "C" void* sub_1400a4650() {
  return NiRTTI_ctor(BSDoorHavokController_ms_RTTI, "BSDoorHavokController", NiTimeController_ms_RTTI);
}
