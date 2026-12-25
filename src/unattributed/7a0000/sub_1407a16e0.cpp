// name: BSTSmallArray::~BSTSmallArray  // src: GUESS (confidence: medium) (wrapper calls SmallArr destructor, which destroys elements in a loop, frees storage, resets size)
// BSTSmallArray<32B element, 8>::~BSTSmallArray
#include <stdint.h>

// Opaque_1407a16e0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407a16e0_self;

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec /* src: GUESS (medium) record whose storage is released */);  // 140ce2900
extern "C" void BSFixedString_Release(void* str /* src: GUESS (medium) BSFixedString slot */);  // 140eb1100

namespace {
struct Elem {
    char* s0;  // src: GUESS (low) first string slot
    char* s1;  // src: GUESS (low) second string slot
    uint64_t pad[2];
    ~Elem() {
        BSFixedString_Release(&s1);
        BSFixedString_Release(&s0);
    }
};

struct SmallArr {
    int32_t cap;
    uint32_t pad0;
    union {
        Elem* heap;  // src: GUESS (medium) heap storage used when cap >= 0
        char local[0x100];  // src: GUESS (medium) inline storage used when cap < 0
    };
    uint32_t size;  // src: GUESS (medium) number of live elements
    uint32_t pad1;

    __forceinline Elem* data() {
        return cap < 0 ? (Elem*)local : heap;
    }

    __forceinline ~SmallArr() {
        if (data()) {
            Elem* p = data();  // src: GUESS (high) iterator over elements
            uint32_t n = size;  // src: GUESS (high) element count, loop runs only if non-zero
            if (n) {
                do {
                    p->~Elem();
                    ++p;
                } while (--n);
            }
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};
}  // namespace

extern "C" void sub_1407a16e0(Opaque_1407a16e0_self* self) {
    ((SmallArr*)self)->SmallArr::~SmallArr();
}
