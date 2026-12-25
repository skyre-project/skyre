// name: InitRTTI_BSAnimNote  // src: GUESS (confidence: medium) (static initialiser passes "BSAnimNote" and parent RTTI to NiRTTI::NiRTTI on a global)
// sub_1400e6640 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331efc0 = { "BSAnimNote", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331efc0[];

extern "C" void* sub_1400e6640() {
  return NiRTTI_ctor(DAT_14331efc0, "BSAnimNote", NiObject_ms_RTTI);
}
