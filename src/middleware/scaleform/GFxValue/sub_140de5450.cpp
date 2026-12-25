// name: GASColorMatrixFilterProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASColorMatrixFilterProto's vtable 141a3b0e8 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3b0e8.h"
#include "global_names.h"  // global names
struct Rec;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASBitmapFilterObject_dtor(char* a);  // 140ddd750
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a3aff0[];
extern "C" char DAT_141a3b038[];
extern "C" char DAT_141a3b0e0[];
extern "C" char DAT_141a3af00[];
extern "C" char DAT_141a3af48[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" GVClass_141a3b0e8* sub_140de5450(GVClass_141a3b0e8* self, char a2) {
    *(void**)self = DAT_141a3aff0;
    self->unk20 = DAT_141a3b038;
    self->unk108 = DAT_141a3b0e0;
    GASPrototypeBase_dtor((Rec*)&self->unk108);
    *(void**)self = DAT_141a3af00;
    self->unk20 = DAT_141a3af48;
    GASBitmapFilterObject_dtor((char*)self);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x148);
    }
    return self;
}
