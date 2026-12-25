// name: BSAnimInteractionMarker::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "BSAnimInteractionMarker" with parent and calls NiRTTI::NiRTTI)
// sub_1400e8c30 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e3e8 = { "BSAnimInteractionMarker", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14332e3e8[];

extern "C" void* sub_1400e8c30() {
  return NiRTTI_ctor(DAT_14332e3e8, "BSAnimInteractionMarker", NiExtraData_ms_RTTI);
}
