// name: BSMultiBoundCapsule::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser passes the "BSMultiBoundCapsule" name and parent RTTI to NiRTTI::NiRTTI)
// sub_1400e94f0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332fee8 = { "BSMultiBoundCapsule", parent DAT_14332e218 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332e218[];
extern "C" char DAT_14332fee8[];

extern "C" void* sub_1400e94f0() {
  return NiRTTI_ctor(DAT_14332fee8, "BSMultiBoundCapsule", BSMultiBoundShape_ms_RTTI);
}
