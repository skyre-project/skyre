// name: ShiftArrayElements8  // src: GUESS (confidence: low) (thin wrapper; passes a1+0x10 and *a1 as array state with elemSize 8 to a dst/src/count move helper)

namespace {
// Struct_1401374d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401374d0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401374d0_a1) == 0x18, "Struct_1401374d0_a1 layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1401374d0(Struct_1401374d0_a1* arrayRoot /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    BSTArrayBase_MoveItems((char*)&arrayRoot->count, (char*)*(long long*)arrayRoot, dstIdx, srcIdx, count, 8);
}
