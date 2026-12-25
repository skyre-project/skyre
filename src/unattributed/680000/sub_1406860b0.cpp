// name: TESObjectREFR::GetWeightInContainer thunk  // src: GUESS (confidence: medium) (thunk to sub_1402e8690, whose known name is GetWeightInContainer)
// sub_1406860b0 -- this-adjusting thunk: converts a pointer to the interface sub-object at +0xb8 back to the full
// object (null stays null) and tail-calls sub_1402e8690 (returns its xmm0 result).
struct TESObjectREFR;
struct Opaque_1406860b0_sub;
extern "C" float TESObjectREFR_GetWeightInContainer(TESObjectREFR*);  // 1402e8690
extern "C" float sub_1406860b0(Opaque_1406860b0_sub* sub) {
    return TESObjectREFR_GetWeightInContainer((TESObjectREFR*)(sub ? (char*)sub - 0xb8 : 0));
}
