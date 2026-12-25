// name: StaticInit_BSBlendTreadTransfInterpolator_RTTI  // src: GUESS (confidence: high) (XCU initialiser passes the class name string and parent RTTI to NiRTTI::NiRTTI, returns the rtti obj)
// sub_1400e5cc0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331eca0 = { "BSBlendTreadTransfInterpolator", parent DAT_14331dda8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dda8[];
extern "C" char DAT_14331eca0[];

extern "C" void* sub_1400e5cc0() {
  return NiRTTI_ctor(DAT_14331eca0, "BSBlendTreadTransfInterpolator", NiBlendInterpolator_ms_RTTI);
}
