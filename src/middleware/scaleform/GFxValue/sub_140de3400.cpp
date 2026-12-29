// name: GASBevelFilterObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASBevelFilterObject's vtable 141a3aaa8 in the GFx 3.3.94 library)
// Scalar deleting dtor: sets vtables, runs base dtor, frees (MM vtbl+0x60 or sub_141177a80(this,0x108)).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3aaa8.h"
#include "global_names.h"  // global names
extern "C" void GASBitmapFilterObject_dtor(char* a);  // 140ddd750
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a3aaa8[];
extern "C" char DAT_141a3aaf0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a3aaa8* sub_140de3400(GVClass_141a3aaa8* a1, char a2) {
    *(void**)a1 = GASBevelFilterObject_vftable;
    a1->unk20 = GASBevelFilterObject_vftable_GASObjectInterface;
    GASBitmapFilterObject_dtor((char*)a1);
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)a1, 0x108);
    }
    return a1;
}
