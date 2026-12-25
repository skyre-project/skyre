// name: StaticInit_bhkRagdollTemplateDataRTTI  // src: GUESS (confidence: medium) (CRT initialiser constructs NiRTTI for "bhkRagdollTemplateData" via sub_140ef2640 NiRTTI::NiRTTI)
// sub_1400ed290 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338760 = { "bhkRagdollTemplateData", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_143338760[];

extern "C" void* sub_1400ed290() {
  return NiRTTI_ctor(DAT_143338760, "bhkRagdollTemplateData", NiObject_ms_RTTI);
}
