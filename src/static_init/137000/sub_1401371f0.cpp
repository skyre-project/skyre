// name: StaticInit_ConstructPair  // src: GUESS (confidence: low) (calls two helpers on this and this+0x10, returns this, EH-framed wrapper)
// sub_1401371f0: calls sub_140ce0cb0(this), then sub_140ce0970(this+0x10), returns this (EH-framed)
#include <windows.h>

namespace {
// Struct_1401371f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401371f0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401371f0_a1) == 0x18, "Struct_1401371f0_a1 layout");
}

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0

extern "C" char* sub_1401371f0(Struct_1401371f0_a1* heapArray /* src: GUESS (medium) */) {
    try {
        BSTArrayHeapAllocator_ctor((char*)heapArray);
        BSTArrayBase_ctor((char*)&heapArray->count);
    } catch (...) {
        throw;
    }
    return (char*)heapArray;
}
