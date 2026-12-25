// name: NiTriStripsData::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI named "NiTriStripsData" with a parent via NiRTTI::NiRTTI)
// sub_1400e5820 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dba8 = { "NiTriStripsData", parent DAT_14331dc70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dba8[];
extern "C" char DAT_14331dc70[];

extern "C" void* sub_1400e5820() {
  return NiRTTI_ctor(DAT_14331dba8, "NiTriStripsData", DAT_14331dc70);
}
