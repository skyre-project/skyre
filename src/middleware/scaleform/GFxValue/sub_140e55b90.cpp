// name: GFxCSSFileLoaderAndParserImpl::`scalar deleting destructor'  // src: GUESS (confidence: medium) (frees the text it read, sets the base vtable, destroys the base and frees the object by the flags)
// sub_140e55b90: derived dtor (vtbl 141a3f960 -> base 141a3f538), optional owned-ptr free, deleting variant
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3f960.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a3f960[];
extern "C" char DAT_141a3f538[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" void** sub_140e55b90(GVClass_141a3f960* self, unsigned flags) {
    void* unk18 = self->unk18;
    *(void**)self = GFxCSSFileLoaderAndParserImpl_vftable;
    if (unk18) {
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, unk18);
    }
    *(void**)self = GFxASCSSFileLoader_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x28);
    return (void**)self;
}
