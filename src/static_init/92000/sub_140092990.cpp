// name: InitNiRTTI_ModelReferenceEffect  // src: GUESS (confidence: medium) (static initializer builds NiRTTI with name "ModelReferenceEffect" and parent via NiRTTI constructor)
// sub_140092990 -- .CRT$XCU static initialiser: NiRTTI object DAT_1432118f8 = { "ModelReferenceEffect", parent DAT_143211930 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1432118f8[];
extern "C" char DAT_143211930[];

extern "C" void* sub_140092990() {
  return NiRTTI_ctor(ModelReferenceEffect_ms_RTTI, "ModelReferenceEffect", ReferenceEffect_ms_RTTI);
}
