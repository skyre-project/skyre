// name: InitBaseAndMemberAt0x10  // src: GUESS (confidence: low) (calls base-init on this, member-init on this+0x10, returns this; owning class unknown)
// Calls base-init on this, member-init on this+0x10, returns this (EH-state thunk).

namespace {
// Struct_14012c1f0_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012c1f0_a {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14012c1f0_a) == 0x18, "Struct_14012c1f0_a layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970

extern "C" char* sub_14012c1f0(Struct_14012c1f0_a* a) {
    try {
        BSTArrayHeapAllocator_ctor((char*)a);
        BSTArrayBase_ctor((char*)&a->count);
    } catch (...) {
        throw;
    }
    return (char*)a;
}
