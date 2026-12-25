// name: NiParticleMeshesData::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI from "NiParticleMeshesData" string via NiRTTI::NiRTTI)
// sub_1400e5760 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331db48 = { "NiParticleMeshesData", parent DAT_14331db38 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331db38[];
extern "C" char DAT_14331db48[];

extern "C" void* sub_1400e5760() {
  return NiRTTI_ctor(DAT_14331db48, "NiParticleMeshesData", DAT_14331db38);
}
