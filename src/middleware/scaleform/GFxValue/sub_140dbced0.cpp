// name: GASDate::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASDate's vtable 141a35058 in the GFx 3.3.94 library)
// sub_140dbced0: call base routine; if flag&1, either vcall global+0x60 (flag&4 clear) or sized free 0x98; return a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140dbced0(char* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GASObject_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)(self, 0x98);
    }
    return self;
}
