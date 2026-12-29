// name: GASValueProperty::`scalar deleting destructor'_140d0c220  // src: SCALEFORM_SDK (slot 2 of GASValueProperty's vtable 141a27c48 in the GFx 3.3.94 library)
// sub_140d0c220: refcounted-member destructor / deleting variant (vtable reset, release 4 members, optional free)
#include "types/GMemoryHeap.h"
#include "types/GASValueProperty.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d0c220_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0c220_p {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140d0c220_p) == 0x14, "Struct_140d0c220_p layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a27c18[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GASValueProperty* sub_140d0c220(GASValueProperty* a1, char a2) {
    unsigned char f = a1->SetterMethod_Flags;
    if ((f & 2) == 0) {
        Struct_140d0c220_p* p = (Struct_140d0c220_p*)a1->SetterMethod_Function;
        if (p) {
            int rc = p->unk10;
            if ((rc & 0x3ffffff) != 0) {
                p->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                f = a1->SetterMethod_Flags;
            }
        }
    }
    a1->SetterMethod_Function = 0;
    if ((f & 1) == 0) {
        Struct_140d0c220_p* p = (Struct_140d0c220_p*)a1->SetterMethod_LocalFrame;
        if (p) {
            int rc = p->unk10;
            if ((rc & 0x3ffffff) != 0) {
                p->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
            }
        }
    }
    a1->SetterMethod_LocalFrame = 0;
    unsigned char g = a1->GetterMethod_Flags;
    if ((g & 2) == 0) {
        Struct_140d0c220_p* p = (Struct_140d0c220_p*)a1->GetterMethod_Function;
        if (p) {
            int rc = p->unk10;
            if ((rc & 0x3ffffff) != 0) {
                p->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
                g = a1->GetterMethod_Flags;
            }
        }
    }
    a1->GetterMethod_Function = 0;
    if ((g & 1) == 0) {
        Struct_140d0c220_p* p = (Struct_140d0c220_p*)a1->GetterMethod_LocalFrame;
        if (p) {
            int rc = p->unk10;
            if ((rc & 0x3ffffff) != 0) {
                p->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)p);
            }
        }
    }
    a1->GetterMethod_LocalFrame = 0;
    *(void**)a1 = GRefCountBaseGC_323_vftable;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)a1, 0x50);
    }
    return a1;
}
