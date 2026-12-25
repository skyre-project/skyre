// name: NiNode_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU static initialiser builds NiRTTI with the string "NiNode" and a parent pointer via NiRTTI::N)
// sub_1400e4f70 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331c4c8 = { "NiNode", parent DAT_14331c4a8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4a8[];
extern "C" char DAT_14331c4c8[];

extern "C" void* sub_1400e4f70() {
    return NiRTTI_ctor(NiNode_ms_RTTI, "NiNode", NiAVObject_ms_RTTI);
}
