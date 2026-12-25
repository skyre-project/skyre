// name: InitRTTI_BSTempEffectGeometryDecal  // src: GUESS (confidence: medium) (XCU static initialiser constructing NiRTTI with name "BSTempEffectGeometryDecal" and parent, tail-ca)
// sub_140087540 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431ecb48 = { "BSTempEffectGeometryDecal", parent DAT_1431ecaa8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431ecaa8[];
extern "C" char DAT_1431ecb48[];

extern "C" void* sub_140087540() {
  return NiRTTI_ctor(BSTempEffectGeometryDecal_ms_RTTI, "BSTempEffectGeometryDecal", DAT_1431ecaa8);
}
