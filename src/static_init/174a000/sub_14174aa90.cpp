// name: ShutdownCachedBuffer  // src: GUESS (confidence: low) (frees a cached 0x60-byte block via sub_1415a743c, nulls two globals, returns 0; static-init cleanup )
// sub_14174aa90: release cached pointer (size 0x60) and clear companion slot; returns 0
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Opaque_14174aa90_p;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* DAT_1431e0158;
extern "C" void* DAT_1431e0160;

extern "C" long long sub_14174aa90() {
    s64 result;
    Opaque_14174aa90_p* p = (Opaque_14174aa90_p*)(g_ShutdownCachedBuffer_data);
    if (p) {
        operator_delete_sized(p, 0x60);
        result = 0;
        g_ShutdownCachedBuffer_data = 0;
    } else {
        result = 0;
    }
    DAT_1431e0160 = 0;
    return result;
}
