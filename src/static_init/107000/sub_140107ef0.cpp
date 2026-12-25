// name: BSCubeMapCamera::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser building an NiRTTI for "BSCubeMapCamera" with a parent via NiRTTI::NiRTTI)
// sub_140107ef0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1434868e0 = { "BSCubeMapCamera", parent DAT_14331c690 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c690[];
extern "C" char DAT_1434868e0[];

extern "C" void* sub_140107ef0() {
  return NiRTTI_ctor(DAT_1434868e0, "BSCubeMapCamera", NiCamera_ms_RTTI);
}
