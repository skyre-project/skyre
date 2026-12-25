// name: BSShaderAccumulator_RTTIInit  // src: GUESS (confidence: high) (CRT$XCU initialiser; constructs NiRTTI for "BSShaderAccumulator" via NiRTTI::NiRTTI tail call)
// sub_140100b40 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433d4c20 = { "BSShaderAccumulator", parent DAT_14331da48 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331da48[];
extern "C" char DAT_1433d4c20[];

extern "C" void* sub_140100b40() {
  return NiRTTI_ctor(DAT_1433d4c20, "BSShaderAccumulator", DAT_14331da48);
}
