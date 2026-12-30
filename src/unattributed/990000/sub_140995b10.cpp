// name: BSTArray<MapMarker,BSTArrayHeapAllocator>::~BSTArray  // src: GUESS (confidence: high) (destroys 0x38-byte map markers with their MapMarkerData and description; mapMarkers of MapMenu and LocalMapMenu)
#include "types/_nested.h"
#include "types/TESFullName.h"
#include "types/MapMarkerData.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
inline void BSTArrayHeapAllocator_Deallocate_nx(void* holder) noexcept { BSTArrayHeapAllocator_Deallocate(holder); }
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw();  // 140ce0f30
extern "C" void BSFixedString_Release(void* str) throw(...);  // 140eb1100
inline void BSFixedString_Release_nx(void* str) noexcept { BSFixedString_Release(str); }
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
// OwnedMarker_140995b10: the 0x18-byte object an element owns
struct OwnedMarker_140995b10 {
    ~OwnedMarker_140995b10() { ((MapMarkerData*)this)->Destruct(); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x18); }
    unsigned char unk00[0x18];  // 00
};
struct String_140995b10 {
    ~String_140995b10() { BSFixedString_Release_nx(this); }
    void* data;  // 00
};
// Element_140995b10: one 0x38-byte record
struct Element_140995b10 {
    ~Element_140995b10() { delete object; }
    OwnedMarker_140995b10* object;       // 00
    void* unk08;                // 08
    String_140995b10 name;               // 10
    unsigned char unk18[0x20];  // 18
};
struct ArrayStorage_140995b10 {
    ~ArrayStorage_140995b10() { BSTArrayHeapAllocator_dtor(this); }
    void* data;         // 00
    unsigned capacity;  // 08
};
struct ArrayCount_140995b10 {
    ~ArrayCount_140995b10() { BSTArrayBase_dtor_e0ca0(this); }
    unsigned count;  // 00
};
struct Array_140995b10 : ArrayStorage_140995b10, ArrayCount_140995b10 {
    ~Array_140995b10() {
        if (data) {
            const unsigned elements = count;
            Element_140995b10* element = (Element_140995b10*)data;
            for (unsigned i = 0; i < elements; ++i, ++element)
                element->~Element_140995b10();
            BSTArrayHeapAllocator_Deallocate_nx(this);
            count = 0;
        }
    }
};
}

// sub_140995b10: the array's destructor: destroys the elements, frees the storage, then the two bases.
// body: MUDCRAB (bscore/Item995b10.cpp)
extern "C" void sub_140995b10(clib::BSTArray<void>* container) throw(...) {
    ((Array_140995b10*)container)->~Array_140995b10();
}
