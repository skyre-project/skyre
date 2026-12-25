// name: bhkCompressedMeshShape_InitRTTI  // src: GUESS (confidence: medium) (static initializer builds the NiRTTI for "bhkCompressedMeshShape" with its parent via NiRTTI::NiRTTI)
// sub_1400ed350 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338828 = { "bhkCompressedMeshShape", parent DAT_143338b58 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143338828[];
extern "C" char DAT_143338b58[];

extern "C" void* sub_1400ed350() {
  return NiRTTI_ctor(DAT_143338828, "bhkCompressedMeshShape", DAT_143338b58);
}
