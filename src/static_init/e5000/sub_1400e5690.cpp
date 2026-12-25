// name: NiFogProperty::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI from the "NiFogProperty" string and parent RTTI via NiRTTI::NiRTTI)
// sub_1400e5690 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dac8 = { "NiFogProperty", parent DAT_14331c6b8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c6b8[];
extern "C" char DAT_14331dac8[];

extern "C" void* sub_1400e5690() {
  return NiRTTI_ctor(DAT_14331dac8, "NiFogProperty", NiProperty_ms_RTTI);
}
