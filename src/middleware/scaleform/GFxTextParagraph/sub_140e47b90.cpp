// name: GFxTextParagraph::CharactersIterator::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.684, 1 matched callees agree; declared GFxTextParagraph::CharactersIterator & GFxTextParagraph::CharactersIterator::operator=(GFxTextParagraph::CharactersIterator const &))
// sub_140e47b90 -- assign a refcounted-handle record {ptr, u64, u16}: addref src ptr, release dst's old ptr (dtor helper + free via allocator vtbl+0x60), then copy fields.
#include "types/GFxTextParagraph__CharactersIterator.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names
extern "C" void GFxTextFormat_dtor(void*);  // 140d403b0
typedef void (*FreeFn)(void*, void*);
extern "C" long long* sub_140e47b90(GFxTextParagraph__CharactersIterator* self, GFxTextParagraph__CharactersIterator* src /* src: GUESS (medium) */) {
    int* srcRefcount = (int*)((long long*)src)[0];  // src: GUESS (medium) -- refcount of the incoming pointer
    if (srcRefcount) ++*srcRefcount;
    int* oldRefcount = (int*)((long long*)self)[0];  // src: GUESS (medium) -- refcount of the pointer being replaced
    if (oldRefcount && --*oldRefcount == 0) {
        GFxTextFormat_dtor(oldRefcount);
        VSLOT_(FreeFn, 0x60)(GMemory_pGlobalHeap, oldRefcount);
    }
    ((long long*)self)[0] = ((long long*)src)[0];
    ((long long*)self)[1] = ((long long*)src)[1];
    *(unsigned short*)((long long*)self + 2) = *(unsigned short*)((long long*)src + 2);
    return (long long*)self;
}
