// name: GRefCountBase<FxDelegateHandler,2>::`vector deleting destructor'  // src: GUESS (confidence: medium) (RTTI: vtable slot 0; destroys the base and by the flags frees the object through the Scaleform heap)
// sub_14091d110: calls sub_140cf3100(a1); if (a2&1) { if (!(a2&4)) vtbl[0x60] dispatch on global; else sub_141177a80(a1,0x10); } return a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_14091d110(char* self, char flags) {
    try {
        GRefCountImplCore_dtor_f3100((void**)self);
        if (flags & 1) {
            if (!(flags & 4)) {
                GMemoryHeap* obj = GMemory_pGlobalHeap;
                obj->vtbl->Free(obj, self);
                return (long long)self;
            }
            ((void (*)(void*, int))crt_global_delete)(self, 0x10);
        }
    } catch (...) {
        throw;
    }
    return (long long)self;
}
