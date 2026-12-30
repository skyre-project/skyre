// name: GFxTextDocView::CreateEditorKit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.776; declared GFxTextEditorKit * GFxTextDocView::CreateEditorKit(void))
// sub_140e48c00: lazily create and cache the object at this+0x180 (alloc 0x90 via MM vtbl+0x70, init via sub_140e50890).
#include "types/GFxTextDocView.h"
#include "types/BSTask.h"
#include <windows.h>
#include "types/GFxTextEditorKit.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" GFxTextEditorKit* GFxTextEditorKit_ctor(void* obj, BSTask* taskRef);  // 140e50890
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" GFxTextEditorKit* sub_140e48c00(GFxTextDocView* self /* src: GUESS (high) */) {
    // Cached object at +0x180 is not in the known header prefix, so it stays a raw slot.
    GFxTextEditorKit* cached = self->pEditorKit;  // src: GUESS (high)
    if (cached)
        return cached;  // src: GUESS (low)
    int allocInfo = 0x144;  // src: GUESS (low)
    // Allocator call: global manager's vtbl slot 0x70 (index 14), requests 0x90 bytes.
    void* allocated = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x90, &allocInfo);  // src: GUESS (low)
    GFxTextEditorKit* created;  // src: GUESS (medium)
    if (allocated)
        created = GFxTextEditorKit_ctor(allocated, (BSTask*)self);  // src: GUESS (low)
    else
        created = 0;
    GFxTextEditorKit* previous = self->pEditorKit;  // src: GUESS (medium)
    if (previous)
        GRefCountNTSImpl_Release(previous);
    self->pEditorKit = created;
    return created;  // src: GUESS (low)
}
