// name: InitRTTI_BSParabolicCullingProcess  // src: GUESS (confidence: medium) (static initialiser passes the literal "BSParabolicCullingProcess" and a parent RTTI to NiRTTI::NiRTT)
// sub_14010a430 -- .CRT$XCU static initialiser: NiRTTI object DAT_1436991b8 = { "BSParabolicCullingProcess", parent DAT_14332e2d8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332e2d8[];
extern "C" char DAT_1436991b8[];

extern "C" void* sub_14010a430() {
  return NiRTTI_ctor(BSParabolicCullingProcess_ms_RTTI, "BSParabolicCullingProcess", DAT_14332e2d8);
}
