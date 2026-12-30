// name: InitPairedSubobjects  // src: GUESS (confidence: low) (initializes this and this+0x10 sub-objects in sequence, returns this, constructor-like)
// sub_14011a510: calls sub_140ce0cb0(this), then sub_140ce0970(this+0x10); returns this.

namespace {
// Struct_14011a510_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011a510_a1 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14011a510_a1) == 0x18, "Struct_14011a510_a1 layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970

extern "C" char* sub_14011a510(Struct_14011a510_a1* heapArray /* src: GUESS (medium) */) {
    try {
        BSTArrayHeapAllocator_ctor((char*)heapArray);
        BSTArrayBase_ctor((char*)&heapArray->count);
    } catch (...) {
        throw;
    }
    return (char*)heapArray;
}
