// name: FreeTaggedPointer  // src: GUESS (confidence: low) (strips low-bit flag from stored pointer, lazy-inits MemoryManager, then deallocates the object)
// sub_140541090: clear low bit of *a1, lazy-init MM singleton, call sub_140cde6a0(mm, p, false).
#include "types/MemoryManager.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Opaque_140541090_object;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_140541090(u64* taggedPtr /* src: GUESS (low) */) {
    try {
        // low bit of the stored value is a flag; strip it to get the real pointer
        Opaque_140541090_object* object = (Opaque_140541090_object*)(*taggedPtr & 0xFFFFFFFFFFFFFFFEull);  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(object, false);
    } catch (...) {
        throw;
    }
}
