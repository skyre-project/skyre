// name: hkbParticleSystemEventPayload_RegisterTypeInfo  // src: GUESS (confidence: medium) (static-init thunk passing the type name string, size 0x50 and descriptor to a registration helper)
// Static-init thunk: registers hkbParticleSystemEventPayload type info via sub_140ab1660 (14-arg call).
#include <windows.h>
#include "global_names.h"
extern "C" void* hkClass_ctor(void* g, const char* name, void* desc, int size,
                               void* a5, int a6, void* a7, int a8, void* a9, int a10,
                               void* a11, void* a12, int a13, int a14);
extern "C" char DAT_143338ec0[];
extern "C" char DAT_14325c740[];
extern "C" char DAT_141a94bd8[];
extern "C" char DAT_1420d2a80[];
extern "C" char DAT_141a95020[];
extern "C" char str_141a957c8[];
extern "C" void* sub_1400ee9c0(void) {
    return hkClass_ctor((void*)DAT_143338ec0, (const char*)str_hkbParticleSystemEventPayload, (void*)DAT_14325c740, 0x50,
                         (void*)0, 0, (void*)DAT_141a94bd8, 1, (void*)DAT_1420d2a80, 6,
                         (void*)DAT_141a95020, (void*)0, 0, 0);
}
