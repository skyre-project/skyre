// name: GFxTextParagraph::CharacterInfo::operator=  // src: SCALEFORM_SDK (similar code, object vote 0.939, 1 matched callees agree; declared GFxTextParagraph::CharacterInfo & GFxTextParagraph::CharacterInfo::operator=(GFxTextParagraph::CharacterInfo const &))
// sub_140e47b20 -- assign a refcounted-handle record {ptr, u64, u16}: addref src ptr, release dst's old ptr (dtor helper + free via allocator vtbl+0x60), then copy fields.
#include "types/GFxTextParagraph__CharacterInfo.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names
extern "C" void GFxTextFormat_dtor(void*);  // 140d403b0
typedef void (*FreeFn)(void*, void*);
extern "C" long long* sub_140e47b20(GFxTextParagraph__CharacterInfo* self, GFxTextParagraph__CharacterInfo* src) {
    int* srcRefCount = (int*)((long long*)src)[0];  // src: GUESS (medium)
    if (srcRefCount) ++*srcRefCount;
    int* oldRefCount = (int*)((long long*)self)[0];  // src: GUESS (medium)
    if (oldRefCount && --*oldRefCount == 0) {
        // last reference dropped: run dtor helper, then free via allocator vtbl
        GFxTextFormat_dtor(oldRefCount);
        VSLOT_(FreeFn, 0x60)(GMemory_pGlobalHeap, oldRefCount);
    }
    ((long long*)self)[0] = ((long long*)src)[0];
    ((long long*)self)[1] = ((long long*)src)[1];
    *(unsigned short*)((long long*)self + 2) = *(unsigned short*)((long long*)src + 2);
    return (long long*)self;
}
