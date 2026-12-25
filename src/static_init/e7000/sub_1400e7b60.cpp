// name: NiPSysSphericalCollider::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser that builds the NiRTTI for "NiPSysSphericalCollider" with its parent via NiRTTI:)
// sub_1400e7b60 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f4a8 = { "NiPSysSphericalCollider", parent DAT_14331f550 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f4a8[];
extern "C" char DAT_14331f550[];

extern "C" void* sub_1400e7b60() {
  return NiRTTI_ctor(DAT_14331f4a8, "NiPSysSphericalCollider", DAT_14331f550);
}
