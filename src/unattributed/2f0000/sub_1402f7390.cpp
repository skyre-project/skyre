// name: BSTSmallArray::Clear  // src: GUESS (confidence: medium) (releases each pointer element, then frees heap storage when flag set and zeroes count; inline-vs-hea)
// sub_1402f7390 -- clear a small pointer-vector: if count (p[4]) != 0, release each element via sub_1415a743c(e, 16).
// base is the inline storage at p+8 when p[0] < 0, else the heap pointer stored at p+8. If base is non-null,
// free the heap storage (sub_140ce2900(p) when flag) and set count to 0.

namespace {
// Struct_1402f7390_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f7390_vec {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f7390_vec) == 0x14, "Struct_1402f7390_vec layout");
}
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* self);  // 140ce2900

extern "C" void sub_1402f7390(Struct_1402f7390_vec* vec /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */) {
    if (vec->count != 0) {
        char* elements = (vec->capacity < 0) ? (char*)((int*)vec + 2) : *(char**)((int*)vec + 2);  // src: GUESS (medium)
        char* elemEnd = elements + (size_t)(unsigned int)vec->count * 8;  // src: GUESS (medium)
        for (char* elem = elements; elem != elemEnd; elem += 8)  // src: GUESS (medium)
            operator_delete_sized(*(void**)elem, 0x10);
    }
    char* storage = (vec->capacity < 0) ? (char*)((int*)vec + 2) : *(char**)((int*)vec + 2);  // src: GUESS (medium)
    if (storage) {
        if (flag)
            BSTSmallArrayHeapAllocatorCore_Deallocate(vec);
        vec->count = 0;
    }
}
