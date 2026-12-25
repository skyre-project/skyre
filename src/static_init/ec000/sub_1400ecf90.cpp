// name: bhkNiTriStripsShape_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "bhkNiTriStripsShape" via NiRTTI ctor tail call)
// sub_1400ecf90 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433379b0 = { "bhkNiTriStripsShape", parent DAT_143338b58 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433379b0[];
extern "C" char DAT_143338b58[];

extern "C" void* sub_1400ecf90() {
  return NiRTTI_ctor(bhkNiTriStripsShape_ms_RTTI, "bhkNiTriStripsShape", DAT_143338b58);
}
