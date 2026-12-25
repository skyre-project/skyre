// name: NiColorExtraData::InitRTTI  // src: GUESS (confidence: medium) (CRT XCU initializer; builds NiRTTI from the "NiColorExtraData" name string and parent, via NiRTTI::N)
// sub_1400e5630 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331da98 = { "NiColorExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14331da98[];

extern "C" void* sub_1400e5630() {
  return NiRTTI_ctor(DAT_14331da98, "NiColorExtraData", NiExtraData_ms_RTTI);
}
