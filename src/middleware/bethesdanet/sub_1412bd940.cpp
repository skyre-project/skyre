// name: BSPlatform::BNet::UserContentManager::ClearProviders  // src: GUESS (confidence: medium) (Clears a pointer-array holder: deleting-dtor each element, release the array, zero count)
// Clears a pointer-array holder: deleting-dtor each element, release the array, zero count.

namespace {
// Struct_1412bd940_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd940_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412bd940_self) == 0x20, "Struct_1412bd940_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

extern "C" void sub_1412bd940(Struct_1412bd940_self* self) {
    unsigned i;
    for (i = 0; i < self->count; i++) {
        void* obj = ((void**)self->entries)[i];
        if (obj)
            (*(void (**)(void*, int))(*(char**)obj))(obj, 1);
    }
    if (self->entries) {
        BSTArrayHeapAllocator_Deallocate((void**)&self->entries);
        self->count = 0;
    }
}
