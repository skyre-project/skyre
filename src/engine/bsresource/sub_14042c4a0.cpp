// name: BSTArray<FffTriDiffMorphS,BSTArrayHeapAllocator>::Clear  // src: FO4_PDB (?Clear@?$BSTArray@UFffTriDiffMorphS@@VBSTArrayHeapAllocator@@@@QEAAX_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 14.7, 3.2 above the next one)
// sub_14042c4a0 -- tear down an array of 0x38-byte elements (sub-array at +0x10 each), optionally free the storage, zero the count

namespace {
// Struct_14042c4a0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042c4a0_elem {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14042c4a0_elem) == 0x14, "Struct_14042c4a0_elem layout");
}

namespace {
// Struct_14042c4a0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042c4a0_arr {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14042c4a0_arr) == 0x18, "Struct_14042c4a0_arr layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void*);  // 140eb1100: BSFixedString::Release
extern "C" void sub_14042c4a0(Struct_14042c4a0_arr* arr /* src: GUESS (medium) */, unsigned char destroy /* src: GUESS (medium) */) {
    long long elemBase = arr->unk00;  // src: GUESS (medium) -- element storage pointer, advanced per element
    if (elemBase != 0) {
        if (arr->unk10 != 0) {
            Struct_14042c4a0_elem* elem = (Struct_14042c4a0_elem*)(elemBase + 0x10);  // src: GUESS (medium) -- element at +0x10 within the 0x38 slot
            unsigned long long remaining = arr->unk10;  // src: GUESS (medium) -- element count
            do {
                if (*(long long*)elem != 0) {
                    BSTArrayHeapAllocator_Deallocate(elem);
                    elem->unk10 = 0;
                }
                BSTArrayBase_dtor_e0ca0(&elem->unk10);
                BSTArrayHeapAllocator_dtor(elem);
                BSFixedString_Release((void*)elemBase);
                elemBase = elemBase + 0x38;
                elem = (Struct_14042c4a0_elem*)((long long*)elem + 7);
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        if (destroy) BSTArrayHeapAllocator_Deallocate(arr);
        arr->unk10 = 0;  // count reset after teardown
    }
}
