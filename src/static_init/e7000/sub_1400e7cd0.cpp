// name: NiPSysColliderRTTI_StaticInit  // src: GUESS (confidence: medium) (CRT$XCU initialiser; builds NiRTTI for "NiPSysCollider" via NiRTTI::NiRTTI tail call)
// sub_1400e7cd0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f550 = { "NiPSysCollider", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331f550[];

extern "C" void* sub_1400e7cd0() {
  return NiRTTI_ctor(DAT_14331f550, "NiPSysCollider", NiObject_ms_RTTI);
}
