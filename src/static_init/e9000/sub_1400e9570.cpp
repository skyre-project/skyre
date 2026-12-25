// name: BSLagBoneController_RTTIStaticInit  // src: GUESS (confidence: medium) (CRT XCU initialiser that calls NiRTTI ctor with the "BSLagBoneController" name string and parent RTT)
// sub_1400e9570 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332ff28 = { "BSLagBoneController", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d780[];
extern "C" char DAT_14332ff28[];

extern "C" void* sub_1400e9570() {
  return NiRTTI_ctor(DAT_14332ff28, "BSLagBoneController", NiTimeController_ms_RTTI);
}
