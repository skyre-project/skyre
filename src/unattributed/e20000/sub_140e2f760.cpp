// name: AllocateAndInitBlockHeader  // src: GUESS (confidence: low) (allocates via allocator vtbl+0x70, then writes size with 0xC/0x4 tag bits and zeroes header fields)
// sub_140e2f760 -- allocate a header block via allocator vtbl+0x70 and initialise it as either a small (0xC... tag) or large (0x4... tag) record.
#include "types/GMemoryHeap.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e2f760_header: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2f760_header {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A[0xC];           // 1A  src: SHAPE (embedded object: address only)
    unsigned char unk26[0x2];           // 26  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e2f760_header) == 0x28, "Struct_140e2f760_header layout");
}

// Opaque_140e2f760_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2f760_ctx;
typedef unsigned* (*AllocFn)(void*, void*, unsigned, int);
extern "C" unsigned* sub_140e2f760(Opaque_140e2f760_ctx* ctx /* src: GUESS (low) */, unsigned size /* src: GUESS (medium) */, int big /* src: GUESS (medium) */) {
    unsigned* header = ((unsigned int* (*)(void*, void*, unsigned int, int))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E)(GMemory_pGlobalHeap, ctx, size, 0);  // src: GUESS (medium)
    if (big == 0) {
        *header = (size & 0xfffffff) | 0xc0000000;
        header[5] = 0;
        *(unsigned*)((Struct_140e2f760_header*)header)->unk1A = 0;
    } else {
        *header = (size & 0xfffffff) | 0x40000000;
        header[1] = 0;
        *(unsigned*)((Struct_140e2f760_header*)header)->unk26 = 0;
        header[5] = 0;
        header[6] = 0;
        header[8] = 0;
    }
    header[2] = 0;
    header[3] = 0;
    header[4] = 0;
    return header;
}
