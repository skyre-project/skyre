// name: ShutdownStaticHandle  // src: GUESS (confidence: low) (conditionally releases a1 sub-object then zeroes +0x10 and tail-calls cleanup; static_init folder su)
// sub_14011a540: conditional release of a1 sub-object at +0x10, then tail-call sub_140ce0f30(a1).

namespace {
// Struct_14011a540_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011a540_a1 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
};
static_assert(sizeof(Struct_14011a540_a1) == 0x14, "Struct_14011a540_a1 layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14011a540(Struct_14011a540_a1* arrayStorage /* src: GUESS (medium) */) {
    try {
        if (*(void**)arrayStorage) {
            BSTArrayHeapAllocator_Deallocate((void**)arrayStorage);
            arrayStorage->unk10 = 0;
            BSTArrayBase_dtor_e0ca0();
        } else {
            BSTArrayBase_dtor_e0ca0();
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)((void*)arrayStorage);
}
