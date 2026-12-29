// name: GArrayDataBase<GFxStyledText::ParagraphPtrWrapper, GAllocatorLH<GFxStyledText::ParagraphPtrWrapper, 2>, GArrayDefaultPolicy>::ResizeNoConstruct  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.957; declared void GArrayDataBase<GFxStyledText::ParagraphPtrWrapper,GAllocatorLH<GFxStyledText::ParagraphPtrWrapper,2>,GArrayDefaultPolicy>::ResizeNoConstruct(void const *,unsigned __int64))
// sub_140e44f80 -- vector<8-byte>::resize(n): shrink (destroy tail, maybe trim), grow (realloc to n + n/4)
// when beyond capacity, otherwise just set the size.

namespace {
// Struct_140e44f80_array_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e44f80_array_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" void ReleaseEntryArray(void*, unsigned long long);  // 140e3e570
extern "C" void BSTArrayBase_SetCapacity(void*, void*, unsigned long long);  // 140e44d60
// array[0] = data, array[1] = size, array[2] = capacity
extern "C" void sub_140e44f80(long long* array /* src: GUESS (medium) */, void* allocator /* src: GUESS (low) */, unsigned long long newSize /* src: GUESS (medium) */) {
    if (newSize < (unsigned long long)array[1]) {
        ReleaseEntryArray((void*)&((Struct_140e44f80_array_el*)(*array))[newSize], array[1] - newSize);
        if (newSize < (unsigned long long)array[2] >> 1) BSTArrayBase_SetCapacity(array, allocator, newSize);
        array[1] = newSize;
        return;
    }
    if ((unsigned long long)array[2] <= newSize) {
        BSTArrayBase_SetCapacity(array, allocator, (newSize >> 2) + newSize);
        array[1] = newSize;
        return;
    }
    array[1] = newSize;
}
