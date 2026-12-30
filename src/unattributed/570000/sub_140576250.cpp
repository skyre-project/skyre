// name: MoveSelfRefPointer  // src: GUESS (confidence: low) (moves the +0x38 pointer between objects, special-cases self-reference via vtbl calls, clears source)
// sub_140576250: move the pointer at a2+0x38 into a1+0x38 (self-ref case calls vtbl[1] and vtbl[4]), clearing a2+0x38.

namespace {
// Struct_140576250_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140576250_dst {
    unsigned char _pad_0[0x38];
    void* ptrAgain;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140576250_dst) == 0x40, "Struct_140576250_dst layout");
}

extern "C" void sub_140576250(Struct_140576250_dst* dst /* src: GUESS (medium) */, Struct_140576250_dst* src /* src: GUESS (medium) */) {
    Struct_140576250_dst* dstBase = dst;  // src: GUESS (medium)
    Struct_140576250_dst* srcBase = src;  // src: GUESS (medium)
    void* srcPtr = srcBase->ptrAgain;  // src: GUESS (medium)
    if (srcPtr) {
        if (srcPtr == src) {
            // self-referencing: call vtbl[1] to get the replacement, then release via vtbl[4]
            dstBase->ptrAgain = (*(void* (**)(void*, void*))(*(char**)srcPtr + 0x8))(srcPtr, dst);
            void* srcPtrAgain = srcBase->ptrAgain;  // src: GUESS (medium)
            if (srcPtrAgain) {
                bool notSelf = (srcPtrAgain != src);  // src: GUESS (low)
                (*(void (**)(void*, bool))(*(char**)srcPtrAgain + 0x20))(srcPtrAgain, notSelf);
                srcBase->ptrAgain = 0;
            }
        } else {
            dstBase->ptrAgain = srcPtr;
            srcBase->ptrAgain = 0;
        }
    }
}
