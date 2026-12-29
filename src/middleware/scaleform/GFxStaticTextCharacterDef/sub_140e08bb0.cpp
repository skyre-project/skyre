#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e08bb0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e08bb0_arg4;
// Opaque_140e08bb0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e08bb0_arg2;
// Opaque_140e08bb0_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e08bb0_arg1;
// Opaque_140e08bb0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e08bb0_found;
// name: GFxStaticTextCharacterDef::CreateCharacterInstance  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.906; declared GFxCharacter * GFxStaticTextCharacterDef::CreateCharacterInstance(GFxASCharacter *,GFxResourceId,GFxMovieDefImpl *))
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* GFxStaticTextCharacter_ctor(void* a, void* b, void* c, void* d, int* e);  // 140e075c0

// Looks up a record via global object vtable slot 0x70; if found, forwards to sub_140e075c0 with a copy of *a3.
// sub_140e08bb0  name: GFxStaticTextCharacterDef::CreateCharacter  // src: COMMUNITY (CrashLogger; the code agrees: allocates and constructs a GFxStaticTextCharacter)
// sub_140e08bb0  name: GFxStaticTextCharacterDef::CreateCharacter  // src: COMMUNITY (CrashLogger; the code agrees: allocates and constructs a GFxStaticTextCharacter)
extern "C" void* sub_140e08bb0(Opaque_140e08bb0_arg1* arg1 /* src: GUESS (low) */, Opaque_140e08bb0_arg2* arg2 /* src: GUESS (low) */, int* arg3 /* src: GUESS (low) */, Opaque_140e08bb0_arg4* arg4 /* src: GUESS (low) */) {
    int lookupId = 0x142;  // src: GUESS (low) key passed by pointer to the lookup
    Opaque_140e08bb0_found* found = (Opaque_140e08bb0_found*)(GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, arg2, 0x1F0, &lookupId));  // src: GUESS (medium)
    if (found) {
        int forwardedValue = *arg3;  // src: GUESS (low) copied by value before the forward call
        return GFxStaticTextCharacter_ctor(found, arg1, arg4, arg2, &forwardedValue);  // src: GUESS (low)
    }
    return found;  // src: GUESS (low)
}
