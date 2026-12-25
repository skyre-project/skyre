// name: BSWArray_RTTIInit  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "BSWArray" with parent via NiRTTI::NiRTTI)
// sub_1400e94d0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332fed0 = { "BSWArray", parent DAT_14331daf0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331daf0[];
extern "C" char DAT_14332fed0[];

extern "C" void* sub_1400e94d0() {
  return NiRTTI_ctor(BSWArray_ms_RTTI, "BSWArray", DAT_14331daf0);
}
