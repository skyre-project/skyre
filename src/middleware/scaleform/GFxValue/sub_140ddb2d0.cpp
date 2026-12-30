// name: GFxButtonCharacter::SetScale9Grid  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.700; declared void GFxButtonCharacter::SetScale9Grid(GFxScale9Grid const *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "types/GFxButtonCharacter.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ddb2d0_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddb2d0_res {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140ddb2d0_res) == 0x25E8, "Struct_140ddb2d0_res layout");
}
// Sets/clears the 16-byte slot at this+0x118 (lazily allocated), updates flag bit, and dispatches vfuncs.
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* sub_140ddb2d0(GFxButtonCharacter* self, __m128i* grid /* src: GUESS (medium) */) {
    char* unk118 = (char*)self->scaleGrid;
    int hadGrid = unk118 != 0;
    Struct_140ddb2d0_res* res;
    if (grid) {
        if (!unk118) {
            int sz = 0x108;
            void* mm = GMemory_pGlobalHeap;
            unk118 = (char*)((GMemoryHeap*)mm)->vtbl->AllocAutoHeap_E((GMemoryHeap*)mm, self, 0x10, &sz);
            self->scaleGrid = unk118;
        }
        _mm_storeu_si128((__m128i*)unk118, _mm_loadu_si128(grid));
        self->Flags |= 1;
    } else {
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, unk118);
        self->scaleGrid = 0;
        self->Flags &= 0xFFFE;
    }
    res = (Struct_140ddb2d0_res*)((void* (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    res->flags |= 0x400;
    if ((grid != 0) != hadGrid)
        return ((void* (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->PropagateScale9GridExists)(self);
    return res;
}
