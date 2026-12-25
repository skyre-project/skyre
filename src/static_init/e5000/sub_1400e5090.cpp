// name: NiCamera_RTTI_Init  // src: GUESS (confidence: high) (string "NiCamera" with parent DAT_14331c4a8 NiAVObject RTTI passed to NiRTTI constructor)
// sub_1400e5090 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331c690 = { "NiCamera", parent DAT_14331c4a8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4a8[];
extern "C" char DAT_14331c690[];

extern "C" void* sub_1400e5090() {
  return NiRTTI_ctor(NiCamera_ms_RTTI, "NiCamera", NiAVObject_ms_RTTI);
}
