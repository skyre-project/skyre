// name: GetOrCreateMovieDefinition  // src: GUESS (confidence: low) (lazily creates or returns a cached 0x88-byte refcounted object at holder+0x10, allocated via a facto)
// The allocator for the formats and paragraphs of a view's text. It is made when it is first needed.
#include "gfx_object.h"
#include "gfx_text_allocator.h"
#include "global_names.h"  // global names
#include "types/GFxTextDocView.h"
#include "types/GFxTextDocView__DocumentText.h"
#include "types/GMemoryHeap.h"

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GFxTextAllocator* sub_140e51c30(GFxTextDocView* view) {
    GFxTextDocView__DocumentText* const document = view->pDocument;
    if (!document->pTextAllocator) {
        GMemoryHeap* const heap = (GMemoryHeap*)GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, document);
        void* const memory = gfx::AllocateIn(heap, sizeof(GFxTextAllocator));
        GFxTextAllocator* const allocator = memory ? gfx::ConstructTextAllocator((GFxTextAllocator*)memory, heap, 0) : nullptr;
        if (document->pTextAllocator)
            GRefCountNTSImpl_Release((gfx::ImageDesc*)document->pTextAllocator);
        document->pTextAllocator = allocator;
        return allocator;
    }
    return document->pTextAllocator;
}
