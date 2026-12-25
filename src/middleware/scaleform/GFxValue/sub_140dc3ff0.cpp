// name: GASSelectionCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASSelectionCtorFunction's vtable 141a36a40 in the GFx 3.3.94 library)
// sub_140dc3ff0: calls sub_140d163b0(a1); if (a2&1) { if (!(a2&4)) vcall[0x60] on DAT_143275ae0 else sub_141177a80(a1,0x70) }; returns a1
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140dc3ff0(char* self, char flags) {
    char* p = self;
    GASFunctionObject_dtor(p);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, p);
            return (long long)self;
        }
        ((void (*)(char*, int))crt_global_delete)(p, 0x70);
    }
    return (long long)self;
}
