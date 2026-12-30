// name: PopLastPointerArrayEntry  // src: GUESS (confidence: low) (pops the tail pointer of a count/data array, copies key and flag out, destroys and frees the 0xb8-by)
// Pops last element of a pointer array (count +0x18, data +0x8): copies key/flag out, destroys and frees it.

namespace {
// Struct_140806a90_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140806a90_elem {
    int outKey;                          // 00  src: GUESS (low)
    char outFlag;                         // 04  src: GUESS (low)
    unsigned char _pad_5[0x13];
    unsigned char hitData[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140806a90_elem) == 0x20, "Struct_140806a90_elem layout");
}

namespace {
// Struct_140806a90_ptrArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140806a90_ptrArray {
    unsigned char _pad_0[0x8];
    void* dataPtr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140806a90_ptrArray) == 0x20, "Struct_140806a90_ptrArray layout");
}
extern "C" void HitData_ctor_ef9e0(void* self /* src: GUESS (medium) */);  // 1407ef9e0
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140806a90(Struct_140806a90_ptrArray* ptrArray /* src: GUESS (high) */, int* outKey /* src: GUESS (medium) */, char* outFlag /* src: GUESS (medium) */) {
    unsigned cnt = ptrArray->count;  // src: GUESS (medium)
    if (cnt) {
        Struct_140806a90_elem* elem = (Struct_140806a90_elem*)((char**)ptrArray->dataPtr)[cnt - 1];  // src: GUESS (medium)
        *outKey = elem->outKey;
        *outFlag = elem->outFlag;
        HitData_ctor_ef9e0(&elem->hitData);
        operator_delete_sized(elem, 0xb8);
        int count = ptrArray->count;  // src: GUESS (medium)
        char* dataPtr = (char*)ptrArray->dataPtr;  // src: GUESS (medium)
        if (count == 1) {
            if (dataPtr)
                ptrArray->count = 0;
        } else {
            BSTArrayBase_MoveItems(&ptrArray->count, dataPtr, count - 1, count, 0, 8);
            --ptrArray->count;
        }
    }
}
