// name: BSAnimGroupSequence::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser passes the "BSAnimGroupSequence" name and parent RTTI to NiRTTI ctor)
// sub_140012800 -- .CRT$XCU static initialiser: NiRTTI object DAT_1421a3f70 = { "BSAnimGroupSequence", parent DAT_14331dd78 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1421a3f70[];
extern "C" char DAT_14331dd78[];

extern "C" void* sub_140012800() {
  return NiRTTI_ctor(DAT_1421a3f70, "BSAnimGroupSequence", NiControllerSequence_ms_RTTI);
}
