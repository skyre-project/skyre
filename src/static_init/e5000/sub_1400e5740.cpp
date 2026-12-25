// name: Init_NiParticlesData_RTTI  // src: GUESS (confidence: medium) (static initialiser in .CRT$XCU; builds NiRTTI "NiParticlesData" with parent via NiRTTI::NiRTTI tail )
// sub_1400e5740 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331db38 = { "NiParticlesData", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331db38[];

extern "C" void* sub_1400e5740() {
  return NiRTTI_ctor(DAT_14331db38, "NiParticlesData", NiObject_ms_RTTI);
}
