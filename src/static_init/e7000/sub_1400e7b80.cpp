// name: NiPSysTurbulenceFieldModifier::InitRTTI  // src: GUESS (confidence: medium) (static initialiser passes the class name string and parent RTTI to NiRTTI ctor)
// sub_1400e7b80 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f4b8 = { "NiPSysTurbulenceFieldModifier", parent DAT_14331f530 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f4b8[];
extern "C" char DAT_14331f530[];

extern "C" void* sub_1400e7b80() {
  return NiRTTI_ctor(DAT_14331f4b8, "NiPSysTurbulenceFieldModifier", NiPSysFieldModifier_ms_RTTI);
}
