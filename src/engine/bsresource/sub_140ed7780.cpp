// name: BSResource_FreeBuffer  // src: GUESS (confidence: medium) (opens tag scope 8, one-time-inits MemoryManager singleton, then calls Deallocate on p)
// sub_140ed7780 -- free `p` through the MemoryManager singleton under allocation-tag scope 8 (module TLS +0x768),
// restoring the previous tag afterwards.
#include "types/MemoryManager.h"
#include "tag_scope_guard.h"
#include "global_names.h"  // global names
struct Opaque_140ed7780_unusedArg;

// Opaque_140ed7780_p: an object the code only passes on; src: SHAPE (class not known)
struct MemoryManager;
struct Opaque_140ed7780_p;

extern "C" void sub_140ed7780(Opaque_140ed7780_unusedArg*, Opaque_140ed7780_p* p) {
    TagScope tag(8);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}
