// name: NiKeyframeManager::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds the NiRTTI for "NiKeyframeManager" via NiRTTI::NiRTTI with a parent)
// sub_1400e6420 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331eea0 = { "NiKeyframeManager", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d780[];
extern "C" char DAT_14331eea0[];

extern "C" void* sub_1400e6420() {
  return NiRTTI_ctor(DAT_14331eea0, "NiKeyframeManager", NiTimeController_ms_RTTI);
}
