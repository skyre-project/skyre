// name: StaticInit_ConstructGlobalArray_0x48x200  // src: GUESS (confidence: medium) (builds a 200x0x48-byte global array via ctor/dtor helper, then registers atexit cleanup)
#include "global_names.h"  // global names
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void DebugTextData_ctor(void* p);  // 141179e80
extern "C" void DebugText_dtor_79ff0(void* p);  // 141179ff0
extern "C" void sub_1417b58e0(void);
extern "C" char DAT_14333c590[];

// static-init thunk: construct 0xC8 x 0x48-byte array at DAT_14333c590, then atexit(dtor)
extern "C" int sub_1400f0500(void) {
    EHVectorConstructorIterator(g_StaticInit_ConstructGlobalArray_0x48x200_data, 0x48, 0xC8, DebugTextData_ctor, DebugText_dtor_79ff0);
    return crt_atexit(sub_1417b58e0);
}
