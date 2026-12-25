// name: BSFogProperty::InitRTTI  // src: GUESS (confidence: medium) (static initialiser passes "BSFogProperty" name and parent RTTI to NiRTTI constructor)
// sub_140108a90 -- .CRT$XCU static initialiser: NiRTTI object DAT_143486998 = { "BSFogProperty", parent DAT_14331dac8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dac8[];
extern "C" char DAT_143486998[];

extern "C" void* sub_140108a90() {
  return NiRTTI_ctor(DAT_143486998, "BSFogProperty", DAT_14331dac8);
}
