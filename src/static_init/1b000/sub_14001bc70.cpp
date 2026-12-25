// name: REFRSyncController::InitRTTI  // src: GUESS (confidence: medium) (static initializer passes "REFRSyncController" and a parent RTTI to NiRTTI::NiRTTI)
// sub_14001bc70 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431df440 = { "REFRSyncController", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431df440[];
extern "C" char DAT_14331d780[];

extern "C" void* sub_14001bc70() {
  return NiRTTI_ctor(TESObjectREFRSync_REFRSyncController_ms_RTTI, "REFRSyncController", NiTimeController_ms_RTTI);
}
