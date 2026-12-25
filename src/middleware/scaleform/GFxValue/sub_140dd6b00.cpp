// name: GASPrototype<GASButtonObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASButtonObject,GASEnvironment>'s vtable 141a38df0 in the GFx 3.3.94 library)
// Deleting dtor: resets vtables, runs member/base dtors, releases +0x68 refcount, frees per flags (bit0 = free, bit2 = sized delete).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a38df0.h"
#include "global_names.h"  // global names
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a38df0[];
extern "C" char DAT_141a38e38[];
extern "C" char DAT_141a38ee0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a38df0* sub_140dd6b00(GVClass_141a38df0* self, unsigned char flags) {
    *(void**)self = DAT_141a38df0;
    self->unk20 = DAT_141a38e38;
    self->unk70 = DAT_141a38ee0;
    GASPrototypeBase_dtor((Rec*)&self->unk70);
    int* rc = (int*)self->unk68;
    if (rc) {
        if (--*rc == 0) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, rc);
        }
    }
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0xB0);
    }
    return self;
}
