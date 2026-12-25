// name: GASButtonCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASButtonCtorFunction's vtable 141a38fe0 in the GFx 3.3.94 library)
// sub_140dd6ba0: calls sub_140d163b0(a1); if a2&1 then either vtable[0x60] dispatch on the global object (a2&4==0) or sub_141177a80(a1,0x70); returns a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140dd6ba0(char* self, char flags) {
    GASFunctionObject_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* o = GMemory_pGlobalHeap;
            o->vtbl->Free(o, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)(self, 0x70);
    }
    return self;
}
