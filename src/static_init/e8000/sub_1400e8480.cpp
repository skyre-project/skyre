// name: InitRTTI_BSMultiBoundSphere  // src: GUESS (confidence: high) (static initializer builds NiRTTI with name "BSMultiBoundSphere" via NiRTTI::NiRTTI tail call)
// sub_1400e8480 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e228 = { "BSMultiBoundSphere", parent DAT_14332e218 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332e218[];
extern "C" char DAT_14332e228[];

extern "C" void* sub_1400e8480() {
  return NiRTTI_ctor(DAT_14332e228, "BSMultiBoundSphere", BSMultiBoundShape_ms_RTTI);
}
