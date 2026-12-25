// name: InitBSStripPSysDataRTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser; constructs NiRTTI with name "BSStripPSysData" via NiRTTI::NiRTTI tail call)
// sub_1400e7bc0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f4d8 = { "BSStripPSysData", parent DAT_14331f2a8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f2a8[];
extern "C" char DAT_14331f4d8[];

extern "C" void* sub_1400e7bc0() {
  return NiRTTI_ctor(BSStripPSysData_ms_RTTI, "BSStripPSysData", DAT_14331f2a8);
}
