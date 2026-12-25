// name: BSMultiStreamInstanceTriShape_InitRTTI  // src: GUESS (confidence: medium) (static initialiser passes the class-name string and parent RTTI to NiRTTI::NiRTTI, returning the rtt)
// sub_1400e8440 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e1e8 = { "BSMultiStreamInstanceTriShape", parent DAT_14332ff60 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332e1e8[];
extern "C" char DAT_14332ff60[];

extern "C" void* sub_1400e8440() {
  return NiRTTI_ctor(DAT_14332e1e8, "BSMultiStreamInstanceTriShape", DAT_14332ff60);
}
