// name: BSTSmallArray<BSFixedString,5>::~BSTSmallArray  // src: GUESS (confidence: high) (thin wrapper calling the inline destructor that releases BSFixedString elements and frees storage)
// BSTSmallArray<BSFixedString, 5>::~BSTSmallArray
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
        char local[0x28];
    };
    uint32_t size;
    uint32_t pad1;

    __forceinline FixedStr* data() {
        return cap < 0 ? (FixedStr*)local : heap;
    }

    __forceinline ~SmallArr() {
        if (data()) {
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

extern "C" void sub_1407a1a60(SmallArr* self /* src: GUESS (high) */) {
    self->SmallArr::~SmallArr();
}
