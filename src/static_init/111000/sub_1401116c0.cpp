// name: StaticInit_ConstructPair  // src: GUESS (confidence: low) (calls two init routines on a1 and a1+0x10, returns a1, in static_init folder)
// sub_1401116c0: calls sub_140ce0cb0(a1), then sub_140ce0970(a1 + 0x10), returns a1.

namespace {
// Struct_1401116c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401116c0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401116c0_a1) == 0x18, "Struct_1401116c0_a1 layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970

extern "C" char* sub_1401116c0(Struct_1401116c0_a1* heapArray /* src: GUESS (low) */) {
  try {
    BSTArrayHeapAllocator_ctor((char*)heapArray);
    BSTArrayBase_ctor((char*)&heapArray->count);
  } catch (...) {
    throw;
  }
  return (char*)heapArray;
}
