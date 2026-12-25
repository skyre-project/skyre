// name: InitNiPSysColliderManagerRTTI  // src: GUESS (confidence: high) (static initialiser passes the "NiPSysColliderManager" string and parent RTTI to NiRTTI::NiRTTI)
// sub_1400e7760 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f288 = { "NiPSysColliderManager", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f288[];

extern "C" void* sub_1400e7760() {
  return NiRTTI_ctor(DAT_14331f288, "NiPSysColliderManager", DAT_14331f1c8);
}
