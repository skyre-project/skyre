// name: NiAccumulator::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI object named "NiAccumulator" via NiRTTI::NiRTTI, returns it)
// sub_1400e5900 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dc60 = { "NiAccumulator", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331dc60[];

extern "C" void* sub_1400e5900() {
  return NiRTTI_ctor(DAT_14331dc60, "NiAccumulator", NiObject_ms_RTTI);
}
