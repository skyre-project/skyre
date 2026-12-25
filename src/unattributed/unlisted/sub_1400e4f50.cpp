// name: NiAVObject_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with name "NiAVObject" and parent via NiRTTI::NiRTTI)
// sub_1400e4f50 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331c4a8 = { "NiAVObject", parent DAT_14331c608 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4a8[];
extern "C" char DAT_14331c608[];

extern "C" void* sub_1400e4f50() {
    return NiRTTI_ctor(NiAVObject_ms_RTTI, "NiAVObject", NiObjectNET_ms_RTTI);
}
