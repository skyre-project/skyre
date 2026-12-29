// name: GFxLoadUpdateSync::~GFxLoadUpdateSync  // src: COMMUNITY (CrashLogger; the code agrees: destroys wait condition, mutex and refcount base)
// sub_140d7d060: init this (+0x38, +0x10, base), then flag-dependent vtable dispatch or sub_141177a80(this,0x48); returns this.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d7d060_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxLoadUpdateSync, field names from there)
struct Struct_140d7d060_a1 {
    unsigned char _pad_0[0x10];
    unsigned char Mutex[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned char WC[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d7d060_a1) == 0x40, "Struct_140d7d060_a1 layout");
}
extern "C" void GWaitConditionImpl_dtor(void* a);  // 140e13af0
extern "C" void GMutex_dtor(void* a);  // 140e13a00
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d7d060(Struct_140d7d060_a1* self, char flags) {
    GWaitConditionImpl_dtor(&self->WC);
    GMutex_dtor(&self->Mutex);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x48);
    }
    return self;
}
