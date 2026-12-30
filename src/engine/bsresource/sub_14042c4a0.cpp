// name: BSTArray<FffTriDiffMorphS,BSTArrayHeapAllocator>::Clear  // src: GUESS (confidence: medium) (destroys the 0x38-byte elements, each a name and an array, then frees the buffer if asked)
// sub_14042c4a0 -- tear down an array of 0x38-byte elements (sub-array at +0x10 each), optionally free the storage, zero the count

namespace {
// Struct_14042c4a0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042c4a0_elem {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042c4a0_elem) == 0x14, "Struct_14042c4a0_elem layout");
}

namespace {
// Struct_14042c4a0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042c4a0_arr {
    long long elemBase;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14042c4a0_arr) == 0x18, "Struct_14042c4a0_arr layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void*);  // 140eb1100: BSFixedString::Release
extern "C" void sub_14042c4a0(Struct_14042c4a0_arr* arr /* src: GUESS (medium) */, unsigned char destroy /* src: GUESS (medium) */) {
    long long elemBase = arr->elemBase;  // src: GUESS (medium) -- element storage pointer, advanced per element
    if (elemBase != 0) {
        if (arr->count != 0) {
            Struct_14042c4a0_elem* elem = (Struct_14042c4a0_elem*)(elemBase + 0x10);  // src: GUESS (medium) -- element at +0x10 within the 0x38 slot
            unsigned long long remaining = arr->count;  // src: GUESS (medium) -- element count
            do {
                if (*(long long*)elem != 0) {
                    BSTArrayHeapAllocator_Deallocate(elem);
                    elem->count = 0;
                }
                BSTArrayBase_dtor_e0ca0(&elem->count);
                BSTArrayHeapAllocator_dtor(elem);
                BSFixedString_Release((void*)elemBase);
                elemBase = elemBase + 0x38;
                elem = (Struct_14042c4a0_elem*)((long long*)elem + 7);
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        if (destroy) BSTArrayHeapAllocator_Deallocate(arr);
        arr->count = 0;  // count reset after teardown
    }
}
