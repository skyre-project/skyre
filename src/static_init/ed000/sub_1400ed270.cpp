// name: InitRTTI_bhkRagdollTemplate  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds the static NiRTTI for "bhkRagdollTemplate" via the NiRTTI constructor)
// sub_1400ed270 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338770 = { "bhkRagdollTemplate", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_143338770[];

extern "C" void* sub_1400ed270() {
  return NiRTTI_ctor(DAT_143338770, "bhkRagdollTemplate", NiExtraData_ms_RTTI);
}
