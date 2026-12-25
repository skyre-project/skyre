// name: BSBodyMorphOffsetsExtraData_RTTIInit  // src: GUESS (confidence: medium) (CRT$XCU initializer; builds NiRTTI with the class name string and parent RTTI via sub_140ef2640)
// sub_1400e8580 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e290 = { "BSBodyMorphOffsetsExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14332e290[];

extern "C" void* sub_1400e8580() {
  return NiRTTI_ctor(DAT_14332e290, "BSBodyMorphOffsetsExtraData", NiExtraData_ms_RTTI);
}
