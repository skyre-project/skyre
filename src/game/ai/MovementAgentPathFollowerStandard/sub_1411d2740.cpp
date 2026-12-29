#include <stddef.h>
// name: MovementAgentPathFollowerStandard::ClearPathEntries  // src: GUESS (confidence: low) (loops over 0x1C-byte entries calling a cleanup, frees the buffer, zeroes the count)
// sub_1411d2740: if (a1->list) { for each count-entry call sub_1412479a0; sub_140ce11f0(a1); count=0; } tail-call sub_140ce0ca0(&a1->count)

namespace {
// Struct_1411d2740_scrapArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d2740_scrapArr {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411d2740_scrapArr) == 0x20, "Struct_1411d2740_scrapArr layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (medium) */) throw(...);  // 140ce11f0
extern "C" void EmptyFunction_479a0(void*) throw(...);  // 1412479a0

namespace {
// one 0x1C-byte element of the scrap array; its destructor is EmptyFunction_479a0
struct ScrapElement_1411d2740 {
    unsigned char bytes[0x1C];
    ~ScrapElement_1411d2740() { EmptyFunction_479a0(this); }
};
// the count part of the array, destroyed after the elements are gone
struct ScrapCount_1411d2740 {
    unsigned int size;
    ~ScrapCount_1411d2740() noexcept(false) { BSTArrayBase_dtor_e0ca0(this); }
};
// gives the element block back to the scrap heap when its scope ends
struct ScrapRelease_1411d2740 {
    void* array;
    ~ScrapRelease_1411d2740() { BSScrapArrayAllocator_Deallocate(array); }
};
struct ScrapArrayOf_1411d2740 {
    void* allocator;
    ScrapElement_1411d2740* data;
    unsigned long long capacity;
    ScrapCount_1411d2740 count;
    ~ScrapArrayOf_1411d2740() noexcept(false) {
        if (data) {
            ScrapElement_1411d2740* element = data;
            if (count.size) {
                size_t left = count.size;
                do {
                    element->~ScrapElement_1411d2740();
                    ++element;
                } while (--left);
            }
            { ScrapRelease_1411d2740 release{this}; }
            count.size = 0;
        }
    }
};
}

// body: MUDCRAB (leaves/BSScrapArrayDtor.cpp)
extern "C" void sub_1411d2740(Struct_1411d2740_scrapArr* scrapArr /* src: GUESS (medium) */) {
    ((ScrapArrayOf_1411d2740*)scrapArr)->~ScrapArrayOf_1411d2740();
}
