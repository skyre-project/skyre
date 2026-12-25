// name: bhkAttachmentCollisionObject::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds the NiRTTI for "bhkAttachmentCollisionObject" with its parent via NiRTTI:)
// sub_1400ecc00 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433377c0 = { "bhkAttachmentCollisionObject", parent DAT_1433379f0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433377c0[];
extern "C" char DAT_1433379f0[];

extern "C" void* sub_1400ecc00() {
  return NiRTTI_ctor(DAT_1433377c0, "bhkAttachmentCollisionObject", g_bhkClosestHit_SelectCandidate_data_2);
}
