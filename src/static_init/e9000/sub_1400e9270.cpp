// name: BSDistantObjectLargeRefExtraData::RTTIInit  // src: GUESS (confidence: medium) (static initializer builds NiRTTI from class-name string and parent RTTI via sub_140ef2640)
// sub_1400e9270 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e458 = { "BSDistantObjectLargeRefExtraData", parent DAT_14331da78 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331da78[];
extern "C" char DAT_14332e458[];

extern "C" void* sub_1400e9270() {
  return NiRTTI_ctor(BSDistantObjectLargeRefExtraData_ms_RTTI, "BSDistantObjectLargeRefExtraData", NiBooleanExtraData_ms_RTTI);
}
