// name: TESForm::~TESForm  // src: GUESS (confidence: low) (destroys base at +0x0 and member at +0x10, then returns this; destructor body shape)
// sub_1403ddc50: tears down base at +0x0 and member at +0x10, returns this (EH-state frame, compile -EHs)
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970

extern "C" char* sub_1403ddc50(char* self /* src: GUESS (high) */) {
    try {
        BSTArrayHeapAllocator_ctor(self);  // src: GUESS (low)
        BSTArrayBase_ctor(self + 0x10);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}
