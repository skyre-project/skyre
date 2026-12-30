// name: GFxLineStyle::~GFxLineStyle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.907, 1 matched callees agree; declared GFxLineStyle::~GFxLineStyle(void))
// sub_140e03ad0: reset vtable, release optional children of a1[2], tail-call global vfunc +0x60.
#include "types/GFxFillStyle.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLineStyle.h"
#include "global_names.h"  // global names
// Opaque_140e03ad0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03ad0_v4;
// Opaque_140e03ad0_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03ad0_v3;
// Opaque_140e03ad0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03ad0_result;
extern "C" char DAT_141a3c850[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" void** sub_140e03ad0(GFxLineStyle* self) {
    GFxFillStyle* complexFill = self->pComplexFill;
    Opaque_140e03ad0_result** result = (Opaque_140e03ad0_result**)GFxLineStyle_vftable;
    ((void**)self)[0] = GFxLineStyle_vftable;
    if (complexFill) {
        if ((complexFill->Type & 0x10) != 0) {
            Opaque_140e03ad0_v3* unk08 = (Opaque_140e03ad0_v3*)(complexFill->RawColor);
            if (unk08)
                RefCountImpl_Release(unk08);
        }
        if (complexFill->pImage == 0) {
            Opaque_140e03ad0_v4** unk18 = (Opaque_140e03ad0_v4**)complexFill->imageResource;
            if (unk18)
                GFxResource_Release_07fb0((void**)unk18);
        }
        GMemoryHeap* g = GMemory_pGlobalHeap;
        return (void**)((void* (*)(void*, void*))g->vtbl->Free)(g, complexFill);
    }
    return (void**)result;
}
