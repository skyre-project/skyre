// name: InitRTTI_bhkCompressedMeshShapeData  // src: GUESS (confidence: medium) (CRT$XCU initialiser; calls NiRTTI::NiRTTI with the "bhkCompressedMeshShapeData" name and parent)
// sub_1400ed370 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338838 = { "bhkCompressedMeshShapeData", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_143338838[];

extern "C" void* sub_1400ed370() {
  return NiRTTI_ctor(DAT_143338838, "bhkCompressedMeshShapeData", NiObject_ms_RTTI);
}
