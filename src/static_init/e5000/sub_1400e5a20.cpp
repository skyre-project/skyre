// name: NiControllerSequence::InitializeRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI from "NiControllerSequence" string and parent, tail-calls NiRTTI::N)
// sub_1400e5a20 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dd78 = { "NiControllerSequence", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331dd78[];

extern "C" void* sub_1400e5a20() {
  return NiRTTI_ctor(NiControllerSequence_ms_RTTI, "NiControllerSequence", NiObject_ms_RTTI);
}
