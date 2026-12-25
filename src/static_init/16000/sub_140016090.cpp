// name: BGSAddonNodeSoundHandleExtra_InitRTTI  // src: GUESS (confidence: high) (static initialiser builds NiRTTI with class-name string and parent via NiRTTI::NiRTTI)
// sub_140016090 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431a5428 = { "BGSAddonNodeSoundHandleExtra", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431a5428[];
extern "C" char DAT_14331d7a0[];

extern "C" void* sub_140016090() {
  return NiRTTI_ctor(DAT_1431a5428, "BGSAddonNodeSoundHandleExtra", NiExtraData_ms_RTTI);
}
