// BSScrapArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScrapArray.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScrapArray.cpp.
#include "types/BSScrapArray.h"
#include <stdint.h>
namespace {
struct ScrapArray;
}
extern "C" void BSTArrayBase_dtor_e0ca0();
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);
// 1411b6ab0
namespace {

struct SizeTail {
    uint32_t size;
    ~SizeTail() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScrapArray {
    void* allocator;
    char* data;
    uint64_t cap;
    SizeTail tail;

    __forceinline ~ScrapArray() {
        char* p = data;
        if (p) {
            uint32_t n = tail.size;
            if (n) {
                uint64_t count = n;
                do {
                    BSPathingLocation_dtor_b6ab0(p);
                    p += 0x40;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate(this);
            tail.size = 0;
        }
    }
};

}

// sub_14079a080  name: BSScrapArray::~BSScrapArray  // src: GUESS (confidence: medium) (out-of-line wrapper invoking the inlined ScrapArray destructor; destroys 0x40-byte elements and free)
// sub_14079a080: destroys 0x40-byte elements of a scrap-allocated array, frees the buffer, and runs the tail subobject dtor.
void BSScrapArray::Destruct_14079a080() {
    SKD_FN(14079a080);
    ScrapArray* self = (ScrapArray*)this;
    self->ScrapArray::~ScrapArray();
}
