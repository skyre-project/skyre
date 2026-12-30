// name: ReleaseRefArrayContents  // src: GUESS (confidence: medium) (loops over slots calling hkReferencedObject::RemoveReference, zeroes each, resets count at +0x10, th)
#include "types/_nested.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
inline void BSTArrayHeapAllocator_Deallocate_nx(void* holder) noexcept { BSTArrayHeapAllocator_Deallocate(holder); }
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw();  // 140ce0f30
extern "C" void hkReferencedObject_RemoveReference(void* obj) throw(...);  // 140aa2770
inline void hkReferencedObject_RemoveReference_nx(void* obj) noexcept { hkReferencedObject_RemoveReference(obj); }

namespace {
// Element_1402d1050: an owned Havok reference
struct Element_1402d1050 {
    ~Element_1402d1050() {
        if (object)
            hkReferencedObject_RemoveReference_nx(object);
        object = nullptr;
    }
    void* object;  // 00
};
struct ArrayStorage_1402d1050 {
    ~ArrayStorage_1402d1050() { BSTArrayHeapAllocator_dtor(this); }
    void* data;         // 00
    unsigned capacity;  // 08
};
struct ArrayCount_1402d1050 {
    ~ArrayCount_1402d1050() { BSTArrayBase_dtor_e0ca0(this); }
    unsigned count;  // 00
};
struct Array_1402d1050 : ArrayStorage_1402d1050, ArrayCount_1402d1050 {
    ~Array_1402d1050() {
        if (data) {
            const unsigned elements = count;
            Element_1402d1050* element = (Element_1402d1050*)data;
            for (unsigned i = 0; i < elements; ++i, ++element)
                element->~Element_1402d1050();
            BSTArrayHeapAllocator_Deallocate_nx(this);
            count = 0;
        }
    }
};
}

// sub_1402d1050: the array's destructor: destroys the elements, frees the storage, then the two bases.
// body: MUDCRAB (bscore/HavokPtr2d1050.cpp)
extern "C" void sub_1402d1050(clib::BSTArray<void>* container) throw(...) {
    ((Array_1402d1050*)container)->~Array_1402d1050();
}
