// name: InitNiObjectNETRTTI  // src: GUESS (confidence: medium) (static initialiser passes "NiObjectNET" and parent RTTI to NiRTTI::NiRTTI on a global)
// sub_1400e4ff0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331c608 = { "NiObjectNET", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331c608[];

extern "C" void* sub_1400e4ff0() {
    return NiRTTI_ctor(NiObjectNET_ms_RTTI, "NiObjectNET", NiObject_ms_RTTI);
}
