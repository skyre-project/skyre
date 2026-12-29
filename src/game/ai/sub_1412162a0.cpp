// name: BSTSmallArray<void*>::MoveFrom  // src: GUESS (confidence: medium) (BSTSmallArrayBase::MoveFrom with an element size of 8)
// sub_1412162a0: forwards 4 args to sub_140ce2970 with fifth stack arg = 8
extern "C" void BSTSmallArrayHeapAllocatorCore_Adopt(__int64 self, __int64 src, int newCount, int elemSize, unsigned int inlineBytes);  // 140ce2970

extern "C" void sub_1412162a0(__int64 target /* src: GUESS (low) */, __int64 context /* src: GUESS (low) */, int newCount /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */) {
    BSTSmallArrayHeapAllocatorCore_Adopt(target, context, newCount, elemSize, 8u);
}
