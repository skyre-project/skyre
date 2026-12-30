// name: GArrayPagedBase<GRasterizer::Cell>::PushBack  // src: GUESS (confidence: medium) (makes a page when needed and adds a 16-byte cell)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e85a70: append 16-byte record into block-indexed pool (counter at +0, block count at +8, block table at +0x18); returns block pointer.
#include <intrin.h>

namespace {
// Struct_140e85a70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e85a70_a1 {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* pages;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e85a70_a1) == 0x20, "Struct_140e85a70_a1 layout");
}

extern "C" void GArrayPagedBase_allocatePage_86200(void* self, unsigned long long idx);  // 140e86200

extern "C" void* sub_140e85a70(Struct_140e85a70_a1* self, const void* value /* src: GUESS (medium) */) {
    unsigned long long unk00 = self->count;
    unsigned long long pageIndex = unk00 >> 8;
    if (pageIndex >= self->pageCount) {
        GArrayPagedBase_allocatePage_86200(self, pageIndex);
        unk00 = self->count;
    }
    char* result = ((char**)self->pages)[pageIndex];
    ((__m128i*)result)[(unsigned char)unk00] = *(const __m128i*)value;
    ++self->count;
    return result;
}
