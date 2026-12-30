// name: GFxMeshCache::ClearKillList  // src: SCALEFORM_SDK (called from a matched function 0.906, 1 matched callees agree; declared void GFxMeshCache::ClearKillList(void))
// sub_140df1c30: lock a1+0xB8, drain the pending list at a1+0xB0 via sub_140df22c0, then unlock.
#include <windows.h>
#include "types/GFxMeshCache.h"


namespace {
// Struct_140df1c30_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df1c30_i {
    unsigned char _pad_0[0x20];
    unsigned char listHead[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* firstMeshSet;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df1c30_i) == 0x40, "Struct_140df1c30_i layout");
}

extern "C" void GFxMeshCache_deleteMeshSet(void* self, void* node);  // 140df22c0

extern "C" void sub_140df1c30(GFxMeshCache* self /* src: GUESS (medium) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->lock);
    while (self->unkB0 != (char*)&self->killList) {
        for (Struct_140df1c30_i* i = (Struct_140df1c30_i*)self->unkB0; i->firstMeshSet != (char*)&i->listHead; GFxMeshCache_deleteMeshSet(self, i->firstMeshSet));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);
}
