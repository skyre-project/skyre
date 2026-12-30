// name: BoundItemEffect::ClearOwnedEntries  // src: GUESS (confidence: low) (Releases owned pointers at element+8 across a 0x18-stride array, frees the buffer, and is called fro)
// Walks a 0x18-stride array at *a1 (count at +0x10), releases each element's pointer, then clears and finalizes the container.

namespace {
// Struct_1406dd900_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1406dd900_cur {
    unsigned char _pad_0[0x8];
    void* elemPtr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_1406dd900_cur) == 0x18, "Struct_1406dd900_cur layout");
}

// Opaque_1406dd900_elemPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406dd900_elemPtr;

namespace {
// Struct_1406dd900_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406dd900_container {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406dd900_container) == 0x18, "Struct_1406dd900_container layout");
}
extern "C" void ExtraDataList_dtor_57470(void*);  // 140157470
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long sub_1406dd900(Struct_1406dd900_container* arr /* src: GUESS (medium) */) {
    Struct_1406dd900_container* container = arr;  // src: GUESS (medium) — points at the header holding the count at +0x10
    Struct_1406dd900_cur* cur;  // src: GUESS (high) — iterator over 0x18-byte elements
    unsigned count;  // src: GUESS (high) — element count at container+0x10
    if (container->count)
        cur = (Struct_1406dd900_cur*)arr->entries;
    else
        cur = 0;
    char* data;  // src: GUESS (medium) — array base pointer
    for (;;) {
        count = container->count;
        data = (char*)arr->entries;
        char* endElem = count ? data + 0x18 * count : 0;  // src: GUESS (high) — one past the last element
        if ((char*)cur == endElem)
            break;
        Opaque_1406dd900_elemPtr* elemPtr = (Opaque_1406dd900_elemPtr*)cur->elemPtr;  // src: GUESS (medium) — owned pointer at element+8
        if (elemPtr) {
            ExtraDataList_dtor_57470(elemPtr);
            operator_delete_sized(elemPtr, 0x20);
        }
        ++cur;
    }
    if (data) {
        BSTArrayHeapAllocator_Deallocate(arr);
        container->count = 0;
    }
    data = (char*)arr->entries;
    if (data) {
        BSTArrayHeapAllocator_Deallocate(arr);
        container->count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&container->count);
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(arr);
}
