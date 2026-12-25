// name: BSTempEffectSimpleDecal_RTTIStaticInit  // src: GUESS (confidence: high) (CRT$XCU initialiser; constructs NiRTTI for "BSTempEffectSimpleDecal" via NiRTTI::NiRTTI)
// sub_140087650 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431ecc20 = { "BSTempEffectSimpleDecal", parent DAT_1431ecaa8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431ecaa8[];
extern "C" char DAT_1431ecc20[];

extern "C" void* sub_140087650() {
  return NiRTTI_ctor(BSTempEffectSimpleDecal_ms_RTTI, "BSTempEffectSimpleDecal", DAT_1431ecaa8);
}
