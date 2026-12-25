// name: BSDebrisNode_InitRTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser passes the "BSDebrisNode" string and parent RTTI to the NiRTTI constructor)
// sub_1400e8300 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e190 = { "BSDebrisNode", parent DAT_14332df48 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332df48[];
extern "C" char DAT_14332e190[];

extern "C" void* sub_1400e8300() {
  return NiRTTI_ctor(BSDebrisNode_ms_RTTI, "BSDebrisNode", DAT_14332df48);
}
