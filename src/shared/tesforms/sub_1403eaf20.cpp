// name: TESForm::~TESForm  // src: GUESS (confidence: low) (destructor shape: base cleanup on this, member cleanup at +0x10, returns this)
// sub_1403eaf20: dtor-style thunk; base cleanup on this, member cleanup at +0x10, returns this
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0

extern "C" char* sub_1403eaf20(char* self /* src: GUESS (medium) */) {
    struct MemGuard {
        char* memberBlock;  // src: GUESS (low)  // object pointer whose +0x10 member is cleaned up
        ~MemGuard() { BSTArrayBase_ctor(memberBlock + 0x10); }
    } g{self};
    BSTArrayHeapAllocator_ctor(self);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
