// name: HUDNotifications::DestroyEntryArray  // src: GUESS (confidence: medium) (thin wrapper calling the array dtor that destroys 0x60-byte entries; sole caller is ~HUDNotification)
// sub_14093b770: destroys BSTArray of 0x60-byte entries
#include <stdint.h>

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" long long BSTArray_dtor_3b810(void* self);  // 14093b810
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

namespace {
struct Elem {
    void* f0;
    void* f8;
    void* f10;
    void* f18;
    char* f20;
    char f28[0x38];
    ~Elem() {
        BSTArray_dtor_3b810(f28);
        BSFixedString_Release(&f20);
        FreeBlockAndNull(&f10);
        FreeBlockAndNull(&f0);
    }
};

struct Base1 {
    void* data;
    uint32_t cap;
    uint32_t pad;
    ~Base1() { BSTArrayHeapAllocator_dtor(); }
};

struct Base2 {
    uint32_t size;
    ~Base2() { BSTArrayBase_dtor_e0ca0(); }
};

struct Arr : Base1, Base2 {
    ~Arr() {
        Elem* elems = (Elem*)data;  // src: GUESS (medium) array base pointer
        if (elems) {
            uint32_t count = size;  // src: GUESS (medium) element count
            if (count) {
                uint64_t remaining = count;  // src: GUESS (medium) loop counter
                do {
                    elems->Elem::~Elem();
                    ++elems;
                } while (--remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};
}

extern "C" void sub_14093b770(Arr* self /* src: GUESS (high) array object being destroyed */) {
    self->Arr::~Arr();
}
