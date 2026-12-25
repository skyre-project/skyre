// name: NiSequenceStreamHelper::InitRTTI  // src: GUESS (confidence: medium) (CRT static initialiser calling NiRTTI constructor with the class name string and parent RTTI)
// sub_1400e65a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ef70 = { "NiSequenceStreamHelper", parent DAT_14331c608 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c608[];
extern "C" char DAT_14331ef70[];

extern "C" void* sub_1400e65a0() {
  return NiRTTI_ctor(DAT_14331ef70, "NiSequenceStreamHelper", NiObjectNET_ms_RTTI);
}
