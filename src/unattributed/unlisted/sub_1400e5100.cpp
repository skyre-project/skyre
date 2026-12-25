// name: InitNiPropertyRTTI  // src: GUESS (confidence: medium) (CRT XCU static initialiser; constructs NiRTTI for "NiProperty" via NiRTTI::NiRTTI tail call)
// sub_1400e5100 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331c6b8 = { "NiProperty", parent DAT_14331c608 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c608[];
extern "C" char DAT_14331c6b8[];

extern "C" void* sub_1400e5100() {
    return NiRTTI_ctor(NiProperty_ms_RTTI, "NiProperty", NiObjectNET_ms_RTTI);
}
