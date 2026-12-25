// name: NiAmbientLight_InitRTTI  // src: GUESS (confidence: high) (static initializer builds NiRTTI from "NiAmbientLight" string and parent, tail-calls NiRTTI::NiRTTI)
// sub_1400e55b0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331da58 = { "NiAmbientLight", parent DAT_14331c660 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c660[];
extern "C" char DAT_14331da58[];

extern "C" void* sub_1400e55b0() {
  return NiRTTI_ctor(NiAmbientLight_ms_RTTI, "NiAmbientLight", NiLight_ms_RTTI);
}
