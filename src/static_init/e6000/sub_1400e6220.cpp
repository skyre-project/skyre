// name: NiBoolData::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds the NiRTTI for "NiBoolData" via NiRTTI::NiRTTI and returns it)
// sub_1400e6220 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ed98 = { "NiBoolData", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331ed98[];

extern "C" void* sub_1400e6220() {
  return NiRTTI_ctor(DAT_14331ed98, "NiBoolData", NiObject_ms_RTTI);
}
