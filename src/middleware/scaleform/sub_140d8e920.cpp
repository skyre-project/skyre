// name: GASTextFieldProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASTextFieldProto's vtable 141a2f918 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d8e920_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8e920_p;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASPrototype_GASTextFieldObject_GASEnvironment_dtor(void* p);  // 140d8dd60
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140d8e920(Opaque_140d8e920_p* p, char flags) {
    GASPrototype_GASTextFieldObject_GASEnvironment_dtor(p);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
            return p;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(p, 0xB8);
    }
    return p;
}
