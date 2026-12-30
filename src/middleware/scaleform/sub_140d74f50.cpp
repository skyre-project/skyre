// name: GSemaphore::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtables, destroys condition, mutex and base and by the flags frees the object)
// sub_140d74f50: class dtor-like routine; resets vptrs, destroys members/base, conditionally frees (flag bits 0x1/0x4).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2d400.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d74f50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d74f50_self {
    unsigned char _pad_0[0x28];
    unsigned char mutex[0x28];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char waitCondition[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d74f50_self) == 0x58, "Struct_140d74f50_self layout");
}

extern "C" char DAT_141a2d400[];
extern "C" char DAT_141a2d418[];
extern "C" char DAT_141a2d350[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GWaitConditionImpl_dtor(void*);  // 140e13af0
extern "C" void GMutex_dtor(void*);  // 140e13a00
extern "C" void GWaitable_dtor(void*);  // 140d74ab0

extern "C" GVClass_141a2d400* sub_140d74f50(GVClass_141a2d400* self, char flags) {
    *(void**)self = GSemaphore_vftable;
    self->acquireInterface = GSemaphore_vftable_GAcquireInterface;
    GWaitConditionImpl_dtor(((Struct_140d74f50_self*)self)->waitCondition);
    GMutex_dtor(((Struct_140d74f50_self*)self)->mutex);
    self->acquireInterface = GAcquireInterface_vftable;
    GWaitable_dtor(self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x58);
    }
    return self;
}
