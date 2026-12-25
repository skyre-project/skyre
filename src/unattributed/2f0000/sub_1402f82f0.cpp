// name: TESObjectREFR_ReleaseTorchEffect_Global  // src: GUESS (confidence: low) (calls sub_1405e9770 with a null pointer; the torch functions of TESObjectREFR call the same function)
// sub_1402f82f0 -- sub_1405e9770(nullptr).
extern "C" void SetGlobal_e9770(void* arg);  // 1405e9770

extern "C" void sub_1402f82f0(void) {
    SetGlobal_e9770(nullptr);
}
