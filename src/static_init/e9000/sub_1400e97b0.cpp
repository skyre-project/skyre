// name: InitStaticSingleton_e9000  // src: GUESS (confidence: low) (constructs DAT_143331f50, publishes its address, zeroes two globals, registers atexit cleanup; a sta)
// sub_1400e97b0: init DAT_143331f50, publish its address, zero two globals, register sub_1417b2d20 via atexit tail-call.
#include "global_names.h"  // global names
extern "C" char DAT_143331f50[];
extern "C" void* DAT_143330188;
extern "C" long long DAT_143334718;
extern "C" long long DAT_143334720;
extern "C" void BSGraphics_RendererData_ctor(void*);  // 141013cf0
extern "C" void DestroyStaticCSAndObjectArray(void);  // 1417b2d20
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_1400e97b0(void) {
    BSGraphics_RendererData_ctor(DAT_143331f50);
    BSGraphics_pData = (void*)DAT_143331f50;
    DAT_143334718 = 0;
    DAT_143334720 = 0;
    return crt_atexit(DestroyStaticCSAndObjectArray);
}
