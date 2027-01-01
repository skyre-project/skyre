// name: GFxLineStyle::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.813, 1 matched callees agree; declared void * GFxLineStyle::`scalar deleting destructor'(unsigned int))
// Object teardown: resets vtable, releases owned sub-objects via global manager vtable, optionally frees self (size 0x20).
#include "types/GFxFillStyle.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLineStyle.h"
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_140e03f50_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03f50_v6;
// Opaque_140e03f50_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03f50_v5;

extern "C" char DAT_141a3c850[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140e03f50(GFxLineStyle* self, unsigned flags) {
    GFxFillStyle* complexFill = self->pComplexFill;
    ((void**)self)[0] = GFxLineStyle_vftable;
    if (complexFill) {
        if ((complexFill->Type & 0x10) != 0) {
            Opaque_140e03f50_v5* unk08 = (Opaque_140e03f50_v5*)(complexFill->RawColor);
            if (unk08)
                RefCountImpl_Release(unk08);
        }
        if (complexFill->pImage == 0) {
            Opaque_140e03f50_v6** unk18 = (Opaque_140e03f50_v6**)complexFill->imageResource;
            if (unk18)
                GFxResource_Release_07fb0((void**)unk18);
        }
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, complexFill);
    }
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x20u);
    return (void**)self;
}
