// name: InitRTTI_NiPSysEmitterCtlrData  // src: GUESS (confidence: high) (static initialiser passes the literal "NiPSysEmitterCtlrData" and a parent RTTI to NiRTTI::NiRTTI)
// sub_1400e7800 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f2d8 = { "NiPSysEmitterCtlrData", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331f2d8[];

extern "C" void* sub_1400e7800() {
  return NiRTTI_ctor(DAT_14331f2d8, "NiPSysEmitterCtlrData", NiObject_ms_RTTI);
}
