// name: StaticInit_WeaponObjectRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser; calls NiRTTI::NiRTTI on static "WeaponObject" RTTI with parent)
// sub_1400ecc20 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433377d0 = { "WeaponObject", parent DAT_1433379f0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433377d0[];
extern "C" char DAT_1433379f0[];

extern "C" void* sub_1400ecc20() {
  return NiRTTI_ctor(g_strWeaponObject, "WeaponObject", g_bhkClosestHit_SelectCandidate_data_2);
}
