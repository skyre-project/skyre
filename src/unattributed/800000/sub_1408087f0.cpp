// name: BSTArray_Visit  // src: GUESS (confidence: low) (iterates array at +0x8 with count at +0x18, calls visitor vtable slot 1 per element, stops on non-1 )
// sub_1408087f0: iterate array at a1+8 (count a1+0x18), call a2->vfunc[1](a2, elem) until result != 1; return last result.

namespace {
struct Struct_1408087f0_begin;
}

namespace {
// Struct_1408087f0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408087f0_container {
    unsigned char _pad_0[0x8];
    Struct_1408087f0_begin* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408087f0_container) == 0x20, "Struct_1408087f0_container layout");
}
extern "C" unsigned long long sub_1408087f0(Struct_1408087f0_container* container /* src: GUESS (medium) */, char* visitor /* src: GUESS (medium) */) {
    unsigned long long status = container->count;  // src: GUESS (medium) count at +0x18
    if ((unsigned int)status) {
        void** begin = (void**)container->entries;  // src: GUESS (medium) element array at +0x8
        void** end = begin + status;  // src: GUESS (medium) one past last element
        for (; begin != end; ++begin) {
            // visitor's vtable slot 1 is called per element; loop stops on any result other than 1
            status = (*(unsigned int (**)(void*, void*))(*(char**)visitor + 0x8))(visitor, *begin);
            if ((unsigned int)status != 1)
                break;
        }
    }
    return status;  // src: GUESS (low)
}
