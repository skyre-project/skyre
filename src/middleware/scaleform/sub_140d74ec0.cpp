// name: GEvent::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtables, destroys condition, mutex and base and by the flags frees the object)
// Scalar-deleting-dtor style teardown: reset vtables, destroy sub-objects/base, conditional free.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2d3c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d74ec0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d74ec0_self {
    unsigned char _pad_0[0x28];
    unsigned char mutex[0x28];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char waitCondition[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d74ec0_self) == 0x58, "Struct_140d74ec0_self layout");
}
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GWaitConditionImpl_dtor(void*);  // 140e13af0
extern "C" void GMutex_dtor(void*);  // 140e13a00
extern "C" void GWaitable_dtor(void*);  // 140d74ab0
extern "C" char DAT_141a2d3c0[];
extern "C" char DAT_141a2d3d8[];
extern "C" char DAT_141a2d350[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a2d3c0* sub_140d74ec0(GVClass_141a2d3c0* self /* src: GUESS (medium) */, char flags) {
    *(void**)self = DAT_141a2d3c0;
    self->acquireInterface = DAT_141a2d3d8;
    GWaitConditionImpl_dtor(((Struct_140d74ec0_self*)self)->waitCondition);
    GMutex_dtor(((Struct_140d74ec0_self*)self)->mutex);
    self->acquireInterface = GAcquireInterface_vftable;
    GWaitable_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mgr = GMemory_pGlobalHeap;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x58);
    }
    return self;
}
