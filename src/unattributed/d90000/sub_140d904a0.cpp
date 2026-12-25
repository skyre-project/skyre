// name: GFxEditTextCharacterDef::CreateCharacterInstance  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.906, 1 matched callees agree; declared GFxCharacter * GFxEditTextCharacterDef::CreateCharacterInstance(GFxASCharacter *,GFxResourceId,GFxMovieDefImpl *))
// sub_140d904a0: vtable-dispatched lookup on DAT_143275ae0; if found, forwards to sub_140d8d660 with a copied int.
#include "types/GFxEditTextCharacter.h"
#include "types/Struct_140d8d660.h"
#include "types/GFxMovieDefImpl.h"
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140d904a0_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d904a0_ref;

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* GFxEditTextCharacter_ctor(void* a, void* b, void* c, void* d, int* e);  // 140d8d660

extern "C" void* sub_140d904a0(Struct_140d8d660* context /* src: GUESS (low) */, Opaque_140d904a0_ref* ref /* src: GUESS (low) */, int* valuePtr /* src: GUESS (medium) */, GFxMovieDefImpl* extra /* src: GUESS (low) */) {
    int lookupKey = 0x142;  // src: GUESS (low) (constant passed by pointer to the lookup)
    GFxEditTextCharacter* found = (GFxEditTextCharacter*)((void* (*)(void*, void*, int, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(GMemory_pGlobalHeap, ref, 0x1C0, &lookupKey);  // src: GUESS (low)
    if (found) {
        int copiedValue = *valuePtr;  // src: GUESS (medium) (copy of caller's int, passed by pointer)
        return GFxEditTextCharacter_ctor(found, context, extra, ref, &copiedValue);  // src: GUESS (low)
    }
    return found;  // src: GUESS (low)
}
