// name: StaticInit_CallIfGlobalNonNull  // src: GUESS (confidence: low) (reads global DAT_143210fe8, tail-calls sub_140cf3250 only if non-null, else returns 0)
// sub_1417918d0: if DAT_143210fe8 is non-null, tail-return sub_140cf3250(DAT_143210fe8); else return 0.
#include "global_names.h"  // global names
struct Opaque_1417918d0_p;
extern "C" void* DAT_143210fe8;
extern "C" long long RefCountImpl_Release(void* p);  // 140cf3250

extern "C" long long sub_1417918d0() {
    try {
        Opaque_1417918d0_p* p = (Opaque_1417918d0_p*)(g_TextureCreator_StartImageCreationThread_ptr);
        if (p)
            return RefCountImpl_Release(p);
        return 0;
    } catch (...) {
        throw;
    }
}
