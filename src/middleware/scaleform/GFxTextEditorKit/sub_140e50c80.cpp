// name: GFxTextEditorKit::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.854; declared void * GFxTextEditorKit::`scalar deleting destructor'(unsigned int))
// sub_140e50c80: scalar-deleting-style teardown of a 0x90-byte object (vtable 141a3f448), flag bit0 frees.
#include "gfx_delete.h"
#include "types/GFxTextEditorKit.h"
#include <stddef.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a3f448[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" GFxTextEditorKit* sub_140e50c80(GFxTextEditorKit* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (high) */) {
    // Reset the vtable first, then release the owned members at 0x28, 0x20, 0x18, 0x10.
    (*(void**)self) = DAT_141a3f448;
    if ((self->pComposStr))
        GRefCountNTSImpl_Release((self->pComposStr));  // src: GUESS (low)
    if ((self->pKeyMap))
        RefCountImpl_Release((self->pKeyMap));  // src: GUESS (low)
    if ((self->pClipboard))
        RefCountImpl_Release((self->pClipboard));  // src: GUESS (low)
    if (*(uint64_t*)&(self->pDocView))
        GRefCountNTSImpl_Release((void*)(*(uint64_t*)&(self->pDocView)));  // src: GUESS (low)
    GRefCountImplCore_dtor_f3100((void**)self);  // src: GUESS (low)
    gfx::FinishDelete((void**)self, flags, 0x90);
    return self;
}
