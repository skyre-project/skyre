// name: TeardownObjectAndMember  // src: GUESS (confidence: low) (calls base teardown sub_140ce0cb0 on a1, then RAII-destroys member at +0x10 via sub_140ce0970, retur)
// sub_14010bed0: dtor-style teardown of object at +0 then member at +0x10; returns this.
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0

namespace {
struct MemberTeardown {
    char* p;
    ~MemberTeardown() { BSTArrayBase_ctor(p + 0x10); }
};
}

extern "C" char* sub_14010bed0(char* arrayStorage /* src: GUESS (low) */) {
    MemberTeardown g{arrayStorage};
    BSTArrayHeapAllocator_ctor(arrayStorage);
    return arrayStorage;
}
