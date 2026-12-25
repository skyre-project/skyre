// name: StaticInit_bhkAabbPhantomRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser constructing NiRTTI for "bhkAabbPhantom" with parent via NiRTTI::NiRTTI)
// sub_1400ece00 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433378b8 = { "bhkAabbPhantom", parent DAT_1433378a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433378a0[];
extern "C" char DAT_1433378b8[];

extern "C" void* sub_1400ece00() {
  return NiRTTI_ctor(DAT_1433378b8, "bhkAabbPhantom", DAT_1433378a0);
}
