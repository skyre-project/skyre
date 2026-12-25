// name: InitRTTI_bhkCartTether  // src: GUESS (confidence: medium) (static initialiser tail-calls NiRTTI constructor with "bhkCartTether" name and parent RTTI)
// sub_1400224f0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431e0ab8 = { "bhkCartTether", parent DAT_143337690 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431e0ab8[];
extern "C" char DAT_143337690[];

extern "C" void* sub_1400224f0() {
  return NiRTTI_ctor(DAT_1431e0ab8, "bhkCartTether", fBS2HkScaleSC);
}
