// name: ConstructBaseAndMember  // src: GUESS (confidence: low) (calls base ctor on this, then member ctor at this+0x10, returns this)
// Constructs base at this, then member at this+0x10 (EH-framed); returns this.

namespace {
// Struct_140136010_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140136010_a {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140136010_a) == 0x18, "Struct_140136010_a layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0

extern "C" char* sub_140136010(Struct_140136010_a* a) {
    try {
        BSTArrayHeapAllocator_ctor((char*)a);
        BSTArrayBase_ctor((char*)&a->count);
    } catch (...) {
        throw;
    }
    return (char*)a;
}
