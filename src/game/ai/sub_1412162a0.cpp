// name: BSTSmallArray<void*>::MoveFrom  // src: GUESS (confidence: medium) (BSTSmallArrayBase::MoveFrom with an element size of 8)
// sub_1412162a0: forwards 4 args to sub_140ce2970 with fifth stack arg = 8
extern "C" void BSTSmallArrayHeapAllocatorCore_Adopt(__int64 a1, __int64 a2, int a3, int a4, unsigned int a5);  // 140ce2970

extern "C" void sub_1412162a0(__int64 target /* src: GUESS (low) */, __int64 context /* src: GUESS (low) */, int a3, int a4) {
    BSTSmallArrayHeapAllocatorCore_Adopt(target, context, a3, a4, 8u);
}
