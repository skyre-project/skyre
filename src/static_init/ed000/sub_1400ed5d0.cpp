// name: bhkFixedConstraint_RTTI_Init  // src: GUESS (confidence: high) (CRT$XCU initialiser; constructs NiRTTI DAT_1433389b8 with string "bhkFixedConstraint")
// sub_1400ed5d0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433389b8 = { "bhkFixedConstraint", parent DAT_143338b18 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433389b8[];
extern "C" char DAT_143338b18[];

extern "C" void* sub_1400ed5d0() {
  return NiRTTI_ctor(bhkFixedConstraint_ms_RTTI, "bhkFixedConstraint", DAT_143338b18);
}
