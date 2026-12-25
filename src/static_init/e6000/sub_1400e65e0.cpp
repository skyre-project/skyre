// name: InitRTTI_NiTextKeyExtraData  // src: GUESS (confidence: high) (static initializer passes "NiTextKeyExtraData" and parent RTTI to NiRTTI constructor)
// sub_1400e65e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ef90 = { "NiTextKeyExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14331ef90[];

extern "C" void* sub_1400e65e0() {
  return NiRTTI_ctor(NiTextKeyExtraData_ms_RTTI, "NiTextKeyExtraData", NiExtraData_ms_RTTI);
}
