// name: GRefCountBase::`scalar deleting destructor'_140ded900  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140ded900_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ded900_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Destroys object (base cleanup), then frees it per flag bits (bit0: free, bit2: sized free).
extern "C" void** sub_140ded900(Opaque_140ded900_a1** a1, char a2) {
    GRefCountImplCore_dtor_f3100((void**)a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return (void**)a1;
        }
        ((void (*)(void**, unsigned))crt_global_delete)((void**)a1, 0x10);
    }
    return (void**)a1;
}
