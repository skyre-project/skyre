// name: BSTArray_InsertSortedPair  // src: GUESS (confidence: medium) (finds the place with sub_1409177f0 and puts an 8-byte pair there)
// sub_140918650: finds insertion index via sub_1409177f0 and inserts an 8-byte pair into a BSScrapArray
#include "types/Struct_1409177f0.h"
#include <stdint.h>

extern "C" char vtbl_1417efb40[];

extern "C" long long BSTArray_FindInsertPlace_ByFloat(Struct_1409177f0* sortedArray, unsigned int* itemEffectPtr, long long* itemRef, unsigned char* out);
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0

namespace {

struct ScrapAllocFunctor {
    void* vftable;
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) : vftable(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() {}
};

}  // namespace

extern "C" void sub_140918650(Struct_1409177f0* self, unsigned int* item, long long* sortKey /* src: GUESS (medium) */, unsigned char flag) {
    unsigned int idx = BSTArray_FindInsertPlace_ByFloat(self, item, sortKey, &flag);
    if (idx != 0xFFFFFFFF) {
        ScrapAllocFunctor fn(((char*)self));
        if (BSTArrayBase_InsertUninitialized(&self->unk18, &fn.vftable, (char*)self->entries, self->unk10, idx, 8)) {
            unsigned int* dst = (unsigned int*)(&((unsigned long long*)self->entries)[idx]);
            dst[0] = item[0];
            dst[1] = item[1];
        }
    }
}
