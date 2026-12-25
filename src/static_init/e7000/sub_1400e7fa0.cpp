// name: BSMultiBoundRoom::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI named "BSMultiBoundRoom" with parent, tail-calls NiRTTI::NiRTTI)
// sub_1400e7fa0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143327818 = { "BSMultiBoundRoom", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_143327818[];

extern "C" void* sub_1400e7fa0() {
  return NiRTTI_ctor(BSMultiBoundRoom_ms_RTTI, "BSMultiBoundRoom", NiObject_ms_RTTI);
}
