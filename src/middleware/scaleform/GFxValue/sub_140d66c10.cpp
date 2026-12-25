// name: GFxSprite::SetScale9Grid  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.712; declared void GFxSprite::SetScale9Grid(GFxScale9Grid const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d66c10: store/clear 16-byte payload at this+0x120 with flag bit 0 at +0x96, notify on null-state change, mark owner+0x25E0 |= 0x400.
#include "types/GFxScale9Grid.h"
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GFxMovieRoot* sub_140d66c10(GFxSprite* self, GFxScale9Grid* grid /* src: GUESS (medium) */) {
    char* reloadedScale9Grid = (char*)self->pScale9Grid;
    bool hadGrid = reloadedScale9Grid != 0;
    if (grid) {
        if (!reloadedScale9Grid) {
            GMemoryHeap* mm = (GMemoryHeap*)self->pRoot->pHeap;
            reloadedScale9Grid = (char*)mm->vtbl->Alloc_A(mm, 0x10, 0);
            *(void**)&self->pScale9Grid = reloadedScale9Grid;
        }
        _mm_storeu_ps((float*)reloadedScale9Grid, _mm_loadu_ps((const float*)grid));
        self->Flags |= 1;
    } else {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, reloadedScale9Grid);
        self->pScale9Grid = 0;
        self->Flags &= 0xfffe;
    }
    if ((grid != 0) != hadGrid)
        ((void (*)(char*))self->vtbl->vf14)((char*)self);
    GFxMovieRoot* result = self->pRoot;
    result->Flags |= 0x400;
    return result;
}
