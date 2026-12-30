// name: ReleaseReferencedArray  // src: GUESS (confidence: low) (loops over array calling hkReferencedObject::RemoveReference on each non-null slot, then resets coun)
#include "types/_nested.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
inline void BSTArrayHeapAllocator_Deallocate_nx(void* holder) noexcept { BSTArrayHeapAllocator_Deallocate(holder); }
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw();  // 140ce0f30
extern "C" void hkReferencedObject_RemoveReference(void* obj) throw(...);  // 140aa2770
inline void hkReferencedObject_RemoveReference_nx(void* obj) noexcept { hkReferencedObject_RemoveReference(obj); }

namespace {
// Element_1405513f0: an owned Havok reference
struct Element_1405513f0 {
    ~Element_1405513f0() {
        if (object)
            hkReferencedObject_RemoveReference_nx(object);
        object = nullptr;
    }
    void* object;  // 00
};
struct ArrayStorage_1405513f0 {
    ~ArrayStorage_1405513f0() { BSTArrayHeapAllocator_dtor(this); }
    void* data;         // 00
    unsigned capacity;  // 08
};
struct ArrayCount_1405513f0 {
    ~ArrayCount_1405513f0() { BSTArrayBase_dtor_e0ca0(this); }
    unsigned count;  // 00
};
struct Array_1405513f0 : ArrayStorage_1405513f0, ArrayCount_1405513f0 {
    ~Array_1405513f0() {
        if (data) {
            const unsigned elements = count;
            Element_1405513f0* element = (Element_1405513f0*)data;
            for (unsigned i = 0; i < elements; ++i, ++element)
                element->~Element_1405513f0();
            BSTArrayHeapAllocator_Deallocate_nx(this);
            count = 0;
        }
    }
};
}

// sub_1405513f0: the array's destructor: destroys the elements, frees the storage, then the two bases.
// body: MUDCRAB (bscore/HavokPtr2d1050.cpp)
extern "C" void sub_1405513f0(clib::BSTArray<void>* refArray) throw(...) {
    ((Array_1405513f0*)refArray)->~Array_1405513f0();
}
