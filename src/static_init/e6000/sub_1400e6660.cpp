// name: BSAnimNotes_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with name "BSAnimNotes" and parent, tail-calls NiRTTI::NiRTTI)
// sub_1400e6660 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331efd0 = { "BSAnimNotes", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331efd0[];

extern "C" void* sub_1400e6660() {
  return NiRTTI_ctor(DAT_14331efd0, "BSAnimNotes", NiObject_ms_RTTI);
}
