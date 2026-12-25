// name: BSGeometryListCullingProcess::InitRTTI  // src: GUESS (confidence: medium) (CXX static initialiser passing "BSGeometryListCullingProcess" and a parent RTTI to NiRTTI::NiRTTI)
// sub_1400e91d0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e430 = { "BSGeometryListCullingProcess", parent DAT_14332e2d8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332e2d8[];
extern "C" char DAT_14332e430[];

extern "C" void* sub_1400e91d0() {
  return NiRTTI_ctor(DAT_14332e430, "BSGeometryListCullingProcess", DAT_14332e2d8);
}
