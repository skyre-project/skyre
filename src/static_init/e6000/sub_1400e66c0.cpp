// name: StaticInit_BSRotAccumTransfInterpolatorRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser that calls NiRTTI::NiRTTI on a static object named "BSRotAccumTransfInterpolator)
// sub_1400e66c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f000 = { "BSRotAccumTransfInterpolator", parent DAT_14331ebf8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ebf8[];
extern "C" char DAT_14331f000[];

extern "C" void* sub_1400e66c0() {
  return NiRTTI_ctor(DAT_14331f000, "BSRotAccumTransfInterpolator", NiTransformInterpolator_ms_RTTI);
}
