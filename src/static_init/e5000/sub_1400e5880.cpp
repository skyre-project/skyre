// name: BSLODTriShape_InitRTTI  // src: GUESS (confidence: medium) (CRT XCU initialiser; passes "BSLODTriShape" string and parent RTTI to NiRTTI constructor)
// sub_1400e5880 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dbf0 = { "BSLODTriShape", parent DAT_14331db98 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331db98[];
extern "C" char DAT_14331dbf0[];

extern "C" void* sub_1400e5880() {
  return NiRTTI_ctor(DAT_14331dbf0, "BSLODTriShape", NiTriShape_ms_RTTI);
}
