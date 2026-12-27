#include <stddef.h>
// name: CombatAnimation_ClearElementArray  // src: GUESS (confidence: low) (loops over count elements calling a per-element destructor, then frees the array via a scope guard)
// Clears a 0x20-element array at a1+8 (count at +0x18) via a scope guard, then tail-calls sub_140ce0ca0(&count).

namespace {
// Struct_1403ba7f0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ba7f0_arr {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403ba7f0_arr) == 0x20, "Struct_1403ba7f0_arr layout");
}
struct ScrapArray;
extern "C" unsigned int AnimationSystemUtils_UtilsClipData_dtor(void*) throw(...);  // 140547760
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr) throw(...);  // 140ce11f0: BSScrapArray::Clear

namespace {
struct ArrGuard {
    ScrapArray* a;
    unsigned* cnt;
    ~ArrGuard() {
        BSScrapArrayAllocator_Deallocate(a);
        *cnt = 0;
    }
};
}

namespace {
// one 0x20-byte element of the scrap array; its destructor is AnimationSystemUtils_UtilsClipData_dtor
struct ScrapElement_1403ba7f0 {
    unsigned char bytes[0x20];
    ~ScrapElement_1403ba7f0() { AnimationSystemUtils_UtilsClipData_dtor(this); }
};
// the count part of the array, destroyed after the elements are gone
struct ScrapCount_1403ba7f0 {
    unsigned int size;
    ~ScrapCount_1403ba7f0() noexcept(false) { BSTArrayBase_dtor_e0ca0(this); }
};
// gives the element block back to the scrap heap when its scope ends
struct ScrapRelease_1403ba7f0 {
    void* array;
    ~ScrapRelease_1403ba7f0() { BSScrapArrayAllocator_Deallocate(array); }
};
struct ScrapArrayOf_1403ba7f0 {
    void* allocator;
    ScrapElement_1403ba7f0* data;
    unsigned long long capacity;
    ScrapCount_1403ba7f0 count;
    ~ScrapArrayOf_1403ba7f0() noexcept(false) {
        if (data) {
            ScrapElement_1403ba7f0* element = data;
            if (count.size) {
                size_t left = count.size;
                do {
                    element->~ScrapElement_1403ba7f0();
                    ++element;
                } while (--left);
            }
            { ScrapRelease_1403ba7f0 release{this}; }
            count.size = 0;
        }
    }
};
}

// body: MUDCRAB (leaves/BSScrapArrayDtor.cpp)
extern "C" void sub_1403ba7f0(ScrapArray* arr /* src: GUESS (medium) */) {
    ((ScrapArrayOf_1403ba7f0*)arr)->~ScrapArrayOf_1403ba7f0();
}
