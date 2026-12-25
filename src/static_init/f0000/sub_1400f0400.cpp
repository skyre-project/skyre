// name: DebugTextExtraData_InitRTTI  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that calls NiRTTI::NiRTTI with the string "DebugTextExtraData" and a parent)
// sub_1400f0400 -- .CRT$XCU static initialiser: NiRTTI object DAT_14333c580 = { "DebugTextExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14333c580[];

extern "C" void* sub_1400f0400() {
  return NiRTTI_ctor(g_DebugText_ClearFloatingText_data, "DebugTextExtraData", NiExtraData_ms_RTTI);
}
