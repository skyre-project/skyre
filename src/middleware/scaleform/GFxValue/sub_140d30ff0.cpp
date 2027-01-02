// name: GFxCharacter::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs the destructor and by the flags frees 0x98 bytes)
// sub_140d30ff0: scalar deleting dtor wrapper (base dtor; if flags&1: free(this,0x98) or global->vfn[0x60](this))
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GFxCharacter.h"
#include "global_names.h"  // global names
extern "C" void GFxCharacter_dtor(void* p);  // 140d30880
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d30ff0(GFxCharacter* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GFxCharacter_dtor(self);
    gfx::FinishDelete(self, flags, 0x98);
    return self;
}
