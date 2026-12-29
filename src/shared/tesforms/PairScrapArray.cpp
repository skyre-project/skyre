// PairScrapArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PairScrapArray.h
#include "types/PairScrapArray.h"
#include <stdint.h>
struct ScrapArray;
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
// 140ce0ca0
namespace {
struct BaseSize {
    unsigned int size;
    unsigned int pad;
    __forceinline ~BaseSize() { BSTArrayBase_dtor_e0ca0(this); }
};

struct PairScrapArray_14062bce0 {
    void* unk0;
    int** data;
    void* unk10;
    BaseSize sz;

    __forceinline ~PairScrapArray_14062bce0() {
        int** p = data;  // src: GUESS (medium) (cursor over the element pairs)
        if (p) {
            unsigned int n = sz.size;
            if (n) {
                unsigned long long cnt = n;  // src: GUESS (medium) (remaining pair count)
                do {
                    BSScript_BoundScript_DecRef(p[1]);
                    BSScript_BoundScript_DecRef(p[0]);
                    p += 2;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(this);
            sz.size = 0;
        }
    }
};
}

// sub_14062bce0  name: PairScrapArray::~PairScrapArray  // src: GUESS (confidence: medium) (frees paired arrays, then the scrap array)
void PairScrapArray::Destruct_14062bce0() {
    SKD_FN(14062bce0);
    PairScrapArray_14062bce0* self /* src: GUESS (high) */ = (PairScrapArray_14062bce0*)this;
    self->PairScrapArray_14062bce0::~PairScrapArray_14062bce0();
}
