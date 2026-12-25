// name: BSInstanceTriShape_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI for "BSInstanceTriShape" with parent via NiRTTI::NiRTTI)
// sub_1400e9600 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332ff60 = { "BSInstanceTriShape", parent DAT_14331c6a8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c6a8[];
extern "C" char DAT_14332ff60[];

extern "C" void* sub_1400e9600() {
  return NiRTTI_ctor(DAT_14332ff60, "BSInstanceTriShape", BSTriShape_ms_RTTI);
}
