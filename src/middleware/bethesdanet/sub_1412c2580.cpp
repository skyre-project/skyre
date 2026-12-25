// name: BSTArray::resize  // src: GUESS (confidence: medium) (sub_1412c1200 cuts its list of creations to the most results it wants with it; items of 0x2A8 bytes with a virtual destructor)
// sub_1412c2580: gives an array of creations (BSPlatform::BSUserContent, 0x2A8 bytes each) `size` items: new ones are constructed,
// those behind are destroyed. Size 0 destroys all in place. False when the memory for more could not be had.
namespace {
// Struct_1412c2580_content: BSPlatform::BSUserContent, of which only the destructor is called; src: SHAPE
struct Struct_1412c2580_content;
struct Struct_1412c2580_contentVtbl {
    void* (*Destroy)(Struct_1412c2580_content* self, unsigned int flags);  // 00  scalar deleting destructor
};
struct Struct_1412c2580_content {
    const Struct_1412c2580_contentVtbl* vtbl;  // 000
    unsigned char _pad_008[0x2A0];
};
static_assert(sizeof(Struct_1412c2580_content) == 0x2A8, "Struct_1412c2580_content layout");

// Struct_1412c2580_array: BSTArray<BSUserContent>; src: SHAPE
struct Struct_1412c2580_array {
    Struct_1412c2580_content* data;     // 00
    unsigned int capacity;              // 08
    unsigned int _pad_0C;
    unsigned int size;  // 10
};
}  // namespace

extern "C" bool BSTArrayHeapAllocator_Allocate(Struct_1412c2580_array* self, unsigned int capacity, unsigned int itemSize);  // 140ce0cd0: BSTArrayHeapAllocator::Allocate
extern "C" bool BSTArrayHeapAllocator_Reallocate(Struct_1412c2580_array* self, unsigned int capacity, unsigned int size, unsigned int unk4, unsigned int unk5,
                                                 unsigned int itemSize);  // BSTArrayHeapAllocator::Reallocate
extern "C" void BSTArray_BSPlatform_BSUserContent_ConstructRange(Struct_1412c2580_array* self, unsigned int index, unsigned int count);  // 1412c2190: constructs items
extern "C" void BSTArray_BSPlatform_BSUserContent_DestroyRange(Struct_1412c2580_array* self, unsigned int index, unsigned int count);  // 1412c23b0: destroys items

extern "C" bool sub_1412c2580(Struct_1412c2580_array* self /* src: GUESS (high) */, unsigned int size /* src: GUESS (high) */) {
    if (size == 0) {
        Struct_1412c2580_content* item = self->data;  // src: GUESS (high)
        if (item && self->size) {
            for (unsigned long long left = self->size; left != 0; --left, ++item)
                item->vtbl->Destroy(item, 0);
        }
        self->size = size;
        return true;
    }
    const unsigned int oldSize = self->size;  // src: GUESS (high)
    if (size == oldSize) {
        self->size = size;
        return true;
    }
    if (size > self->capacity) {
        bool grown;  // src: GUESS (high)
        if (self->capacity == 0)
            grown = BSTArrayHeapAllocator_Allocate(self, size, sizeof(Struct_1412c2580_content));
        else
            grown = BSTArrayHeapAllocator_Reallocate(self, size, oldSize, 0, 0, sizeof(Struct_1412c2580_content));
        if (!grown)
            return false;
        BSTArray_BSPlatform_BSUserContent_ConstructRange(self, self->size, size - self->size);
    } else if (size < oldSize) {
        BSTArray_BSPlatform_BSUserContent_DestroyRange(self, size, oldSize - size);
    } else {
        BSTArray_BSPlatform_BSUserContent_ConstructRange(self, oldSize, size - oldSize);
    }
    self->size = size;
    return true;
}
