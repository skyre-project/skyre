// name: BSTSmallArray<BSFixedString,6>::~BSTSmallArray  // src: GUESS (confidence: high) (wrapper calls inline destructor that destroys FixedStr elements then frees the heap buffer)
// BSTSmallArray<BSFixedString, 6>::~BSTSmallArray
#include <stdint.h>

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

namespace {
struct FixedStr {
    char* s;
    ~FixedStr() {
        BSFixedString_Release(&s);
    }
};

struct SmallArr {
    int32_t cap;
    uint32_t pad0;
    union {
        FixedStr* heap;
        char local[0x30];
    };
    uint32_t size;
    uint32_t pad1;

    __forceinline FixedStr* data() {
        return cap < 0 ? (FixedStr*)local : heap;
    }

    __forceinline ~SmallArr() {
        if (data()) {
            // destroy each stored string, then release the buffer
            FixedStr* elem = data();  // src: GUESS (medium)
            uint32_t remaining = size;  // src: GUESS (medium)
            if (remaining) {
                do {
                    elem->~FixedStr();
                    ++elem;
                } while (--remaining);
            }
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};
}  // namespace

extern "C" void sub_1407a1af0(SmallArr* self /* src: GUESS (high) */) {
    self->SmallArr::~SmallArr();
}
