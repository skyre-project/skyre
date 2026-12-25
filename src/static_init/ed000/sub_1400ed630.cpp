// name: InitRTTI_bhkStiffSpringConstraint  // src: GUESS (confidence: medium) (CRT$XCU initialiser; constructs NiRTTI with name "bhkStiffSpringConstraint" and parent, via NiRTTI::)
// sub_1400ed630 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338a00 = { "bhkStiffSpringConstraint", parent DAT_143337a70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a70[];
extern "C" char DAT_143338a00[];

extern "C" void* sub_1400ed630() {
  return NiRTTI_ctor(DAT_143338a00, "bhkStiffSpringConstraint", g_strbhkConstraint);
}
