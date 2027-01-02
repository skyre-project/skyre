// name: GFxButtonCharacter::SetScale9Grid  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.700; declared void GFxButtonCharacter::SetScale9Grid(GFxScale9Grid const *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxButtonCharacter.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Sets/clears the 16-byte slot at this+0x118 (lazily allocated), updates flag bit, and dispatches vfuncs.
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* sub_140ddb2d0(GFxButtonCharacter* self, __m128i* grid /* src: GUESS (medium) */) {
    char* unk118 = (char*)self->scaleGrid;
    int hadGrid = unk118 != 0;
    GFxMovieRoot* res;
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
    res = (GFxMovieRoot*)((void* (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    res->Flags |= 0x400;
    if ((grid != 0) != hadGrid)
        return ((void* (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->PropagateScale9GridExists)(self);
    return res;
}
