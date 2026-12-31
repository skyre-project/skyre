// name: GFxTextEditorKit::~GFxTextEditorKit  // src: SCALEFORM_SDK (identical code 1.000; declared GFxTextEditorKit::~GFxTextEditorKit(void))
#include "types/GFxTextEditorKit.h"
#include "types/GFxTextClipboard.h"
#include "types/GFxTextKeyMap.h"
#include "types/GFxTextCompositionString.h"
#include <stddef.h>
#include <stddef.h>
#include <stdint.h>
// Opaque_140e50a30_handle10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e50a30_handle10;
extern "C" char DAT_141a3f448[];
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
// Slots are read as raw pointers; the callee release routines differ per slot.
extern "C" void sub_140e50a30(GFxTextEditorKit* self /* src: GUESS (medium) */) {
    (*(void**)self) = DAT_141a3f448;
    GFxTextCompositionString* handle28 = ((self->pComposStr));  // src: GUESS (low)
    if (handle28) GRefCountNTSImpl_Release(handle28);
    GFxTextKeyMap* handle20 = ((self->pKeyMap));  // src: GUESS (low)
    if (handle20) RefCountImpl_Release(handle20);
    GFxTextClipboard* handle18 = ((self->pClipboard));  // src: GUESS (low)
    if (handle18) RefCountImpl_Release(handle18);
    Opaque_140e50a30_handle10* handle10 = (Opaque_140e50a30_handle10*)(*(uint64_t*)&(self->pDocView));  // src: GUESS (low)
    if (handle10) GRefCountNTSImpl_Release(handle10);
    GRefCountImplCore_dtor_f3100((void**)self);
}
