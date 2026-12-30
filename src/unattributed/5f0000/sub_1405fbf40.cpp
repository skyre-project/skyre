// name: DestroyRecordArray  // src: GUESS (confidence: low) (destroys each 0x38-byte record's two sub-objects, frees the buffer, zeroes count at +0x10, then tail)
#include "types/_nested.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
inline void BSTArrayHeapAllocator_Deallocate_nx(void* holder) noexcept { BSTArrayHeapAllocator_Deallocate(holder); }
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw();  // 140ce0f30
extern "C" void FreeBlockAndNull(void* pp) throw(...);  // 14010d6a0
inline void FreeBlockAndNull_nx(void* pp) noexcept { FreeBlockAndNull(pp); }

namespace {
struct Part_1405fbf40 {
    ~Part_1405fbf40() { FreeBlockAndNull_nx(this); }
    void* unk00;  // 00
    void* unk08;  // 08
};
// Element_1405fbf40: one 0x38-byte record
struct Element_1405fbf40 {
    unsigned char unk00[0x18];  // 00
    Part_1405fbf40 unk18;                // 18
    Part_1405fbf40 unk28;                // 28
};
struct ArrayStorage_1405fbf40 {
    ~ArrayStorage_1405fbf40() { BSTArrayHeapAllocator_dtor(this); }
    void* data;         // 00
    unsigned capacity;  // 08
};
struct ArrayCount_1405fbf40 {
    ~ArrayCount_1405fbf40() { BSTArrayBase_dtor_e0ca0(this); }
    unsigned count;  // 00
};
struct Array_1405fbf40 : ArrayStorage_1405fbf40, ArrayCount_1405fbf40 {
    ~Array_1405fbf40() {
        if (data) {
            const unsigned elements = count;
            Element_1405fbf40* element = (Element_1405fbf40*)data;
            for (unsigned i = 0; i < elements; ++i, ++element)
                element->~Element_1405fbf40();
            BSTArrayHeapAllocator_Deallocate_nx(this);
            count = 0;
        }
    }
};
}

// sub_1405fbf40: the array's destructor: destroys the elements, frees the storage, then the two bases.
// body: MUDCRAB (bscore/Element575560.cpp)
extern "C" void sub_1405fbf40(clib::BSTArray<void>* arr) throw(...) {
    ((Array_1405fbf40*)arr)->~Array_1405fbf40();
}
