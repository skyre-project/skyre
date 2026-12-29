// name: BSTSmallArrayHeapAllocator<16>::Adopt<16>  // src: FO4_PDB (??$Adopt@$0BA@@?$BSTSmallArrayHeapAllocator@$0BA@@@QEAAXAEAV0@II@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.4, 4.3 above the next one)
// sub_1412162c0: forwards (a1,a2,a3,a4) to sub_140ce2970 with fifth arg 0x10 on the stack.

// Opaque_1412162c0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412162c0_context;

// Opaque_1412162c0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412162c0_target;
extern "C" void BSTSmallArrayHeapAllocatorCore_Adopt(void*, void*, int, int, unsigned int);  // 140ce2970

extern "C" void sub_1412162c0(Opaque_1412162c0_target* target /* src: GUESS (low) */, Opaque_1412162c0_context* context /* src: GUESS (low) */, int newCount /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */) {
    BSTSmallArrayHeapAllocatorCore_Adopt(target, context, newCount, elemSize, 0x10u);
}
