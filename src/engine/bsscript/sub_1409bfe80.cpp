// name: BSScrapArray::Clear  // src: GUESS (confidence: low) (destroys 0x18-stride elements, frees buffer, zeroes count; no callers or class pinned)
// Clears a 0x18-stride record array: destroys each element, releases the array, zeroes the count, then tail-calls sub_140ce0ca0(&count).

namespace {
// Struct_1409bfe80_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409bfe80_arr {
    unsigned char _pad_0[0x8];
    long long elements;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409bfe80_arr) == 0x20, "Struct_1409bfe80_arr layout");
}
struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSScript_SimpleValue_dtor(void* self);  // 141497120
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_1409bfe80(ScrapArray* arr /* src: GUESS (medium) */) {
    try {
        long long elements = ((Struct_1409bfe80_arr*)arr)->elements;  // src: GUESS (medium)
        unsigned* count = &((Struct_1409bfe80_arr*)arr)->count;  // src: GUESS (medium)
        if (elements) {
            if (*count) {
                unsigned long long remaining = *count;  // src: GUESS (medium)
                do {
                    BSScript_SimpleValue_dtor((void*)elements);
                    elements += 0x18;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(arr);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
    } catch (...) {
        throw;
    }
}
