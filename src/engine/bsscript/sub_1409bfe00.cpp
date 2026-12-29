// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (releases each entry in a loop, frees the buffer via sub_140ce11f0, zeroes count, nullsub tail-call)
// sub_1409bfe00: release all entries of a scrap array, reset count, tail-call nullsub on &count.
namespace {
struct ScrapArray {
    char pad0[8];
    volatile long** data;
    char pad1[8];
    unsigned int count;
};
}  // namespace

extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" __int64 sub_1409bfe00(ScrapArray* arr /* src: GUESS (medium) */) {
    unsigned int* countPtr = &arr->count;  // src: GUESS (medium)
    try {
        volatile long** entry = arr->data;  // src: GUESS (medium)
        if (entry) {
            if (*countPtr) {
                size_t remaining = *countPtr;  // src: GUESS (medium)
                do {
                    // each entry is a refcounted object; release it via DecRefAndDestroy
                    BSScript_BoundScript_DecRef((int*)*entry++);
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(arr);
            *countPtr = 0;
        }
    } catch (...) {
        throw;
    }
    return ((__int64 (*)(void*))BSTArrayBase_dtor_e0ca0)(countPtr);
}
