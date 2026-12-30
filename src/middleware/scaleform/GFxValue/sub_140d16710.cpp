// name: GASSuperObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASSuperObject's vtable 141a288b0 in the GFx 3.3.94 library)
// sub_140d16710: release four refcounted members of self, reset slots, then vcall-0x60 or free(self, 0x98) per flags.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a288b0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_relobj_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_relobj_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void relobj(char* o) {
    if (o) {
        int rc = ((Struct_relobj_a0*)o)->unk10;
        if (rc & 0x3ffffff) {
            ((Struct_relobj_a0*)o)->unk10 = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(o);
        }
    }
}
}

extern "C" GVClass_141a288b0* sub_140d16710(GVClass_141a288b0* self, unsigned char flags /* src: GUESS (medium) */) {
    unsigned char f0 = self->weakFlags;
    if (!(f0 & 2)) {
        relobj((char*)self->function);
    }
    self->function = 0;
    if (!(self->weakFlags & 1)) {
        relobj((char*)self->localFrame);
    }
    self->localFrame = 0;
    relobj((char*)self->savedPrototype);
    relobj((char*)self->superPrototype);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x98);
    }
    return self;
}
