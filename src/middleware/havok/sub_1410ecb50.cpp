// name: hkConstraintChainCinfo::LoadBinary  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// sub_1410ecb50: call sub_140ee51a0(a2), then tail-call sub_141091110(a1, a2).
extern "C" unsigned NiStream_ReadMultipleLinkIDs(char* self);  // 140ee51a0
extern "C" long long hkConstraintCinfo_LoadBinary(long long self, long long stream);  // 141091110

extern "C" long long sub_1410ecb50(long long cinfo /* src: GUESS (medium) */, long long stream /* src: GUESS (medium) */) {
    NiStream_ReadMultipleLinkIDs((char*)stream);
    return hkConstraintCinfo_LoadBinary(cinfo, stream);
}
