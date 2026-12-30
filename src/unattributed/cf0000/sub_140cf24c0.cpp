// name: BSTArray<ControlMap::LinkedMapping,BSTArrayHeapAllocator>::~BSTArray<ControlMap::LinkedMapping,BSTArrayHeapAllocator>  // src: FO4_PDB (??1?$BSTArray@ULinkedMapping@ControlMap@@VBSTArrayHeapAllocator@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 19.2, 8.5 above the next one)
#include "types/_nested.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
inline void BSTArrayHeapAllocator_Deallocate_nx(void* holder) noexcept { BSTArrayHeapAllocator_Deallocate(holder); }
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw();  // 140ce0f30
extern "C" void BSFixedString_Release(void* str) throw(...);  // 140eb1100
inline void BSFixedString_Release_nx(void* str) noexcept { BSFixedString_Release(str); }

namespace {
struct String_140cf24c0 {
    ~String_140cf24c0() { BSFixedString_Release_nx(this); }
    void* data;  // 00
};
// Element_140cf24c0: one 0x20-byte element with two strings
struct Element_140cf24c0 {
    String_140cf24c0 unk00;              // 00
    unsigned char unk08[0x10];  // 08
    String_140cf24c0 unk18;              // 18
};
struct ArrayStorage_140cf24c0 {
    ~ArrayStorage_140cf24c0() { BSTArrayHeapAllocator_dtor(this); }
    void* data;         // 00
    unsigned capacity;  // 08
};
struct ArrayCount_140cf24c0 {
    ~ArrayCount_140cf24c0() { BSTArrayBase_dtor_e0ca0(this); }
    unsigned count;  // 00
};
struct Array_140cf24c0 : ArrayStorage_140cf24c0, ArrayCount_140cf24c0 {
    ~Array_140cf24c0() {
        if (data) {
            const unsigned elements = count;
            Element_140cf24c0* element = (Element_140cf24c0*)data;
            for (unsigned i = 0; i < elements; ++i, ++element)
                element->~Element_140cf24c0();
            BSTArrayHeapAllocator_Deallocate_nx(this);
            count = 0;
        }
    }
};
}

// sub_140cf24c0: the array's destructor: destroys the elements, frees the storage, then the two bases.
// body: MUDCRAB (bscore/PairArray_58eb10.cpp)
extern "C" void sub_140cf24c0(clib::BSTArray<void>* holder) throw(...) {
    ((Array_140cf24c0*)holder)->~Array_140cf24c0();
}
