// name: NiAdditionalGeometryData::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI for "NiAdditionalGeometryData" via NiRTTI::NiRTTI with parent)
// sub_1400e58a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dc00 = { "NiAdditionalGeometryData", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331dc00[];

extern "C" void* sub_1400e58a0() {
  return NiRTTI_ctor(DAT_14331dc00, "NiAdditionalGeometryData", NiObject_ms_RTTI);
}
